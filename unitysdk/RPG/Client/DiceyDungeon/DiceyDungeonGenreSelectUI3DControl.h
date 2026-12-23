#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LFKBKMDMAEM.h"
#include "unitysdk/System/ValueTuple_2.h"
class CPIFEJPFHFA;
class HIKAAGHELPH;
class JDJIDCGFMNA;
class JJLLMEENHJC;
class KMBDJPOGAJE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class Transform; }

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENRESELECTUI3DCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDF4A3C0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENRESELECTUI3DCONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xDF49B00)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENRESELECTUI3DCONTROL__HASCLIP_OFFSET UNITYSDK_OFFSET(0xDF4A340)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENRESELECTUI3DCONTROL__HOLDENTRANCEATBEGIN_OFFSET UNITYSDK_OFFSET(0xDF49E10)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENRESELECTUI3DCONTROL__ONINITIALMODELREADY_OFFSET UNITYSDK_OFFSET(0xDF4A200)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENRESELECTUI3DCONTROL__POPULATING_OFFSET UNITYSDK_OFFSET(0xDF49F20)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENRESELECTUI3DCONTROL___BINDING_B__5_1_OFFSET UNITYSDK_OFFSET(0xDF4A400)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENRESELECTUI3DCONTROL___POPULATING_B__6_1_OFFSET UNITYSDK_OFFSET(0xDF4A540)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENRESELECTUI3DCONTROL___POPULATING_B__6_2_OFFSET UNITYSDK_OFFSET(0xDF4A550)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENRESELECTUI3DCONTROL___POPULATING_B__6_3_OFFSET UNITYSDK_OFFSET(0xDF4A5B0)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonGenreSelectUI3DControl_TypeDefinitionIndex = 86456;

	class DiceyDungeonGenreSelectUI3DControl
	{
	public:
		::UnityEngine::Transform* _ModelRoot; // 0x60
		::UnityEngine::Animation* _RootAnimation; // 0x68
		::System::Boolean _HasPlayedEntrance; // 0x70
		::System::Boolean _ReplayOnActivate; // 0x71
		// static const ::System::String* _EntranceClip; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENRESELECTUI3DCONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENRESELECTUI3DCONTROL__BINDING_OFFSET))(this, a1);
		}

		::System::Void _Populating(::JJLLMEENHJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JJLLMEENHJC*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENRESELECTUI3DCONTROL__POPULATING_OFFSET))(this, a1);
		}

		::System::Void _OnInitialModelReady()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENRESELECTUI3DCONTROL__ONINITIALMODELREADY_OFFSET))(this);
		}

		::System::Void _HoldEntranceAtBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENRESELECTUI3DCONTROL__HOLDENTRANCEATBEGIN_OFFSET))(this);
		}

		static ::System::Boolean _HasClip(::UnityEngine::Animation* a1, ::System::String* a2)
		{
			return ((::System::Boolean(*)(::UnityEngine::Animation*, ::System::String*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENRESELECTUI3DCONTROL__HASCLIP_OFFSET))(a1, a2);
		}

		::System::Void __Binding_b__5_1(::UnityEngine::Transform* a1, ::System::ValueTuple_2<::System::Collections::Generic::IReadOnlyList_1<::JDJIDCGFMNA*>*, ::System::UInt32> a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::System::ValueTuple_2<::System::Collections::Generic::IReadOnlyList_1<::JDJIDCGFMNA*>*, ::System::UInt32>))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENRESELECTUI3DCONTROL___BINDING_B__5_1_OFFSET))(this, a1, a2);
		}

		::System::Void __Populating_b__6_1(::LFKBKMDMAEM a1)
		{
			return ((::System::Void(*)(::PVOID, ::LFKBKMDMAEM))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENRESELECTUI3DCONTROL___POPULATING_B__6_1_OFFSET))(this, a1);
		}

		::System::Boolean __Populating_b__6_2(::LFKBKMDMAEM a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::LFKBKMDMAEM))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENRESELECTUI3DCONTROL___POPULATING_B__6_2_OFFSET))(this, a1);
		}

		::System::Void __Populating_b__6_3(::LFKBKMDMAEM a1)
		{
			return ((::System::Void(*)(::PVOID, ::LFKBKMDMAEM))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENRESELECTUI3DCONTROL___POPULATING_B__6_3_OFFSET))(this, a1);
		}

	};
}
