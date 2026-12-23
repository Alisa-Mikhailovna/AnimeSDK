#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonBattleResult.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonBattleState.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonCamp.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/System/Object.h"
namespace Entitas { class IContext; }

#define LMOMCJICPKP_BIGLOGHPJJC_OFFSET UNITYSDK_OFFSET(0x1E918680)
#define LMOMCJICPKP_CLEPMJCGDPH_OFFSET UNITYSDK_OFFSET(0x1E918670)
#define LMOMCJICPKP_CTOR_OFFSET UNITYSDK_OFFSET(0x1E918690)
#define LMOMCJICPKP_GET_CONTEXT_OFFSET UNITYSDK_OFFSET(0x1E918650)
#define LMOMCJICPKP_GET_OWNERENTITYRUNTIMEID_OFFSET UNITYSDK_OFFSET(0x1E918630)
#define LMOMCJICPKP_SET_CONTEXT_OFFSET UNITYSDK_OFFSET(0x1E918660)
#define LMOMCJICPKP_SET_OWNERENTITYRUNTIMEID_OFFSET UNITYSDK_OFFSET(0x1E918640)

inline static constexpr unsigned int LMOMCJICPKP_TypeDefinitionIndex = 45289;

	class LMOMCJICPKP : public ::System::Object
	{
	public:
		::Entitas::IContext* _Context_k__BackingField; // 0x10
		::System::Int32 IDNHBBMLNJK; // 0x18
		::System::UInt32 KMAFPPGMNPD; // 0x1C
		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp NHLDCLMJGCF; // 0x20
		::System::Int32 MPBMBNHKGAM; // 0x24
		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonBattleResult JCHFCNFHCMM; // 0x28
		::System::Int32 LCCKBOOLFPI; // 0x2C
		::RPG::GameCore::FixPoint NAEDDPBNEGO; // 0x30
		::System::Int32 _OwnerEntityRuntimeID_k__BackingField; // 0x38
		::System::UInt32 MCHKAAFDDBG; // 0x3C
		::System::UInt32 LCHLDHNIILN; // 0x40
		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonBattleState MEPFOEEGBEA; // 0x44
		::System::Boolean HBGGADLAPNM; // 0x48
		::System::Boolean PDMNFHPEBOH; // 0x49
		::System::Boolean HOCELOEOJGI; // 0x4A
		::System::Boolean AJNLMIKGJNA; // 0x4B
		::System::Int32 DFJHBFNFBHD; // 0x4C
		::System::Single CFEJJDKFBMC; // 0x50
		::System::Int32 GLGHGHOOAIE; // 0x54
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMOMCJICPKP_CTOR_OFFSET))(this);
		}

		::System::Int32 get_OwnerEntityRuntimeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LMOMCJICPKP_GET_OWNERENTITYRUNTIMEID_OFFSET))(this);
		}

		::System::Void set_OwnerEntityRuntimeID(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LMOMCJICPKP_SET_OWNERENTITYRUNTIMEID_OFFSET))(this, a1);
		}

		::Entitas::IContext* get_Context()
		{
			return ((::Entitas::IContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMOMCJICPKP_GET_CONTEXT_OFFSET))(this);
		}

		::System::Void set_Context(::Entitas::IContext* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Entitas::IContext*))((::PBYTE)hIl2Cpp + LMOMCJICPKP_SET_CONTEXT_OFFSET))(this, a1);
		}

		::System::Boolean CLEPMJCGDPH()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LMOMCJICPKP_CLEPMJCGDPH_OFFSET))(this);
		}

		::System::Boolean BIGLOGHPJJC()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LMOMCJICPKP_BIGLOGHPJJC_OFFSET))(this);
		}

	};
