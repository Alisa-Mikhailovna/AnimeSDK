#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BCIFDHMKADE_MOLGFOGEGHP.h"
#include "unitysdk/UnityEngine/Vector2.h"
class BCIFDHMKADE;

#define BCIFDHMKADE_NPFLPPOAKIN_CTOR_OFFSET UNITYSDK_OFFSET(0xBB09F50)
#define BCIFDHMKADE_NPFLPPOAKIN_KLFECPACMFD_OFFSET UNITYSDK_OFFSET(0xBB0B280)
#define BCIFDHMKADE_NPFLPPOAKIN_OBKNANIDMKH_OFFSET UNITYSDK_OFFSET(0xBB0AC40)

inline static constexpr unsigned int BCIFDHMKADE_NPFLPPOAKIN_TypeDefinitionIndex = 83280;

	class BCIFDHMKADE_NPFLPPOAKIN : public ::BCIFDHMKADE_MOLGFOGEGHP
	{
	public:
		::System::Void _ctor(::BCIFDHMKADE* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BCIFDHMKADE*))((::PBYTE)hIl2Cpp + BCIFDHMKADE_NPFLPPOAKIN_CTOR_OFFSET))(this, a1);
		}

		::System::Void OBKNANIDMKH(::UnityEngine::Vector2 a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + BCIFDHMKADE_NPFLPPOAKIN_OBKNANIDMKH_OFFSET))(this, a1);
		}

		::System::Void KLFECPACMFD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCIFDHMKADE_NPFLPPOAKIN_KLFECPACMFD_OFFSET))(this);
		}

	};
