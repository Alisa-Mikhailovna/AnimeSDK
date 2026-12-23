#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JGMPIKFHIPE.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonLevelProgressNodeState.h"
#include "unitysdk/LFKBKMDMAEM.h"
class ALDDCADPNFN;
class HIKAAGHELPH;
class JJLLMEENHJC;
namespace R3 { template <typename T> class Observable_1; }
namespace RPG::Client { class UIStateCtrl; }
namespace System { class String; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Slider; }

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSNODECONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDF597B0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSNODECONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xDF58C50)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSNODECONTROL__CONVERTMONSTERTYPETOSTATE_OFFSET UNITYSDK_OFFSET(0xDF596D0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSNODECONTROL__CONVERTNODESTATETOSTATE_OFFSET UNITYSDK_OFFSET(0xDF59740)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSNODECONTROL__POPULATING_OFFSET UNITYSDK_OFFSET(0xDF59110)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSNODECONTROL___POPULATING_B__12_0_OFFSET UNITYSDK_OFFSET(0xDF59850)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSNODECONTROL___POPULATING_B__12_1_OFFSET UNITYSDK_OFFSET(0xDF598F0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSNODECONTROL___POPULATING_B__12_3_OFFSET UNITYSDK_OFFSET(0xDF599D0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSNODECONTROL___POPULATING_B__12_4_OFFSET UNITYSDK_OFFSET(0xDF59A70)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonLevelProgressNodeControl_TypeDefinitionIndex = 86462;

	class DiceyDungeonLevelProgressNodeControl
	{
	public:
		::RPG::Client::UIStateCtrl* _TypeState; // 0x60
		::RPG::Client::UIStateCtrl* _ProgressState; // 0x68
		::System::String* _StateTypeNormal; // 0x70
		::System::String* _StateTypeElite; // 0x78
		::System::String* _StateTypeBoss; // 0x80
		::System::String* _StateProgressCurrent; // 0x88
		::System::String* _StateProgressFinish; // 0x90
		::System::String* _StateProgressUnfinish; // 0x98
		::UnityEngine::UI::Slider* _PassedProgress; // 0xA0
		::UnityEngine::RectTransform* _LineBlank; // 0xA8
		::UnityEngine::Animation* _Animation; // 0xB0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSNODECONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSNODECONTROL__BINDING_OFFSET))(this, a1);
		}

		::System::Void _Populating(::JJLLMEENHJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JJLLMEENHJC*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSNODECONTROL__POPULATING_OFFSET))(this, a1);
		}

		::System::String* _ConvertMonsterTypeToState(::JGMPIKFHIPE a1)
		{
			return ((::System::String*(*)(::PVOID, ::JGMPIKFHIPE))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSNODECONTROL__CONVERTMONSTERTYPETOSTATE_OFFSET))(this, a1);
		}

		::System::String* _ConvertNodeStateToState(::RPG::Client::DiceyDungeon::DiceyDungeonLevelProgressNodeState a1)
		{
			return ((::System::String*(*)(::PVOID, ::RPG::Client::DiceyDungeon::DiceyDungeonLevelProgressNodeState))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSNODECONTROL__CONVERTNODESTATETOSTATE_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::String*>* __Populating_b__12_0(::ALDDCADPNFN* a1)
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID, ::ALDDCADPNFN*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSNODECONTROL___POPULATING_B__12_0_OFFSET))(this, a1);
		}

		::System::Boolean __Populating_b__12_1(::LFKBKMDMAEM a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::LFKBKMDMAEM))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSNODECONTROL___POPULATING_B__12_1_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::String*>* __Populating_b__12_3(::ALDDCADPNFN* a1)
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID, ::ALDDCADPNFN*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSNODECONTROL___POPULATING_B__12_3_OFFSET))(this, a1);
		}

		::System::Boolean __Populating_b__12_4(::LFKBKMDMAEM a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::LFKBKMDMAEM))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSNODECONTROL___POPULATING_B__12_4_OFFSET))(this, a1);
		}

	};
}
