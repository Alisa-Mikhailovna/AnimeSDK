#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/ConsoleVariableBoolProperty.h"

#define FKKCAGOGHKL_IEAOGKMBPAD_CCTOR_OFFSET UNITYSDK_OFFSET(0x172608A0)

inline static constexpr unsigned int FKKCAGOGHKL_IEAOGKMBPAD_TypeDefinitionIndex = 61760;

	class FKKCAGOGHKL_IEAOGKMBPAD : public ::System::Object
	{
	public:
		static ::UnityEngine::ConsoleVariableBoolProperty* StaticGet_JBPMNFJMKIF()
		{
			return (::UnityEngine::ConsoleVariableBoolProperty*)UnitySDK::FromName("", "IEAOGKMBPAD")->GetStaticField(0x3B870);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FKKCAGOGHKL_IEAOGKMBPAD_CCTOR_OFFSET))();
		}

	};
