#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class IBAKKNIAKBD;
class NNDAJDLAHNC;
namespace System { class Object; }

#define IBAKKNIAKBD___ENTERSTEP1_D__12_CTOR_OFFSET UNITYSDK_OFFSET(0x17914D30)
#define IBAKKNIAKBD___ENTERSTEP1_D__12_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x17915460)
#define IBAKKNIAKBD___ENTERSTEP1_D__12_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_WORK_IASYNCWORKSTEPRESULT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x17915770)
#define IBAKKNIAKBD___ENTERSTEP1_D__12_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x179157D0)
#define IBAKKNIAKBD___ENTERSTEP1_D__12_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x17915780)
#define IBAKKNIAKBD___ENTERSTEP1_D__12_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17915450)

inline static constexpr unsigned int IBAKKNIAKBD___EnterStep1_d__12_TypeDefinitionIndex = 63491;

	class IBAKKNIAKBD___EnterStep1_d__12 : public ::System::Object
	{
	public:
		::IBAKKNIAKBD* __4__this; // 0x10
		::NNDAJDLAHNC* __2__current; // 0x18
		::System::Int32 __1__state; // 0x20
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IBAKKNIAKBD___ENTERSTEP1_D__12_CTOR_OFFSET))(this, a1);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBAKKNIAKBD___ENTERSTEP1_D__12_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IBAKKNIAKBD___ENTERSTEP1_D__12_MOVENEXT_OFFSET))(this);
		}

		::NNDAJDLAHNC* System_Collections_Generic_IEnumerator_RPG_Work_IAsyncWorkStepResult__get_Current()
		{
			return ((::NNDAJDLAHNC*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBAKKNIAKBD___ENTERSTEP1_D__12_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_WORK_IASYNCWORKSTEPRESULT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBAKKNIAKBD___ENTERSTEP1_D__12_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBAKKNIAKBD___ENTERSTEP1_D__12_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

	};
