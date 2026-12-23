#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JGMPIKFHIPE.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonLevelProgressNodeState.h"
#include "unitysdk/System/Object.h"
class DMLACPHJKGC;
namespace R3 { template <typename T> class Observable_1; }

#define DMLACPHJKGC_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x11CC7A90)
#define DMLACPHJKGC_CTOR_OFFSET UNITYSDK_OFFSET(0x11CC7CB0)
#define DMLACPHJKGC_DISPOSE_OFFSET UNITYSDK_OFFSET(0x11CC7CC0)
#define DMLACPHJKGC_GET_ISFIRSTNODE_OFFSET UNITYSDK_OFFSET(0x11CC7A70)
#define DMLACPHJKGC_GET_MONSTERTYPE_OFFSET UNITYSDK_OFFSET(0x11CC7A10)
#define DMLACPHJKGC_GET_NODESTATE_OFFSET UNITYSDK_OFFSET(0x11CC7A30)
#define DMLACPHJKGC_GET_PASSEDPROGRESS_OFFSET UNITYSDK_OFFSET(0x11CC7A50)
#define DMLACPHJKGC_SET_ISFIRSTNODE_OFFSET UNITYSDK_OFFSET(0x11CC7A80)
#define DMLACPHJKGC_SET_MONSTERTYPE_OFFSET UNITYSDK_OFFSET(0x11CC7A20)
#define DMLACPHJKGC_SET_NODESTATE_OFFSET UNITYSDK_OFFSET(0x11CC7A40)
#define DMLACPHJKGC_SET_PASSEDPROGRESS_OFFSET UNITYSDK_OFFSET(0x11CC7A60)

inline static constexpr unsigned int DMLACPHJKGC_TypeDefinitionIndex = 86603;

	class DMLACPHJKGC : public ::System::Object
	{
	public:
		::R3::Observable_1<::System::Boolean>* _IsFirstNode_k__BackingField; // 0x10
		::R3::Observable_1<::JGMPIKFHIPE>* _MonsterType_k__BackingField; // 0x18
		::R3::Observable_1<::RPG::Client::DiceyDungeon::DiceyDungeonLevelProgressNodeState>* _NodeState_k__BackingField; // 0x20
		::R3::Observable_1<::System::Single>* _PassedProgress_k__BackingField; // 0x28
		::System::Boolean GFAMGLFOMGI; // 0x30
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMLACPHJKGC_CTOR_OFFSET))(this);
		}

		::R3::Observable_1<::JGMPIKFHIPE>* get_MonsterType()
		{
			return ((::R3::Observable_1<::JGMPIKFHIPE>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DMLACPHJKGC_GET_MONSTERTYPE_OFFSET))(this);
		}

		::System::Void set_MonsterType(::R3::Observable_1<::JGMPIKFHIPE>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::JGMPIKFHIPE>*))((::PBYTE)hIl2Cpp + DMLACPHJKGC_SET_MONSTERTYPE_OFFSET))(this, a1);
		}

		::R3::Observable_1<::RPG::Client::DiceyDungeon::DiceyDungeonLevelProgressNodeState>* get_NodeState()
		{
			return ((::R3::Observable_1<::RPG::Client::DiceyDungeon::DiceyDungeonLevelProgressNodeState>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DMLACPHJKGC_GET_NODESTATE_OFFSET))(this);
		}

		::System::Void set_NodeState(::R3::Observable_1<::RPG::Client::DiceyDungeon::DiceyDungeonLevelProgressNodeState>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::RPG::Client::DiceyDungeon::DiceyDungeonLevelProgressNodeState>*))((::PBYTE)hIl2Cpp + DMLACPHJKGC_SET_NODESTATE_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Single>* get_PassedProgress()
		{
			return ((::R3::Observable_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DMLACPHJKGC_GET_PASSEDPROGRESS_OFFSET))(this);
		}

		::System::Void set_PassedProgress(::R3::Observable_1<::System::Single>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Single>*))((::PBYTE)hIl2Cpp + DMLACPHJKGC_SET_PASSEDPROGRESS_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* get_IsFirstNode()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DMLACPHJKGC_GET_ISFIRSTNODE_OFFSET))(this);
		}

		::System::Void set_IsFirstNode(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + DMLACPHJKGC_SET_ISFIRSTNODE_OFFSET))(this, a1);
		}

		static ::DMLACPHJKGC* BPLPBPMEODA(::JGMPIKFHIPE a1, ::RPG::Client::DiceyDungeon::DiceyDungeonLevelProgressNodeState a2, ::System::Boolean a3)
		{
			return ((::DMLACPHJKGC*(*)(::JGMPIKFHIPE, ::RPG::Client::DiceyDungeon::DiceyDungeonLevelProgressNodeState, ::System::Boolean))((::PBYTE)hIl2Cpp + DMLACPHJKGC_BPLPBPMEODA_OFFSET))(a1, a2, a3);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMLACPHJKGC_DISPOSE_OFFSET))(this);
		}

	};
