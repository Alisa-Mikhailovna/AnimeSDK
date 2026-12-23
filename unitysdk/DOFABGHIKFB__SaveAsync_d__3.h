#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
class AHKCPHPIMHB;
class DOFABGHIKFB;
class ECBEBJPBFDB;
class MPAJNPPLKMP;
namespace System { class Object; }
namespace System { class String; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define DOFABGHIKFB__SAVEASYNC_D__3_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x2182540)
#define DOFABGHIKFB__SAVEASYNC_D__3_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int DOFABGHIKFB__SaveAsync_d__3_TypeDefinitionIndex = 87729;

	struct alignas(8) DOFABGHIKFB__SaveAsync_d__3
	{
		::System::Object* __u__1; // 0x10
		::System::Byte _padding0[0x10];
		::DOFABGHIKFB* __4__this; // 0x28
		::AHKCPHPIMHB* archive; // 0x30
		::System::String* gameTransNo; // 0x38
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::ECBEBJPBFDB*> __t__builder; // 0x40
		::System::Byte _padding1[0x10];
		::MPAJNPPLKMP* statistics; // 0x58
		::System::Int32 __1__state; // 0x60
		::System::UInt32 completedLevelID; // 0x64
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOFABGHIKFB__SAVEASYNC_D__3_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + DOFABGHIKFB__SAVEASYNC_D__3_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
