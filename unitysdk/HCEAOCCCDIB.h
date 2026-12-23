#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/TaskConfig.h"
class FCOEMCEDLNL;
class HCEAOCCCDIB;
namespace RPG::GameCore { class DynamicFloat; }
namespace System { class String; }

#define HCEAOCCCDIB_CTOR_OFFSET UNITYSDK_OFFSET(0x1EEEC160)
#define HCEAOCCCDIB_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EEEC170)
#define HCEAOCCCDIB_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EEEC130)

inline static constexpr unsigned int HCEAOCCCDIB_TypeDefinitionIndex = 24320;

	class HCEAOCCCDIB : public ::RPG::GameCore::TaskConfig
	{
	public:
		::RPG::GameCore::DynamicFloat* BLOIGELEBPJ; // 0x18
		::System::String* BBDBJODPHOK; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCEAOCCCDIB_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::HCEAOCCCDIB* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::HCEAOCCCDIB*))((::PBYTE)hIl2Cpp + HCEAOCCCDIB_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::HCEAOCCCDIB* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::HCEAOCCCDIB*))((::PBYTE)hIl2Cpp + HCEAOCCCDIB_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
