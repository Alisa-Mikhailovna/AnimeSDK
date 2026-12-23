#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"
namespace System { class Object; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define LEAEAGIIDKO__ENUMERATESKILLLEVELS_D__3_CTOR_OFFSET UNITYSDK_OFFSET(0xC62F120)
#define LEAEAGIIDKO__ENUMERATESKILLLEVELS_D__3_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xC62F190)
#define LEAEAGIIDKO__ENUMERATESKILLLEVELS_D__3_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_VALUETUPLE_SYSTEM_UINT32_SYSTEM_UINT32___GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xC62F240)
#define LEAEAGIIDKO__ENUMERATESKILLLEVELS_D__3_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_VALUETUPLE_SYSTEM_UINT32_SYSTEM_UINT32___GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xC62F1B0)
#define LEAEAGIIDKO__ENUMERATESKILLLEVELS_D__3_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xC62F2B0)
#define LEAEAGIIDKO__ENUMERATESKILLLEVELS_D__3_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xC62F210)
#define LEAEAGIIDKO__ENUMERATESKILLLEVELS_D__3_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xC62F1C0)
#define LEAEAGIIDKO__ENUMERATESKILLLEVELS_D__3_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC62F180)

inline static constexpr unsigned int LEAEAGIIDKO__EnumerateSkillLevels_d__3_TypeDefinitionIndex = 54213;

	class LEAEAGIIDKO__EnumerateSkillLevels_d__3 : public ::System::Object
	{
	public:
		::System::Int32 __1__state; // 0x10
		::System::ValueTuple_2<::System::UInt32, ::System::UInt32> __2__current; // 0x14
		::System::Int32 __l__initialThreadId; // 0x1C
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LEAEAGIIDKO__ENUMERATESKILLLEVELS_D__3_CTOR_OFFSET))(this, a1);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEAEAGIIDKO__ENUMERATESKILLLEVELS_D__3_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LEAEAGIIDKO__ENUMERATESKILLLEVELS_D__3_MOVENEXT_OFFSET))(this);
		}

		::System::ValueTuple_2<::System::UInt32, ::System::UInt32> System_Collections_Generic_IEnumerator_System_ValueTuple_System_UInt32_System_UInt32___get_Current()
		{
			return ((::System::ValueTuple_2<::System::UInt32, ::System::UInt32>(*)(::PVOID))((::PBYTE)hIl2Cpp + LEAEAGIIDKO__ENUMERATESKILLLEVELS_D__3_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_VALUETUPLE_SYSTEM_UINT32_SYSTEM_UINT32___GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEAEAGIIDKO__ENUMERATESKILLLEVELS_D__3_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + LEAEAGIIDKO__ENUMERATESKILLLEVELS_D__3_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::System::ValueTuple_2<::System::UInt32, ::System::UInt32>>* System_Collections_Generic_IEnumerable_System_ValueTuple_System_UInt32_System_UInt32___GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::System::ValueTuple_2<::System::UInt32, ::System::UInt32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LEAEAGIIDKO__ENUMERATESKILLLEVELS_D__3_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_VALUETUPLE_SYSTEM_UINT32_SYSTEM_UINT32___GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + LEAEAGIIDKO__ENUMERATESKILLLEVELS_D__3_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}

	};
