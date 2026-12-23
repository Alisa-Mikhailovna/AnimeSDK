#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonFlowOperationResult.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class KLGHLPLDDCD;
class KOHLMIBGFJM;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define KOHLMIBGFJM___C__DISPLAYCLASS25_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC4FCB70)
#define KOHLMIBGFJM___C__DISPLAYCLASS25_0__FINISHNODEASYNC_B__0_OFFSET UNITYSDK_OFFSET(0xC4FDF80)
#define KOHLMIBGFJM___C__DISPLAYCLASS25_0__FINISHNODEASYNC_B__1_OFFSET UNITYSDK_OFFSET(0xC4FE080)
#define KOHLMIBGFJM___C__DISPLAYCLASS25_0__FINISHNODEASYNC_B__2_OFFSET UNITYSDK_OFFSET(0xC4FE070)

inline static constexpr unsigned int KOHLMIBGFJM___c__DisplayClass25_0_TypeDefinitionIndex = 86071;

	class KOHLMIBGFJM___c__DisplayClass25_0 : public ::System::Object
	{
	public:
		::KOHLMIBGFJM* __4__this; // 0x10
		::System::Action* finishBattle; // 0x18
		::System::Action* closeBattle; // 0x20
		::KLGHLPLDDCD* settlement; // 0x28
		::System::Action_1<::System::Action*>* __9__2; // 0x30
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOHLMIBGFJM___C__DISPLAYCLASS25_0_CTOR_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult> _FinishNodeAsync_b__0(::System::Threading::CancellationToken a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult>(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + KOHLMIBGFJM___C__DISPLAYCLASS25_0__FINISHNODEASYNC_B__0_OFFSET))(this, a1);
		}

		::System::Void _FinishNodeAsync_b__2(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + KOHLMIBGFJM___C__DISPLAYCLASS25_0__FINISHNODEASYNC_B__2_OFFSET))(this, a1);
		}

		::System::Void _FinishNodeAsync_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOHLMIBGFJM___C__DISPLAYCLASS25_0__FINISHNODEASYNC_B__1_OFFSET))(this);
		}

	};
