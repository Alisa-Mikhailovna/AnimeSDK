#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonCastOutcome.h"
#include "unitysdk/System/Object.h"
class OKIBCDEFAAM;
namespace System { class Object; }

#define ILKDKIMGEEK___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xBE707E0)
#define ILKDKIMGEEK___C_CTOR_OFFSET UNITYSDK_OFFSET(0xBE70820)
#define ILKDKIMGEEK___C___CCTOR_B__8_0_OFFSET UNITYSDK_OFFSET(0xBE70830)

inline static constexpr unsigned int ILKDKIMGEEK___c_TypeDefinitionIndex = 81094;

	class ILKDKIMGEEK___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x774A0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ILKDKIMGEEK___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILKDKIMGEEK___C_CTOR_OFFSET))(this);
		}

		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCastOutcome __cctor_b__8_0(::OKIBCDEFAAM* a1, ::System::Object* a2)
		{
			return ((::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCastOutcome(*)(::PVOID, ::OKIBCDEFAAM*, ::System::Object*))((::PBYTE)hIl2Cpp + ILKDKIMGEEK___C___CCTOR_B__8_0_OFFSET))(this, a1, a2);
		}

	};
