#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class NNDAJDLAHNC;
namespace System { class Action; }
namespace System { class Object; }

#define MPJFIPNGENE___INVOKEACTION_WORK_D__29_CTOR_OFFSET UNITYSDK_OFFSET(0x20DCEF80)
#define MPJFIPNGENE___INVOKEACTION_WORK_D__29_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x20DD0140)
#define MPJFIPNGENE___INVOKEACTION_WORK_D__29_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_WORK_IASYNCWORKSTEPRESULT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x20DD0180)
#define MPJFIPNGENE___INVOKEACTION_WORK_D__29_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x20DD01E0)
#define MPJFIPNGENE___INVOKEACTION_WORK_D__29_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x20DD0190)
#define MPJFIPNGENE___INVOKEACTION_WORK_D__29_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x20DD0130)

inline static constexpr unsigned int MPJFIPNGENE___InvokeAction_Work_d__29_TypeDefinitionIndex = 45832;

	class MPJFIPNGENE___InvokeAction_Work_d__29 : public ::System::Object
	{
	public:
		::System::Action* action; // 0x10
		::NNDAJDLAHNC* __2__current; // 0x18
		::System::Int32 __1__state; // 0x20
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MPJFIPNGENE___INVOKEACTION_WORK_D__29_CTOR_OFFSET))(this, a1);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPJFIPNGENE___INVOKEACTION_WORK_D__29_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MPJFIPNGENE___INVOKEACTION_WORK_D__29_MOVENEXT_OFFSET))(this);
		}

		::NNDAJDLAHNC* System_Collections_Generic_IEnumerator_RPG_Work_IAsyncWorkStepResult__get_Current()
		{
			return ((::NNDAJDLAHNC*(*)(::PVOID))((::PBYTE)hIl2Cpp + MPJFIPNGENE___INVOKEACTION_WORK_D__29_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_WORK_IASYNCWORKSTEPRESULT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPJFIPNGENE___INVOKEACTION_WORK_D__29_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MPJFIPNGENE___INVOKEACTION_WORK_D__29_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

	};
