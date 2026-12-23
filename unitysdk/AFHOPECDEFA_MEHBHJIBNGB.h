#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AFHOPECDEFA_EInputEvaluatorType.h"
#include "unitysdk/AFHOPECDEFA_OAAKOGBCEGF.h"
#include "unitysdk/UnityEngine/Vector2.h"
class AFHOPECDEFA;

#define AFHOPECDEFA_MEHBHJIBNGB_CKPEDHOPLBA_OFFSET UNITYSDK_OFFSET(0xDAA6FD0)
#define AFHOPECDEFA_MEHBHJIBNGB_CTOR_OFFSET UNITYSDK_OFFSET(0xDAA6FB0)
#define AFHOPECDEFA_MEHBHJIBNGB_FAKGMKIPMIK_OFFSET UNITYSDK_OFFSET(0xDAA7010)
#define AFHOPECDEFA_MEHBHJIBNGB_GGNBOEIMEPM_OFFSET UNITYSDK_OFFSET(0xDAA7050)
#define AFHOPECDEFA_MEHBHJIBNGB_GKFFLOEBBHO_OFFSET UNITYSDK_OFFSET(0xDAA70A0)

inline static constexpr unsigned int AFHOPECDEFA_MEHBHJIBNGB_TypeDefinitionIndex = 63872;

	class AFHOPECDEFA_MEHBHJIBNGB : public ::AFHOPECDEFA_OAAKOGBCEGF
	{
	public:
		::System::Void _ctor(::AFHOPECDEFA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::AFHOPECDEFA*))((::PBYTE)hIl2Cpp + AFHOPECDEFA_MEHBHJIBNGB_CTOR_OFFSET))(this, a1);
		}

		::UnityEngine::Vector2 CKPEDHOPLBA()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + AFHOPECDEFA_MEHBHJIBNGB_CKPEDHOPLBA_OFFSET))(this);
		}

		::System::Void FAKGMKIPMIK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFHOPECDEFA_MEHBHJIBNGB_FAKGMKIPMIK_OFFSET))(this);
		}

		::System::Void GGNBOEIMEPM(::AFHOPECDEFA_EInputEvaluatorType a1)
		{
			return ((::System::Void(*)(::PVOID, ::AFHOPECDEFA_EInputEvaluatorType))((::PBYTE)hIl2Cpp + AFHOPECDEFA_MEHBHJIBNGB_GGNBOEIMEPM_OFFSET))(this, a1);
		}

		::AFHOPECDEFA_EInputEvaluatorType GKFFLOEBBHO()
		{
			return ((::AFHOPECDEFA_EInputEvaluatorType(*)(::PVOID))((::PBYTE)hIl2Cpp + AFHOPECDEFA_MEHBHJIBNGB_GKFFLOEBBHO_OFFSET))(this);
		}

	};
