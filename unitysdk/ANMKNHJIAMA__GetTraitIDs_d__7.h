#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class ANMKNHJIAMA;
namespace System { class Object; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define ANMKNHJIAMA__GETTRAITIDS_D__7_CTOR_OFFSET UNITYSDK_OFFSET(0x170C5E80)
#define ANMKNHJIAMA__GETTRAITIDS_D__7_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x170C5FE0)
#define ANMKNHJIAMA__GETTRAITIDS_D__7_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_UINT32__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x170C66B0)
#define ANMKNHJIAMA__GETTRAITIDS_D__7_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_UINT32__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x170C6620)
#define ANMKNHJIAMA__GETTRAITIDS_D__7_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x170C6720)
#define ANMKNHJIAMA__GETTRAITIDS_D__7_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x170C6680)
#define ANMKNHJIAMA__GETTRAITIDS_D__7_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x170C6630)
#define ANMKNHJIAMA__GETTRAITIDS_D__7_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x170C5EA0)
#define ANMKNHJIAMA__GETTRAITIDS_D__7___M__FINALLY1_OFFSET UNITYSDK_OFFSET(0x170C5EE0)

inline static constexpr unsigned int ANMKNHJIAMA__GetTraitIDs_d__7_TypeDefinitionIndex = 67830;

	class ANMKNHJIAMA__GetTraitIDs_d__7 : public ::System::Object
	{
	public:
		::System::Collections::Generic::IEnumerator_1<::ANMKNHJIAMA*>* __7__wrap1; // 0x10
		::System::Int32 __l__initialThreadId; // 0x18
		::System::Int32 __1__state; // 0x1C
		::System::UInt32 __2__current; // 0x20
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ANMKNHJIAMA__GETTRAITIDS_D__7_CTOR_OFFSET))(this, a1);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANMKNHJIAMA__GETTRAITIDS_D__7_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANMKNHJIAMA__GETTRAITIDS_D__7_MOVENEXT_OFFSET))(this);
		}

		::System::Void __m__Finally1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANMKNHJIAMA__GETTRAITIDS_D__7___M__FINALLY1_OFFSET))(this);
		}

		::System::UInt32 System_Collections_Generic_IEnumerator_System_UInt32__get_Current()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + ANMKNHJIAMA__GETTRAITIDS_D__7_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_UINT32__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANMKNHJIAMA__GETTRAITIDS_D__7_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANMKNHJIAMA__GETTRAITIDS_D__7_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::System::UInt32>* System_Collections_Generic_IEnumerable_System_UInt32__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANMKNHJIAMA__GETTRAITIDS_D__7_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_UINT32__GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANMKNHJIAMA__GETTRAITIDS_D__7_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}

	};
