#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKDIDBGBGMF.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
class AGJHAIDADBA;
class OFBJPFPNFBP;
namespace System { class Object; }

#define AGJHAIDADBA__MAINASYNC_D__3_CTOR_OFFSET UNITYSDK_OFFSET(0xF56AC90)
#define AGJHAIDADBA__MAINASYNC_D__3_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xF56B430)
#define AGJHAIDADBA__MAINASYNC_D__3_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_BOOLEAN___GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xF56BAC0)
#define AGJHAIDADBA__MAINASYNC_D__3_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xF56BB20)
#define AGJHAIDADBA__MAINASYNC_D__3_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xF56BAD0)
#define AGJHAIDADBA__MAINASYNC_D__3_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF56B420)

inline static constexpr unsigned int AGJHAIDADBA__MainAsync_d__3_TypeDefinitionIndex = 50831;

	class AGJHAIDADBA__MainAsync_d__3 : public ::System::Object
	{
	public:
		::FKDIDBGBGMF goalNode; // 0x10
		::System::Object* __8__1; // 0x20
		::OFBJPFPNFBP* container; // 0x28
		::AGJHAIDADBA* __4__this; // 0x30
		::FKDIDBGBGMF startNode; // 0x38
		::System::Single G; // 0x48
		::System::Nullable_1<::System::Boolean> __2__current; // 0x4C
		::System::Int32 __1__state; // 0x50
		::System::Single H; // 0x54
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AGJHAIDADBA__MAINASYNC_D__3_CTOR_OFFSET))(this, a1);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGJHAIDADBA__MAINASYNC_D__3_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AGJHAIDADBA__MAINASYNC_D__3_MOVENEXT_OFFSET))(this);
		}

		::System::Nullable_1<::System::Boolean> System_Collections_Generic_IEnumerator_System_Boolean___get_Current()
		{
			return ((::System::Nullable_1<::System::Boolean>(*)(::PVOID))((::PBYTE)hIl2Cpp + AGJHAIDADBA__MAINASYNC_D__3_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_BOOLEAN___GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGJHAIDADBA__MAINASYNC_D__3_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + AGJHAIDADBA__MAINASYNC_D__3_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

	};
