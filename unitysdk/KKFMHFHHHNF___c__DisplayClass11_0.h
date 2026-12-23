#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonCamp.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
class KKFMHFHHHNF;

#define KKFMHFHHHNF___C__DISPLAYCLASS11_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC4035C0)
#define KKFMHFHHHNF___C__DISPLAYCLASS11_0___ONSKILLHITPHASEBEGINASYNC_B__0_OFFSET UNITYSDK_OFFSET(0xC4035D0)

inline static constexpr unsigned int KKFMHFHHHNF___c__DisplayClass11_0_TypeDefinitionIndex = 86213;

	class KKFMHFHHHNF___c__DisplayClass11_0 : public ::System::Object
	{
	public:
		::KKFMHFHHHNF* __4__this; // 0x10
		::System::Threading::CancellationToken cancellationToken; // 0x18
		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp casterSide; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKFMHFHHHNF___C__DISPLAYCLASS11_0_CTOR_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask __OnSkillHitPhaseBeginAsync_b__0()
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + KKFMHFHHHNF___C__DISPLAYCLASS11_0___ONSKILLHITPHASEBEGINASYNC_B__0_OFFSET))(this);
		}

	};
