#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/ConsoleVariableBoolProperty.h"

#define FKKCAGOGHKL_KJAOHFAHBHI_CCTOR_OFFSET UNITYSDK_OFFSET(0x172610F0)

inline static constexpr unsigned int FKKCAGOGHKL_KJAOHFAHBHI_TypeDefinitionIndex = 61742;

	class FKKCAGOGHKL_KJAOHFAHBHI : public ::System::Object
	{
	public:
		static ::UnityEngine::ConsoleVariableBoolProperty* StaticGet_MFMFIEHGBIB()
		{
			return (::UnityEngine::ConsoleVariableBoolProperty*)UnitySDK::FromName("", "KJAOHFAHBHI")->GetStaticField(0x3B8C0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FKKCAGOGHKL_KJAOHFAHBHI_CCTOR_OFFSET))();
		}

	};
