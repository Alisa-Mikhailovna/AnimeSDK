#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/ConsoleVariableBoolProperty.h"
#include "unitysdk/UnityEngine/ConsoleVariableIntProperty.h"

#define FKKCAGOGHKL_NKMCIHKPEMA_CCTOR_OFFSET UNITYSDK_OFFSET(0x17261D30)

inline static constexpr unsigned int FKKCAGOGHKL_NKMCIHKPEMA_TypeDefinitionIndex = 61738;

	class FKKCAGOGHKL_NKMCIHKPEMA : public ::System::Object
	{
	public:
		static ::UnityEngine::ConsoleVariableBoolProperty* StaticGet_BNCCMMCKICC()
		{
			return (::UnityEngine::ConsoleVariableBoolProperty*)UnitySDK::FromName("", "NKMCIHKPEMA")->GetStaticField(0x96C0);
		}

		static ::UnityEngine::ConsoleVariableIntProperty* StaticGet_JENAMNDGIAP()
		{
			return (::UnityEngine::ConsoleVariableIntProperty*)UnitySDK::FromName("", "NKMCIHKPEMA")->GetStaticField(0x96D0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FKKCAGOGHKL_NKMCIHKPEMA_CCTOR_OFFSET))();
		}

	};
