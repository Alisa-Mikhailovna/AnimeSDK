#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/ConsoleVariableIntProperty.h"

#define FKKCAGOGHKL_NPAKILLHLCN_CCTOR_OFFSET UNITYSDK_OFFSET(0x17261E90)

inline static constexpr unsigned int FKKCAGOGHKL_NPAKILLHLCN_TypeDefinitionIndex = 61736;

	class FKKCAGOGHKL_NPAKILLHLCN : public ::System::Object
	{
	public:
		static ::UnityEngine::ConsoleVariableIntProperty* StaticGet_MHDEIGBHJJK()
		{
			return (::UnityEngine::ConsoleVariableIntProperty*)UnitySDK::FromName("", "NPAKILLHLCN")->GetStaticField(0x3B940);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FKKCAGOGHKL_NPAKILLHLCN_CCTOR_OFFSET))();
		}

	};
