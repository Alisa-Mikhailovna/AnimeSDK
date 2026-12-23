#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/ConsoleVariableBoolProperty.h"

#define FKKCAGOGHKL_GAELENKKPBA_CCTOR_OFFSET UNITYSDK_OFFSET(0x1725FD80)

inline static constexpr unsigned int FKKCAGOGHKL_GAELENKKPBA_TypeDefinitionIndex = 61741;

	class FKKCAGOGHKL_GAELENKKPBA : public ::System::Object
	{
	public:
		static ::UnityEngine::ConsoleVariableBoolProperty* StaticGet_ADAIBNFFBCB()
		{
			return (::UnityEngine::ConsoleVariableBoolProperty*)UnitySDK::FromName("", "GAELENKKPBA")->GetStaticField(0x3B800);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FKKCAGOGHKL_GAELENKKPBA_CCTOR_OFFSET))();
		}

	};
