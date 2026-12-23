#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/ConsoleVariableBoolProperty.h"
#include "unitysdk/UnityEngine/ConsoleVariableStringProperty.h"

#define FKKCAGOGHKL_MNGDMFEDCKF_CCTOR_OFFSET UNITYSDK_OFFSET(0x17261520)

inline static constexpr unsigned int FKKCAGOGHKL_MNGDMFEDCKF_TypeDefinitionIndex = 61752;

	class FKKCAGOGHKL_MNGDMFEDCKF : public ::System::Object
	{
	public:
		static ::UnityEngine::ConsoleVariableStringProperty* StaticGet_NAINKMNAELB()
		{
			return (::UnityEngine::ConsoleVariableStringProperty*)UnitySDK::FromName("", "MNGDMFEDCKF")->GetStaticField(0x1D8C0);
		}

		static ::UnityEngine::ConsoleVariableBoolProperty* StaticGet_HJKJJAHGAKK()
		{
			return (::UnityEngine::ConsoleVariableBoolProperty*)UnitySDK::FromName("", "MNGDMFEDCKF")->GetStaticField(0x1D8D0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FKKCAGOGHKL_MNGDMFEDCKF_CCTOR_OFFSET))();
		}

	};
