#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class ABFENGEAJNE;
namespace RPG::Client { class FiveDimModule; }
namespace System { class Object; }

#define ABFENGEAJNE___OPENCUSTOMSCREENBLOCK_D__11_CTOR_OFFSET UNITYSDK_OFFSET(0xBA9FE80)
#define ABFENGEAJNE___OPENCUSTOMSCREENBLOCK_D__11_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xBA9FEB0)
#define ABFENGEAJNE___OPENCUSTOMSCREENBLOCK_D__11_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xBA9FFD0)
#define ABFENGEAJNE___OPENCUSTOMSCREENBLOCK_D__11_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xBAA0030)
#define ABFENGEAJNE___OPENCUSTOMSCREENBLOCK_D__11_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xBA9FFE0)
#define ABFENGEAJNE___OPENCUSTOMSCREENBLOCK_D__11_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBA9FEA0)

inline static constexpr unsigned int ABFENGEAJNE___OpenCustomScreenBlock_d__11_TypeDefinitionIndex = 62991;

	class ABFENGEAJNE___OpenCustomScreenBlock_d__11 : public ::System::Object
	{
	public:
		::RPG::Client::FiveDimModule* _fiveDimModule_5__2; // 0x10
		::ABFENGEAJNE* __4__this; // 0x18
		::System::Object* __2__current; // 0x20
		::System::Int32 __1__state; // 0x28
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ABFENGEAJNE___OPENCUSTOMSCREENBLOCK_D__11_CTOR_OFFSET))(this, a1);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABFENGEAJNE___OPENCUSTOMSCREENBLOCK_D__11_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ABFENGEAJNE___OPENCUSTOMSCREENBLOCK_D__11_MOVENEXT_OFFSET))(this);
		}

		::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + ABFENGEAJNE___OPENCUSTOMSCREENBLOCK_D__11_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABFENGEAJNE___OPENCUSTOMSCREENBLOCK_D__11_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + ABFENGEAJNE___OPENCUSTOMSCREENBLOCK_D__11_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

	};
