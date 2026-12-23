#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonCastOutcome.h"
#include "unitysdk/System/Object.h"
class OKIBCDEFAAM;
namespace System { class Object; }

#define NOKHGHCBDFE___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xCD9DE50)
#define NOKHGHCBDFE___C_CTOR_OFFSET UNITYSDK_OFFSET(0xCD9DE90)
#define NOKHGHCBDFE___C___CCTOR_B__14_0_OFFSET UNITYSDK_OFFSET(0xCD9DEA0)

inline static constexpr unsigned int NOKHGHCBDFE___c_TypeDefinitionIndex = 81087;

	class NOKHGHCBDFE___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x49040);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NOKHGHCBDFE___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOKHGHCBDFE___C_CTOR_OFFSET))(this);
		}

		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCastOutcome __cctor_b__14_0(::OKIBCDEFAAM* a1, ::System::Object* a2)
		{
			return ((::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCastOutcome(*)(::PVOID, ::OKIBCDEFAAM*, ::System::Object*))((::PBYTE)hIl2Cpp + NOKHGHCBDFE___C___CCTOR_B__14_0_OFFSET))(this, a1, a2);
		}

	};
