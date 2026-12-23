#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/AGNDOBLEOLK.h"
class GGAOGPAAKMN;
class HIKAAGHELPH;
namespace R3 { template <typename T> class Observable_1; }
namespace RPG::Client { class ListView; }
namespace RPG::Client { class LocalizedText; }

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILSTORYMODECONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDF56D30)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILSTORYMODECONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xDF569D0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILSTORYMODECONTROL___BINDING_B__3_0_OFFSET UNITYSDK_OFFSET(0xDF56DC0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILSTORYMODECONTROL___BINDING_B__3_2_OFFSET UNITYSDK_OFFSET(0xDF56EE0)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonLevelDetailStoryModeControl_TypeDefinitionIndex = 86448;

	class DiceyDungeonLevelDetailStoryModeControl
	{
	public:
		::RPG::Client::LocalizedText* _TextTarget; // 0x60
		::RPG::Client::TextID _TextIDTarget; // 0x68
		::RPG::Client::ListView* _SkillList; // 0x78
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILSTORYMODECONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILSTORYMODECONTROL__BINDING_OFFSET))(this, a1);
		}

		::R3::Observable_1<::AGNDOBLEOLK>* __Binding_b__3_0(::GGAOGPAAKMN* a1)
		{
			return ((::R3::Observable_1<::AGNDOBLEOLK>*(*)(::PVOID, ::GGAOGPAAKMN*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILSTORYMODECONTROL___BINDING_B__3_0_OFFSET))(this, a1);
		}

		::AGNDOBLEOLK __Binding_b__3_2(::System::Int32 a1)
		{
			return ((::AGNDOBLEOLK(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILSTORYMODECONTROL___BINDING_B__3_2_OFFSET))(this, a1);
		}

	};
}
