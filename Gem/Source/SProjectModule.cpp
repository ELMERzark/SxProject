
#include <AzCore/Memory/SystemAllocator.h>
#include <AzCore/Module/Module.h>

#include "SProjectSystemComponent.h"

#include <SProject/SProjectTypeIds.h>

namespace SProject
{
    class SProjectModule
        : public AZ::Module
    {
    public:
        AZ_RTTI(SProjectModule, SProjectModuleTypeId, AZ::Module);
        AZ_CLASS_ALLOCATOR(SProjectModule, AZ::SystemAllocator);

        SProjectModule()
            : AZ::Module()
        {
            // Push results of [MyComponent]::CreateDescriptor() into m_descriptors here.
            m_descriptors.insert(m_descriptors.end(), {
                SProjectSystemComponent::CreateDescriptor(),
            });
        }

        /**
         * Add required SystemComponents to the SystemEntity.
         */
        AZ::ComponentTypeList GetRequiredSystemComponents() const override
        {
            return AZ::ComponentTypeList{
                azrtti_typeid<SProjectSystemComponent>(),
            };
        }
    };
}// namespace SProject

#if defined(O3DE_GEM_NAME)
AZ_DECLARE_MODULE_CLASS(AZ_JOIN(Gem_, O3DE_GEM_NAME), SProject::SProjectModule)
#else
AZ_DECLARE_MODULE_CLASS(Gem_SProject, SProject::SProjectModule)
#endif
