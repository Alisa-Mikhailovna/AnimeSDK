#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonFlowOperationResult.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class KOHLMIBGFJM;

#define KOHLMIBGFJM___C__DISPLAYCLASS17_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC4FC030)
#define KOHLMIBGFJM___C__DISPLAYCLASS17_0__STARTSTORYLEVELASYNC_B__0_OFFSET UNITYSDK_OFFSET(0xC4FDAC0)

inline static constexpr unsigned int KOHLMIBGFJM___c__DisplayClass17_0_TypeDefinitionIndex = 86064;

	class KOHLMIBGFJM___c__DisplayClass17_0 : public ::System::Object
	{
	public:
		::KOHLMIBGFJM* __4__this; // 0x10
		::System::UInt32 levelID; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOHLMIBGFJM___C__DISPLAYCLASS17_0_CTOR_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult> _StartStoryLevelAsync_b__0(::System::Threading::CancellationToken a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult>(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + KOHLMIBGFJM___C__DISPLAYCLASS17_0__STARTSTORYLEVELASYNC_B__0_OFFSET))(this, a1);
		}

	};
