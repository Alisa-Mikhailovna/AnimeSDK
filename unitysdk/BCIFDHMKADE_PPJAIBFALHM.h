#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BCIFDHMKADE_MOLGFOGEGHP.h"
class BCIFDHMKADE;

#define BCIFDHMKADE_PPJAIBFALHM_CTOR_OFFSET UNITYSDK_OFFSET(0xBB09F40)
#define BCIFDHMKADE_PPJAIBFALHM_POAACIDJOKM_OFFSET UNITYSDK_OFFSET(0xBB0B300)

inline static constexpr unsigned int BCIFDHMKADE_PPJAIBFALHM_TypeDefinitionIndex = 83279;

	class BCIFDHMKADE_PPJAIBFALHM : public ::BCIFDHMKADE_MOLGFOGEGHP
	{
	public:
		::System::Void _ctor(::BCIFDHMKADE* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BCIFDHMKADE*))((::PBYTE)hIl2Cpp + BCIFDHMKADE_PPJAIBFALHM_CTOR_OFFSET))(this, a1);
		}

		::System::Void POAACIDJOKM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCIFDHMKADE_PPJAIBFALHM_POAACIDJOKM_OFFSET))(this);
		}

	};
