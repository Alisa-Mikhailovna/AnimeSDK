#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/AbilityLinearProperty.h"
#include "unitysdk/RPG/GameCore/AbilityLinearPropertyWithOverride.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/RPG/GameCore/HealFormulaType.h"
#include "unitysdk/System/Object.h"
namespace RPG::GameCore { class TurnBasedAbilityComponent; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CLHNNJKABAO_CTOR_OFFSET UNITYSDK_OFFSET(0xED5BD20)

inline static constexpr unsigned int CLHNNJKABAO_TypeDefinitionIndex = 56720;

	class CLHNNJKABAO : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::String*, ::RPG::GameCore::FixPoint>* IEHDBDLFEGI; // 0x10
		::RPG::GameCore::TurnBasedAbilityComponent* MCLLALGABAB; // 0x18
		::RPG::GameCore::TurnBasedAbilityComponent* CFOAICLAMHO; // 0x20
		::RPG::GameCore::FixPoint JALMAHOCDNO; // 0x28
		::RPG::GameCore::FixPoint NBEEPDPFAHG; // 0x30
		::RPG::GameCore::FixPoint BNNONJNHNJC; // 0x38
		::RPG::GameCore::FixPoint DIPCHCFIPDB; // 0x40
		::RPG::GameCore::FixPoint FBIJGGIOLNO; // 0x48
		::RPG::GameCore::FixPoint KOEONAHJCOA; // 0x50
		::RPG::GameCore::FixPoint FMJDPKFGCLP; // 0x58
		::RPG::GameCore::FixPoint IFGMPDAOMIK; // 0x60
		::RPG::GameCore::FixPoint LDHEEDDOCDP; // 0x68
		::RPG::GameCore::FixPoint ADMLFGINDGP; // 0x70
		::RPG::GameCore::FixPoint OHGNGNMJCEF; // 0x78
		::RPG::GameCore::AbilityLinearPropertyWithOverride LDOFJCKEJHB; // 0x80
		::RPG::GameCore::FixPoint FGBPFGEECBB; // 0xD0
		::RPG::GameCore::FixPoint IBEHAPHPEBB; // 0xD8
		::RPG::GameCore::FixPoint HOLDMJDNDDK; // 0xE0
		::RPG::GameCore::FixPoint PINNPLKBABH; // 0xE8
		::RPG::GameCore::FixPoint DFMNAOJMODP; // 0xF0
		::RPG::GameCore::HealFormulaType HMCMMAINFDA; // 0xF8
		::System::Boolean ANNFMNICHCJ; // 0xFC
		::System::Boolean IBHCHCFKBEP; // 0xFD
		::System::Byte _padding0[0x2];
		::RPG::GameCore::AbilityLinearProperty NMMOOCJILEC; // 0x100
		::RPG::GameCore::FixPoint NJKBGEFFIIE; // 0x148
		::RPG::GameCore::FixPoint MIDOEHHGKMN; // 0x150
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLHNNJKABAO_CTOR_OFFSET))(this);
		}

	};
