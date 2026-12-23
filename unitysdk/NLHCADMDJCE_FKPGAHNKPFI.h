#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class NLHCADMDJCE_FKPGAHNKPFI;
namespace RPG::Client { class BattleAssetPreload_CharacterPreloadGroupBase; }
namespace RPG::GameCore { class GameEntity; }
namespace System { class String; }

#define NLHCADMDJCE_FKPGAHNKPFI_CLEAR_OFFSET UNITYSDK_OFFSET(0xCD05C40)
#define NLHCADMDJCE_FKPGAHNKPFI_COMPARETO_OFFSET UNITYSDK_OFFSET(0xCD05C90)
#define NLHCADMDJCE_FKPGAHNKPFI_CTOR_OFFSET UNITYSDK_OFFSET(0xCD05D40)

inline static constexpr unsigned int NLHCADMDJCE_FKPGAHNKPFI_TypeDefinitionIndex = 62139;

	class NLHCADMDJCE_FKPGAHNKPFI : public ::System::Object
	{
	public:
		::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x10
		::RPG::Client::BattleAssetPreload_CharacterPreloadGroupBase* DBALOLNOLGL; // 0x18
		::System::String* ANHNKKIHIBL; // 0x20
		::System::String* PFJFIJDPKNF; // 0x28
		::System::Single MNAKIEOGPDK; // 0x30
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLHCADMDJCE_FKPGAHNKPFI_CTOR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLHCADMDJCE_FKPGAHNKPFI_CLEAR_OFFSET))(this);
		}

		::System::Int32 CompareTo(::NLHCADMDJCE_FKPGAHNKPFI* a1)
		{
			return ((::System::Int32(*)(::PVOID, ::NLHCADMDJCE_FKPGAHNKPFI*))((::PBYTE)hIl2Cpp + NLHCADMDJCE_FKPGAHNKPFI_COMPARETO_OFFSET))(this, a1);
		}

	};
