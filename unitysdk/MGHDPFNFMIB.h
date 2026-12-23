#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/DiceCombatDiceType.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
class MGHDPFNFMIB;
namespace System { class String; }

#define MGHDPFNFMIB_CTOR_OFFSET UNITYSDK_OFFSET(0x1F1F92C0)
#define MGHDPFNFMIB_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F1F8EC0)

inline static constexpr unsigned int MGHDPFNFMIB_TypeDefinitionIndex = 11624;

	class MGHDPFNFMIB : public ::System::Object
	{
	public:
		::System::String* OLOIFNNLKJP; // 0x10
		::System::String* PNIDDEEJPCI; // 0x18
		::System::String* JBNNNICBNFE; // 0x20
		::Il2CppArray<::System::Single>* MBNNCBAAHFC; // 0x28
		::System::String* BDACPPLKLGL; // 0x30
		::System::String* CILPGJAFCOK; // 0x38
		::System::String* LNPCPJCEMHL; // 0x40
		::System::String* NAODLBMKJKN; // 0x48
		::System::String* BFJGHPDNIOI; // 0x50
		::System::String* JACANFAMGBO; // 0x58
		::System::String* HLMCIPNJIHM; // 0x60
		::RPG::GameCore::DiceCombatDiceType PBFMMOGEBAK; // 0x68
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGHDPFNFMIB_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::MGHDPFNFMIB* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::MGHDPFNFMIB*))((::PBYTE)hIl2Cpp + MGHDPFNFMIB_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
