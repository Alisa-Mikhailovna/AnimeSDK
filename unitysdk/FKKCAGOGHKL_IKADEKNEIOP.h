#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/ConsoleVariableBoolProperty.h"
#include "unitysdk/UnityEngine/ConsoleVariableFloatProperty.h"

#define FKKCAGOGHKL_IKADEKNEIOP_CCTOR_OFFSET UNITYSDK_OFFSET(0x17260950)

inline static constexpr unsigned int FKKCAGOGHKL_IKADEKNEIOP_TypeDefinitionIndex = 61751;

	class FKKCAGOGHKL_IKADEKNEIOP : public ::System::Object
	{
	public:
		static ::UnityEngine::ConsoleVariableBoolProperty* StaticGet_IONJOHMBJEH()
		{
			return (::UnityEngine::ConsoleVariableBoolProperty*)UnitySDK::FromName("", "IKADEKNEIOP")->GetStaticField(0x3B890);
		}

		static ::UnityEngine::ConsoleVariableFloatProperty* StaticGet_GBELCIENEBE()
		{
			return (::UnityEngine::ConsoleVariableFloatProperty*)UnitySDK::FromName("", "IKADEKNEIOP")->GetStaticField(0x3B8A0);
		}

		static ::UnityEngine::ConsoleVariableBoolProperty* StaticGet_ADHKECBDCPC()
		{
			return (::UnityEngine::ConsoleVariableBoolProperty*)UnitySDK::FromName("", "IKADEKNEIOP")->GetStaticField(0x3B8B0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FKKCAGOGHKL_IKADEKNEIOP_CCTOR_OFFSET))();
		}

	};
