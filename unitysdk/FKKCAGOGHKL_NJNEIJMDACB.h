#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/ConsoleVariableBoolProperty.h"
#include "unitysdk/UnityEngine/ConsoleVariableIntProperty.h"

#define FKKCAGOGHKL_NJNEIJMDACB_CCTOR_OFFSET UNITYSDK_OFFSET(0x17261BD0)

inline static constexpr unsigned int FKKCAGOGHKL_NJNEIJMDACB_TypeDefinitionIndex = 61739;

	class FKKCAGOGHKL_NJNEIJMDACB : public ::System::Object
	{
	public:
		static ::UnityEngine::ConsoleVariableBoolProperty* StaticGet_NOKEDKHHMNK()
		{
			return (::UnityEngine::ConsoleVariableBoolProperty*)UnitySDK::FromName("", "NJNEIJMDACB")->GetStaticField(0x3B910);
		}

		static ::UnityEngine::ConsoleVariableIntProperty* StaticGet_BAFLCCKGNLI()
		{
			return (::UnityEngine::ConsoleVariableIntProperty*)UnitySDK::FromName("", "NJNEIJMDACB")->GetStaticField(0x3B920);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FKKCAGOGHKL_NJNEIJMDACB_CCTOR_OFFSET))();
		}

	};
