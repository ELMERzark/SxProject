
#include <AzCore/Serialization/SerializeContext.h>

#include "SProjectSystemComponent.h"

#include <SProject/SProjectTypeIds.h>

namespace SProject
{
    AZ_COMPONENT_IMPL(SProjectSystemComponent, "SProjectSystemComponent",
        SProjectSystemComponentTypeId);

    void SProjectSystemComponent::Reflect(AZ::ReflectContext* context)
    {
        if (auto serializeContext = azrtti_cast<AZ::SerializeContext*>(context))
        {
            serializeContext->Class<SProjectSystemComponent, AZ::Component>()
                ->Version(0)
                ;
        }
    }

    void SProjectSystemComponent::GetProvidedServices(AZ::ComponentDescriptor::DependencyArrayType& provided)
    {
        provided.push_back(AZ_CRC_CE("SProjectService"));
    }

    void SProjectSystemComponent::GetIncompatibleServices(AZ::ComponentDescriptor::DependencyArrayType& incompatible)
    {
        incompatible.push_back(AZ_CRC_CE("SProjectService"));
    }

    void SProjectSystemComponent::GetRequiredServices([[maybe_unused]] AZ::ComponentDescriptor::DependencyArrayType& required)
    {
    }

    void SProjectSystemComponent::GetDependentServices([[maybe_unused]] AZ::ComponentDescriptor::DependencyArrayType& dependent)
    {
    }

    SProjectSystemComponent::SProjectSystemComponent()
    {
        if (SProjectInterface::Get() == nullptr)
        {
            SProjectInterface::Register(this);
        }
    }

    SProjectSystemComponent::~SProjectSystemComponent()
    {
        if (SProjectInterface::Get() == this)
        {
            SProjectInterface::Unregister(this);
        }
    }

    void SProjectSystemComponent::Init()
    {
    }

    void SProjectSystemComponent::Activate()
    {
        SProjectRequestBus::Handler::BusConnect();
    }

    void SProjectSystemComponent::Deactivate()
    {
        SProjectRequestBus::Handler::BusDisconnect();
    }
}
