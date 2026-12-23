#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonStoryLevelProgress.h"
#include "unitysdk/System/Object.h"
class BOGALJJMKCM;

#define DCMMECFNOGI___C__DISPLAYCLASS18_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF873E40)
#define DCMMECFNOGI___C__DISPLAYCLASS18_0__CREATE_B__0_OFFSET UNITYSDK_OFFSET(0xF874480)

inline static constexpr unsigned int DCMMECFNOGI___c__DisplayClass18_0_TypeDefinitionIndex = 86023;

	class DCMMECFNOGI___c__DisplayClass18_0 : public ::System::Object
	{
	public:
		::System::UInt32 levelID; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCMMECFNOGI___C__DISPLAYCLASS18_0_CTOR_OFFSET))(this);
		}

		::RPG::Client::DiceyDungeon::DiceyDungeonStoryLevelProgress _Create_b__0(::BOGALJJMKCM* a1)
		{
			return ((::RPG::Client::DiceyDungeon::DiceyDungeonStoryLevelProgress(*)(::PVOID, ::BOGALJJMKCM*))((::PBYTE)hIl2Cpp + DCMMECFNOGI___C__DISPLAYCLASS18_0__CREATE_B__0_OFFSET))(this, a1);
		}

	};
