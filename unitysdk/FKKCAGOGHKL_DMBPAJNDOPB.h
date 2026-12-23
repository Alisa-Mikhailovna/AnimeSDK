#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/ConsoleVariableBoolProperty.h"
#include "unitysdk/UnityEngine/ConsoleVariableIntProperty.h"

#define FKKCAGOGHKL_DMBPAJNDOPB_CCTOR_OFFSET UNITYSDK_OFFSET(0x1725DDC0)

inline static constexpr unsigned int FKKCAGOGHKL_DMBPAJNDOPB_TypeDefinitionIndex = 61750;

	class FKKCAGOGHKL_DMBPAJNDOPB : public ::System::Object
	{
	public:
		static ::UnityEngine::ConsoleVariableIntProperty* StaticGet_EPIBFAHEDJL()
		{
			return (::UnityEngine::ConsoleVariableIntProperty*)UnitySDK::FromName("", "DMBPAJNDOPB")->GetStaticField(0x3A820);
		}

		static ::UnityEngine::ConsoleVariableBoolProperty* StaticGet_FAHJABLLFIP()
		{
			return (::UnityEngine::ConsoleVariableBoolProperty*)UnitySDK::FromName("", "DMBPAJNDOPB")->GetStaticField(0x3A830);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FKKCAGOGHKL_DMBPAJNDOPB_CCTOR_OFFSET))();
		}

	};
