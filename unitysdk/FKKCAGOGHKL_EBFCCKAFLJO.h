#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/ConsoleVariableStringProperty.h"

#define FKKCAGOGHKL_EBFCCKAFLJO_CCTOR_OFFSET UNITYSDK_OFFSET(0x1725E350)

inline static constexpr unsigned int FKKCAGOGHKL_EBFCCKAFLJO_TypeDefinitionIndex = 61754;

	class FKKCAGOGHKL_EBFCCKAFLJO : public ::System::Object
	{
	public:
		static ::UnityEngine::ConsoleVariableStringProperty* StaticGet_NAINKMNAELB()
		{
			return (::UnityEngine::ConsoleVariableStringProperty*)UnitySDK::FromName("", "EBFCCKAFLJO")->GetStaticField(0x1D8F0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FKKCAGOGHKL_EBFCCKAFLJO_CCTOR_OFFSET))();
		}

	};
