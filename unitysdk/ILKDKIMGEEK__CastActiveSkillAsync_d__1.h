#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonCastOutcome.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Nullable_1.h"
class ILKDKIMGEEK;
class OKIBCDEFAAM;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define ILKDKIMGEEK__CASTACTIVESKILLASYNC_D__1_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x11E10)
#define ILKDKIMGEEK__CASTACTIVESKILLASYNC_D__1_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int ILKDKIMGEEK__CastActiveSkillAsync_d__1_TypeDefinitionIndex = 81095;

	struct alignas(8) ILKDKIMGEEK__CastActiveSkillAsync_d__1
	{
		::ILKDKIMGEEK* __4__this; // 0x10
		::OKIBCDEFAAM* parentCastEntity; // 0x18
		::System::Threading::CancellationToken cancellationToken; // 0x20
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCastOutcome> __t__builder; // 0x28
		::System::Byte _padding0[0x10];
		::System::Object* __u__1; // 0x40
		::System::Byte _padding1[0x8];
		::Il2CppArray<::RPG::GameCore::FixPoint>* skillEffectParamListOverride; // 0x50
		::System::Nullable_1<::System::Int32> sourceSkillBoardConsumedDiceValue; // 0x58
		::System::Int32 __1__state; // 0x60
		::System::Nullable_1<::System::Int32> sourceSkillBoardAccumulatedPoints; // 0x64
		::System::Boolean sourceSkillBoardIsRepeatTrigger; // 0x6C
		::System::Byte _padding2[0x3];
		::System::Int32 casterRuntimeID; // 0x70
		::System::Int32 skillRuntimeID; // 0x74
		::System::Int32 sourceSkillBoardRuntimeID; // 0x78
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILKDKIMGEEK__CASTACTIVESKILLASYNC_D__1_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + ILKDKIMGEEK__CASTACTIVESKILLASYNC_D__1_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
