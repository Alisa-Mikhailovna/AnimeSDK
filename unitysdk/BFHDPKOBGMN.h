#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AJBKGPOEBFG.h"
class EHMBINMCDGN;
namespace RPG::GameCore { class DiceCombatTaskConfig_InsertAbility; }

#define BFHDPKOBGMN_CTOR_OFFSET UNITYSDK_OFFSET(0x1E57BCD0)
#define BFHDPKOBGMN_MLKLPMJEHPF_OFFSET UNITYSDK_OFFSET(0x1E57BCE0)

inline static constexpr unsigned int BFHDPKOBGMN_TypeDefinitionIndex = 37900;

	class BFHDPKOBGMN : public ::AJBKGPOEBFG
	{
	public:
		::RPG::GameCore::DiceCombatTaskConfig_InsertAbility* IGHAHBNLIJA; // 0x18
		::EHMBINMCDGN* EEFMDEHLLFI; // 0x20
		::System::Void _ctor(::RPG::GameCore::DiceCombatTaskConfig_InsertAbility* a1, ::EHMBINMCDGN* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::DiceCombatTaskConfig_InsertAbility*, ::EHMBINMCDGN*))((::PBYTE)hIl2Cpp + BFHDPKOBGMN_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void MLKLPMJEHPF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFHDPKOBGMN_MLKLPMJEHPF_OFFSET))(this);
		}

	};
