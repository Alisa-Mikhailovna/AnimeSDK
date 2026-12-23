#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/ConsoleVariableFloatProperty.h"
#include "unitysdk/UnityEngine/ConsoleVariableIntProperty.h"

#define FKKCAGOGHKL_FFACKKGAPCB_CCTOR_OFFSET UNITYSDK_OFFSET(0x1725FC10)

inline static constexpr unsigned int FKKCAGOGHKL_FFACKKGAPCB_TypeDefinitionIndex = 61758;

	class FKKCAGOGHKL_FFACKKGAPCB : public ::System::Object
	{
	public:
		static ::UnityEngine::ConsoleVariableIntProperty* StaticGet_JPBOIHHMFMO()
		{
			return (::UnityEngine::ConsoleVariableIntProperty*)UnitySDK::FromName("", "FFACKKGAPCB")->GetStaticField(0x3B7E0);
		}

		static ::UnityEngine::ConsoleVariableFloatProperty* StaticGet_JEMBOMGGEFO()
		{
			return (::UnityEngine::ConsoleVariableFloatProperty*)UnitySDK::FromName("", "FFACKKGAPCB")->GetStaticField(0x3B7F0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FKKCAGOGHKL_FFACKKGAPCB_CCTOR_OFFSET))();
		}

	};
