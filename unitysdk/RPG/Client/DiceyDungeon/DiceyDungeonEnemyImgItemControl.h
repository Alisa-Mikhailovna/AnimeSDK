#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KMLEEEFFDAB_StateType.h"
#include "unitysdk/LFKBKMDMAEM.h"
class HIKAAGHELPH;
class JJLLMEENHJC;
class KMLEEEFFDAB;
namespace R3 { template <typename T> class Observable_1; }
namespace RPG::Client { class UIStateCtrl; }
namespace System { class String; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class Canvas; }

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONENEMYIMGITEMCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDF44C00)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONENEMYIMGITEMCONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xDF44340)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONENEMYIMGITEMCONTROL__CONVERTSTATETOSTATENAME_OFFSET UNITYSDK_OFFSET(0xDF44B20)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONENEMYIMGITEMCONTROL__POPULATING_OFFSET UNITYSDK_OFFSET(0xDF44640)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONENEMYIMGITEMCONTROL___BINDING_B__8_1_OFFSET UNITYSDK_OFFSET(0xDF44C60)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONENEMYIMGITEMCONTROL___POPULATING_B__9_0_OFFSET UNITYSDK_OFFSET(0xDF44CA0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONENEMYIMGITEMCONTROL___POPULATING_B__9_1_OFFSET UNITYSDK_OFFSET(0xDF44D40)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonEnemyImgItemControl_TypeDefinitionIndex = 86465;

	class DiceyDungeonEnemyImgItemControl
	{
	public:
		::RPG::Client::UIStateCtrl* _StateCtrl; // 0x60
		::System::String* _StateDefault; // 0x68
		::System::String* _StateLocked; // 0x70
		::System::String* _StateFinish; // 0x78
		::UnityEngine::Animation* _Animation; // 0x80
		::UnityEngine::Canvas* _Canvas; // 0x88
		::System::Int32 _SortingOrderDefault; // 0x90
		::System::Int32 _SortingOrderForeground; // 0x94
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONENEMYIMGITEMCONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONENEMYIMGITEMCONTROL__BINDING_OFFSET))(this, a1);
		}

		::System::Void _Populating(::JJLLMEENHJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JJLLMEENHJC*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONENEMYIMGITEMCONTROL__POPULATING_OFFSET))(this, a1);
		}

		::System::String* _ConvertStateToStateName(::KMLEEEFFDAB_StateType a1)
		{
			return ((::System::String*(*)(::PVOID, ::KMLEEEFFDAB_StateType))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONENEMYIMGITEMCONTROL__CONVERTSTATETOSTATENAME_OFFSET))(this, a1);
		}

		::System::Void __Binding_b__8_1(::UnityEngine::Canvas* a1, ::KMLEEEFFDAB_StateType a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Canvas*, ::KMLEEEFFDAB_StateType))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONENEMYIMGITEMCONTROL___BINDING_B__8_1_OFFSET))(this, a1, a2);
		}

		::R3::Observable_1<::System::String*>* __Populating_b__9_0(::KMLEEEFFDAB* a1)
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID, ::KMLEEEFFDAB*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONENEMYIMGITEMCONTROL___POPULATING_B__9_0_OFFSET))(this, a1);
		}

		::System::Boolean __Populating_b__9_1(::LFKBKMDMAEM a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::LFKBKMDMAEM))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONENEMYIMGITEMCONTROL___POPULATING_B__9_1_OFFSET))(this, a1);
		}

	};
}
