#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonCamp.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class CMKMOLLHDCH;
class DEHDEDHEMMF;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace System::Threading { class CancellationTokenSource; }

#define DEHDEDHEMMF___COMPUTEPREVIEWASYNC_D__12_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x109340)
#define DEHDEDHEMMF___COMPUTEPREVIEWASYNC_D__12_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int DEHDEDHEMMF___ComputePreviewAsync_d__12_TypeDefinitionIndex = 86197;

	struct alignas(8) DEHDEDHEMMF___ComputePreviewAsync_d__12
	{
		::System::Object* __u__1; // 0x10
		::System::Byte _padding0[0x10];
		::System::Threading::CancellationTokenSource* _linkedCts_5__2; // 0x28
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::CMKMOLLHDCH*> __t__builder; // 0x30
		::System::Byte _padding1[0x10];
		::System::Threading::CancellationToken cancellationToken; // 0x48
		::System::Threading::CancellationToken _previewToken_5__3; // 0x50
		::DEHDEDHEMMF* __4__this; // 0x58
		::System::Int32 __1__state; // 0x60
		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp casterCamp; // 0x64
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEHDEDHEMMF___COMPUTEPREVIEWASYNC_D__12_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + DEHDEDHEMMF___COMPUTEPREVIEWASYNC_D__12_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
