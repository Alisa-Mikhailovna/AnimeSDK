#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonFlowOperationResult.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class KOHLMIBGFJM;
namespace System { class Action; }

#define KOHLMIBGFJM___C__DISPLAYCLASS24_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC4FC9F0)
#define KOHLMIBGFJM___C__DISPLAYCLASS24_0__EXITRESULTASYNC_B__0_OFFSET UNITYSDK_OFFSET(0xC4FDC40)

inline static constexpr unsigned int KOHLMIBGFJM___c__DisplayClass24_0_TypeDefinitionIndex = 86068;

	class KOHLMIBGFJM___c__DisplayClass24_0 : public ::System::Object
	{
	public:
		::KOHLMIBGFJM* __4__this; // 0x10
		::System::Action* closeResultWindow; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOHLMIBGFJM___C__DISPLAYCLASS24_0_CTOR_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult> _ExitResultAsync_b__0(::System::Threading::CancellationToken a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult>(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + KOHLMIBGFJM___C__DISPLAYCLASS24_0__EXITRESULTASYNC_B__0_OFFSET))(this, a1);
		}

	};
