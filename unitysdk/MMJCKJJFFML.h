#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/TaskConfig.h"
class FCOEMCEDLNL;
class MMJCKJJFFML;

#define MMJCKJJFFML_CTOR_OFFSET UNITYSDK_OFFSET(0x1F27A560)
#define MMJCKJJFFML_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F27A570)
#define MMJCKJJFFML_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F27A4A0)

inline static constexpr unsigned int MMJCKJJFFML_TypeDefinitionIndex = 20858;

	class MMJCKJJFFML : public ::RPG::GameCore::TaskConfig
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMJCKJJFFML_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::MMJCKJJFFML* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::MMJCKJJFFML*))((::PBYTE)hIl2Cpp + MMJCKJJFFML_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::MMJCKJJFFML* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::MMJCKJJFFML*))((::PBYTE)hIl2Cpp + MMJCKJJFFML_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
