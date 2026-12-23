#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class GDMONJOAKHD;
namespace System { class Object; }

#define GDMONJOAKHD__PERSISTENTLOAD_D__51_CTOR_OFFSET UNITYSDK_OFFSET(0x17435650)
#define GDMONJOAKHD__PERSISTENTLOAD_D__51_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1743EAB0)
#define GDMONJOAKHD__PERSISTENTLOAD_D__51_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1743EC60)
#define GDMONJOAKHD__PERSISTENTLOAD_D__51_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1743ECC0)
#define GDMONJOAKHD__PERSISTENTLOAD_D__51_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1743EC70)
#define GDMONJOAKHD__PERSISTENTLOAD_D__51_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1743EAA0)

inline static constexpr unsigned int GDMONJOAKHD__PersistentLoad_d__51_TypeDefinitionIndex = 77192;

	class GDMONJOAKHD__PersistentLoad_d__51 : public ::System::Object
	{
	public:
		::GDMONJOAKHD* __4__this; // 0x10
		::System::Object* __2__current; // 0x18
		::System::Int32 __1__state; // 0x20
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GDMONJOAKHD__PERSISTENTLOAD_D__51_CTOR_OFFSET))(this, a1);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDMONJOAKHD__PERSISTENTLOAD_D__51_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GDMONJOAKHD__PERSISTENTLOAD_D__51_MOVENEXT_OFFSET))(this);
		}

		::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDMONJOAKHD__PERSISTENTLOAD_D__51_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDMONJOAKHD__PERSISTENTLOAD_D__51_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDMONJOAKHD__PERSISTENTLOAD_D__51_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

	};
