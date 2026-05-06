
#pragma once

#include <AzCore/Component/Component.h>

#include <SProject/SProjectBus.h>

namespace SProject
{
    class SProjectSystemComponent
        : public AZ::Component
        , protected SProjectRequestBus::Handler
    {
    public:
        AZ_COMPONENT_DECL(SProjectSystemComponent);

        static void Reflect(AZ::ReflectContext* context);

        static void GetProvidedServices(AZ::ComponentDescriptor::DependencyArrayType& provided);
        static void GetIncompatibleServices(AZ::ComponentDescriptor::DependencyArrayType& incompatible);
        static void GetRequiredServices(AZ::ComponentDescriptor::DependencyArrayType& required);
        static void GetDependentServices(AZ::ComponentDescriptor::DependencyArrayType& dependent);

        SProjectSystemComponent();
        ~SProjectSystemComponent();

    protected:
        ////////////////////////////////////////////////////////////////////////
        // SProjectRequestBus interface implementation

        ////////////////////////////////////////////////////////////////////////

        ////////////////////////////////////////////////////////////////////////
        // AZ::Component interface implementation
        void Init() override;
        void Activate() override;
        void Deactivate() override;
        ////////////////////////////////////////////////////////////////////////
    };
}
