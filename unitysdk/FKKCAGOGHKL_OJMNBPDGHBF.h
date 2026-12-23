#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/ConsoleVariableBoolProperty.h"

#define FKKCAGOGHKL_OJMNBPDGHBF_CCTOR_OFFSET UNITYSDK_OFFSET(0x172629C0)

inline static constexpr unsigned int FKKCAGOGHKL_OJMNBPDGHBF_TypeDefinitionIndex = 61740;

	class FKKCAGOGHKL_OJMNBPDGHBF : public ::System::Object
	{
	public:
		static ::UnityEngine::ConsoleVariableBoolProperty* StaticGet_FFPJAFOHNAD()
		{
			return (::UnityEngine::ConsoleVariableBoolProperty*)UnitySDK::FromName("", "OJMNBPDGHBF")->GetStaticField(0x10950);
		}

		static ::UnityEngine::ConsoleVariableBoolProperty* StaticGet_FGFAIDEKPMB()
		{
			return (::UnityEngine::ConsoleVariableBoolProperty*)UnitySDK::FromName("", "OJMNBPDGHBF")->GetStaticField(0x10960);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FKKCAGOGHKL_OJMNBPDGHBF_CCTOR_OFFSET))();
		}

	};
