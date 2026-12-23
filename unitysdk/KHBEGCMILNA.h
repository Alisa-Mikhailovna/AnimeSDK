#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }

#define KHBEGCMILNA_CCTOR_OFFSET UNITYSDK_OFFSET(0xC380C00)
#define KHBEGCMILNA_GPNNELMLFOE_OFFSET UNITYSDK_OFFSET(0xC380AD0)

inline static constexpr unsigned int KHBEGCMILNA_TypeDefinitionIndex = 49622;

	class KHBEGCMILNA : public ::System::Object
	{
	public:
		static ::System::String** StaticGet_NOIOHCOBNHI()
		{
			return (::System::String**)UnitySDK::FromName("", "KHBEGCMILNA")->GetStaticField(0x31F80);
		}

		static ::System::String** StaticGet_KJDONINPOGA()
		{
			return (::System::String**)UnitySDK::FromName("", "KHBEGCMILNA")->GetStaticField(0x31F88);
		}

		static ::System::String** StaticGet_LBLMCEHCPPF()
		{
			return (::System::String**)UnitySDK::FromName("", "KHBEGCMILNA")->GetStaticField(0x31F90);
		}

		static ::System::String** StaticGet_KANJNIBPCPD()
		{
			return (::System::String**)UnitySDK::FromName("", "KHBEGCMILNA")->GetStaticField(0x31F98);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KHBEGCMILNA_CCTOR_OFFSET))();
		}

		static ::System::Boolean GPNNELMLFOE(::System::String* a1)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + KHBEGCMILNA_GPNNELMLFOE_OFFSET))(a1);
		}

	};
