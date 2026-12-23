#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define EDEEECDNPKD_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FDE3B60)

inline static constexpr unsigned int EDEEECDNPKD_TypeDefinitionIndex = 6571;

	class EDEEECDNPKD : public ::System::Object
	{
	public:
		static ::System::Boolean* StaticGet_KFCIEOKJAGF()
		{
			return (::System::Boolean*)UnitySDK::FromName("", "EDEEECDNPKD")->GetStaticField(0x5710);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EDEEECDNPKD_CCTOR_OFFSET))();
		}

	};
