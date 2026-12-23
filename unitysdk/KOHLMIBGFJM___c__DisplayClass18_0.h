#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonFlowOperationResult.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class KOHLMIBGFJM;
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define KOHLMIBGFJM___C__DISPLAYCLASS18_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC4FC1C0)
#define KOHLMIBGFJM___C__DISPLAYCLASS18_0__STARTCHALLENGELEVELASYNC_B__0_OFFSET UNITYSDK_OFFSET(0xC4FDB30)

inline static constexpr unsigned int KOHLMIBGFJM___c__DisplayClass18_0_TypeDefinitionIndex = 86065;

	class KOHLMIBGFJM___c__DisplayClass18_0 : public ::System::Object
	{
	public:
		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* submittedSkillIDs; // 0x10
		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* submittedMiracleIDs; // 0x18
		::KOHLMIBGFJM* __4__this; // 0x20
		::System::UInt32 levelID; // 0x28
		::System::UInt32 avatarID; // 0x2C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOHLMIBGFJM___C__DISPLAYCLASS18_0_CTOR_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult> _StartChallengeLevelAsync_b__0(::System::Threading::CancellationToken a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult>(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + KOHLMIBGFJM___C__DISPLAYCLASS18_0__STARTCHALLENGELEVELASYNC_B__0_OFFSET))(this, a1);
		}

	};
