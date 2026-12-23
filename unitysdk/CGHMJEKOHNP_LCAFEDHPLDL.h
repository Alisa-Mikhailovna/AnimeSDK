#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/ConsoleVariableIntProperty.h"

#define CGHMJEKOHNP_LCAFEDHPLDL_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FC2DCC0)

inline static constexpr unsigned int CGHMJEKOHNP_LCAFEDHPLDL_TypeDefinitionIndex = 11178;

	class CGHMJEKOHNP_LCAFEDHPLDL : public ::System::Object
	{
	public:
		static ::UnityEngine::ConsoleVariableIntProperty* StaticGet_JOMKKCOEHAJ()
		{
			return (::UnityEngine::ConsoleVariableIntProperty*)UnitySDK::FromName("", "LCAFEDHPLDL")->GetStaticField(0x499A0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CGHMJEKOHNP_LCAFEDHPLDL_CCTOR_OFFSET))();
		}

	};
