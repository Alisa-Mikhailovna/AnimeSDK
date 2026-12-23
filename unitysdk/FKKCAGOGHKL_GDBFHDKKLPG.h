#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/ConsoleVariableStringProperty.h"

#define FKKCAGOGHKL_GDBFHDKKLPG_CCTOR_OFFSET UNITYSDK_OFFSET(0x1725FE30)

inline static constexpr unsigned int FKKCAGOGHKL_GDBFHDKKLPG_TypeDefinitionIndex = 61745;

	class FKKCAGOGHKL_GDBFHDKKLPG : public ::System::Object
	{
	public:
		static ::UnityEngine::ConsoleVariableStringProperty* StaticGet_NAINKMNAELB()
		{
			return (::UnityEngine::ConsoleVariableStringProperty*)UnitySDK::FromName("", "GDBFHDKKLPG")->GetStaticField(0x1D8E0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FKKCAGOGHKL_GDBFHDKKLPG_CCTOR_OFFSET))();
		}

	};
