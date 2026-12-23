#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/RoadRash/MonoEffectConfig.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define HIKIBKBECKO__COLLECT_D__1_CTOR_OFFSET UNITYSDK_OFFSET(0x177BAB60)
#define HIKIBKBECKO__COLLECT_D__1_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x177BB5C0)
#define HIKIBKBECKO__COLLECT_D__1_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_STRING__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x177BBA70)
#define HIKIBKBECKO__COLLECT_D__1_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_STRING__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x177BBA00)
#define HIKIBKBECKO__COLLECT_D__1_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x177BBB10)
#define HIKIBKBECKO__COLLECT_D__1_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x177BBA60)
#define HIKIBKBECKO__COLLECT_D__1_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x177BBA10)
#define HIKIBKBECKO__COLLECT_D__1_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x177BB480)
#define HIKIBKBECKO__COLLECT_D__1___M__FINALLY1_OFFSET UNITYSDK_OFFSET(0x177BB4C0)

inline static constexpr unsigned int HIKIBKBECKO__Collect_d__1_TypeDefinitionIndex = 79458;

	class HIKIBKBECKO__Collect_d__1 : public ::System::Object
	{
	public:
		::RPG::Client::RoadRash::MonoEffectConfig config; // 0x10
		::RPG::Client::RoadRash::MonoEffectConfig __3__config; // 0x40
		::System::Collections::Generic::IEnumerator_1<::System::String*>* __7__wrap1; // 0x70
		::System::String* __2__current; // 0x78
		::System::Int32 __1__state; // 0x80
		::System::Int32 __l__initialThreadId; // 0x84
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HIKIBKBECKO__COLLECT_D__1_CTOR_OFFSET))(this, a1);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIKIBKBECKO__COLLECT_D__1_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HIKIBKBECKO__COLLECT_D__1_MOVENEXT_OFFSET))(this);
		}

		::System::Void __m__Finally1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIKIBKBECKO__COLLECT_D__1___M__FINALLY1_OFFSET))(this);
		}

		::System::String* System_Collections_Generic_IEnumerator_System_String__get_Current()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HIKIBKBECKO__COLLECT_D__1_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_STRING__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIKIBKBECKO__COLLECT_D__1_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + HIKIBKBECKO__COLLECT_D__1_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::System::String*>* System_Collections_Generic_IEnumerable_System_String__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HIKIBKBECKO__COLLECT_D__1_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_STRING__GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + HIKIBKBECKO__COLLECT_D__1_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}

	};
