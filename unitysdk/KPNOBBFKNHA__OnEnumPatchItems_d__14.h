#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class KPNOBBFKNHA;
class LFCKLPMBGGI;
namespace System { class Object; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define KPNOBBFKNHA__ONENUMPATCHITEMS_D__14_CTOR_OFFSET UNITYSDK_OFFSET(0xC5914E0)
#define KPNOBBFKNHA__ONENUMPATCHITEMS_D__14_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xC5917C0)
#define KPNOBBFKNHA__ONENUMPATCHITEMS_D__14_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_CLIENT_BLOCKHPATCHINFO__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xC591D50)
#define KPNOBBFKNHA__ONENUMPATCHITEMS_D__14_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_BLOCKHPATCHINFO__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xC591CE0)
#define KPNOBBFKNHA__ONENUMPATCHITEMS_D__14_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xC591DD0)
#define KPNOBBFKNHA__ONENUMPATCHITEMS_D__14_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xC591D40)
#define KPNOBBFKNHA__ONENUMPATCHITEMS_D__14_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xC591CF0)
#define KPNOBBFKNHA__ONENUMPATCHITEMS_D__14_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC591680)
#define KPNOBBFKNHA__ONENUMPATCHITEMS_D__14___M__FINALLY1_OFFSET UNITYSDK_OFFSET(0xC5916C0)

inline static constexpr unsigned int KPNOBBFKNHA__OnEnumPatchItems_d__14_TypeDefinitionIndex = 61900;

	class KPNOBBFKNHA__OnEnumPatchItems_d__14 : public ::System::Object
	{
	public:
		::KPNOBBFKNHA* __4__this; // 0x10
		::LFCKLPMBGGI* __2__current; // 0x18
		::System::Collections::Generic::IEnumerator_1<::LFCKLPMBGGI*>* __7__wrap1; // 0x20
		::System::Int32 __1__state; // 0x28
		::System::Int32 __l__initialThreadId; // 0x2C
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KPNOBBFKNHA__ONENUMPATCHITEMS_D__14_CTOR_OFFSET))(this, a1);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPNOBBFKNHA__ONENUMPATCHITEMS_D__14_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KPNOBBFKNHA__ONENUMPATCHITEMS_D__14_MOVENEXT_OFFSET))(this);
		}

		::System::Void __m__Finally1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPNOBBFKNHA__ONENUMPATCHITEMS_D__14___M__FINALLY1_OFFSET))(this);
		}

		::LFCKLPMBGGI* System_Collections_Generic_IEnumerator_RPG_Client_BlockHPatchInfo__get_Current()
		{
			return ((::LFCKLPMBGGI*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPNOBBFKNHA__ONENUMPATCHITEMS_D__14_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_BLOCKHPATCHINFO__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPNOBBFKNHA__ONENUMPATCHITEMS_D__14_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPNOBBFKNHA__ONENUMPATCHITEMS_D__14_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::LFCKLPMBGGI*>* System_Collections_Generic_IEnumerable_RPG_Client_BlockHPatchInfo__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::LFCKLPMBGGI*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPNOBBFKNHA__ONENUMPATCHITEMS_D__14_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_CLIENT_BLOCKHPATCHINFO__GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPNOBBFKNHA__ONENUMPATCHITEMS_D__14_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}

	};
