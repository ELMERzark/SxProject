
#pragma once

#include <SProject/SProjectTypeIds.h>

#include <AzCore/EBus/EBus.h>
#include <AzCore/Interface/Interface.h>

namespace SProject
{
    class SProjectRequests
    {
    public:
        AZ_RTTI(SProjectRequests, SProjectRequestsTypeId);
        virtual ~SProjectRequests() = default;
        // Put your public methods here
    };

    class SProjectBusTraits
        : public AZ::EBusTraits
    {
    public:
        //////////////////////////////////////////////////////////////////////////
        // EBusTraits overrides
        static constexpr AZ::EBusHandlerPolicy HandlerPolicy = AZ::EBusHandlerPolicy::Single;
        static constexpr AZ::EBusAddressPolicy AddressPolicy = AZ::EBusAddressPolicy::Single;
        //////////////////////////////////////////////////////////////////////////
    };

    using SProjectRequestBus = AZ::EBus<SProjectRequests, SProjectBusTraits>;
    using SProjectInterface = AZ::Interface<SProjectRequests>;

} // namespace SProject
