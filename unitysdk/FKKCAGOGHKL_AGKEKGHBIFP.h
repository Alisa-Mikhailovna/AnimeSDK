#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/ConsoleVariableBoolProperty.h"
#include "unitysdk/UnityEngine/ConsoleVariableFloatProperty.h"
#include "unitysdk/UnityEngine/ConsoleVariableIntProperty.h"

#define FKKCAGOGHKL_AGKEKGHBIFP_CCTOR_OFFSET UNITYSDK_OFFSET(0x1725D560)

inline static constexpr unsigned int FKKCAGOGHKL_AGKEKGHBIFP_TypeDefinitionIndex = 61746;

	class FKKCAGOGHKL_AGKEKGHBIFP : public ::System::Object
	{
	public:
		static ::UnityEngine::ConsoleVariableBoolProperty* StaticGet_DCFIFHAABNO()
		{
			return (::UnityEngine::ConsoleVariableBoolProperty*)UnitySDK::FromName("", "AGKEKGHBIFP")->GetStaticField(0x11A80);
		}

		static ::UnityEngine::ConsoleVariableIntProperty* StaticGet_KJAOFOBOABP()
		{
			return (::UnityEngine::ConsoleVariableIntProperty*)UnitySDK::FromName("", "AGKEKGHBIFP")->GetStaticField(0x11A90);
		}

		static ::UnityEngine::ConsoleVariableBoolProperty* StaticGet_IFFGDMCBDEF()
		{
			return (::UnityEngine::ConsoleVariableBoolProperty*)UnitySDK::FromName("", "AGKEKGHBIFP")->GetStaticField(0x11AA0);
		}

		static ::UnityEngine::ConsoleVariableBoolProperty* StaticGet_LJEFHDNDKIH()
		{
			return (::UnityEngine::ConsoleVariableBoolProperty*)UnitySDK::FromName("", "AGKEKGHBIFP")->GetStaticField(0x11AB0);
		}

		static ::UnityEngine::ConsoleVariableFloatProperty* StaticGet_OIMKBNDCCNP()
		{
			return (::UnityEngine::ConsoleVariableFloatProperty*)UnitySDK::FromName("", "AGKEKGHBIFP")->GetStaticField(0x11AC0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FKKCAGOGHKL_AGKEKGHBIFP_CCTOR_OFFSET))();
		}

	};
