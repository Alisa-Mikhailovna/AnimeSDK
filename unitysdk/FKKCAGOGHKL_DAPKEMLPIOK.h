#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/ConsoleVariableIntProperty.h"

#define FKKCAGOGHKL_DAPKEMLPIOK_CCTOR_OFFSET UNITYSDK_OFFSET(0x1725DD10)

inline static constexpr unsigned int FKKCAGOGHKL_DAPKEMLPIOK_TypeDefinitionIndex = 61733;

	class FKKCAGOGHKL_DAPKEMLPIOK : public ::System::Object
	{
	public:
		static ::UnityEngine::ConsoleVariableIntProperty* StaticGet_DLGLKPDEMNO()
		{
			return (::UnityEngine::ConsoleVariableIntProperty*)UnitySDK::FromName("", "DAPKEMLPIOK")->GetStaticField(0x3B530);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FKKCAGOGHKL_DAPKEMLPIOK_CCTOR_OFFSET))();
		}

	};
