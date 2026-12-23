#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }
namespace System::Resources { class ResourceManager; }

#define SYSTEM_SR_7B0CD40504750710_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DB83310)
#define SYSTEM_SR_7B0CD40504750710_GETRESOURCESTRING_OFFSET UNITYSDK_OFFSET(0x1DB82FC0)
#define SYSTEM_SR_7B0CD40504750710_GETUSINGRESOURCEKEYSSWITCHVALUE_OFFSET UNITYSDK_OFFSET(0x1DB82EF0)
#define SYSTEM_SR_7B0CD40504750710_GET_INVALIDOPERATION_TIMEPROVIDERINVALIDTIMESTAMPFREQUENCY_OFFSET UNITYSDK_OFFSET(0x1DB832A0)
#define SYSTEM_SR_7B0CD40504750710_GET_RESOURCEMANAGER_OFFSET UNITYSDK_OFFSET(0x1DB831B0)
#define SYSTEM_SR_7B0CD40504750710_USINGRESOURCEKEYS_OFFSET UNITYSDK_OFFSET(0x1DB82F60)

namespace System
{
	inline static constexpr unsigned int SR_7B0CD40504750710_TypeDefinitionIndex = 9704;

	class SR_7B0CD40504750710 : public ::System::Object
	{
	public:
		static ::System::Resources::ResourceManager** StaticGet_s_resourceManager()
		{
			return (::System::Resources::ResourceManager**)UnitySDK::FromName("System", "SR")->GetStaticField(0x5E0);
		}

		static ::System::Boolean* StaticGet_s_usingResourceKeys()
		{
			return (::System::Boolean*)UnitySDK::FromName("System", "SR")->GetStaticField(0x410);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_SR_7B0CD40504750710_CCTOR_OFFSET))();
		}

		static ::System::Boolean GetUsingResourceKeysSwitchValue()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + SYSTEM_SR_7B0CD40504750710_GETUSINGRESOURCEKEYSSWITCHVALUE_OFFSET))();
		}

		static ::System::Boolean UsingResourceKeys()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + SYSTEM_SR_7B0CD40504750710_USINGRESOURCEKEYS_OFFSET))();
		}

		static ::System::String* GetResourceString(::System::String* a1)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_SR_7B0CD40504750710_GETRESOURCESTRING_OFFSET))(a1);
		}

		static ::System::Resources::ResourceManager* get_ResourceManager()
		{
			return ((::System::Resources::ResourceManager*(*)())((::PBYTE)hIl2Cpp + SYSTEM_SR_7B0CD40504750710_GET_RESOURCEMANAGER_OFFSET))();
		}

		static ::System::String* get_InvalidOperation_TimeProviderInvalidTimestampFrequency()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + SYSTEM_SR_7B0CD40504750710_GET_INVALIDOPERATION_TIMEPROVIDERINVALIDTIMESTAMPFREQUENCY_OFFSET))();
		}

	};
}
