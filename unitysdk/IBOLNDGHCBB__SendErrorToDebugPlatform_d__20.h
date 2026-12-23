#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class IBOLNDGHCBB;
namespace System { class Object; }
namespace UnityEngine::Networking { class UnityWebRequest; }

#define IBOLNDGHCBB__SENDERRORTODEBUGPLATFORM_D__20_CTOR_OFFSET UNITYSDK_OFFSET(0x17935D00)
#define IBOLNDGHCBB__SENDERRORTODEBUGPLATFORM_D__20_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x17936660)
#define IBOLNDGHCBB__SENDERRORTODEBUGPLATFORM_D__20_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x17936B20)
#define IBOLNDGHCBB__SENDERRORTODEBUGPLATFORM_D__20_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x17936B80)
#define IBOLNDGHCBB__SENDERRORTODEBUGPLATFORM_D__20_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x17936B30)
#define IBOLNDGHCBB__SENDERRORTODEBUGPLATFORM_D__20_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17936600)
#define IBOLNDGHCBB__SENDERRORTODEBUGPLATFORM_D__20___M__FINALLY1_OFFSET UNITYSDK_OFFSET(0x17936640)

inline static constexpr unsigned int IBOLNDGHCBB__SendErrorToDebugPlatform_d__20_TypeDefinitionIndex = 63531;

	class IBOLNDGHCBB__SendErrorToDebugPlatform_d__20 : public ::System::Object
	{
	public:
		::IBOLNDGHCBB* __4__this; // 0x10
		::UnityEngine::Networking::UnityWebRequest* _request_5__2; // 0x18
		::System::Object* __2__current; // 0x20
		::System::UInt32 battle_id; // 0x28
		::System::Int32 __1__state; // 0x2C
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IBOLNDGHCBB__SENDERRORTODEBUGPLATFORM_D__20_CTOR_OFFSET))(this, a1);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBOLNDGHCBB__SENDERRORTODEBUGPLATFORM_D__20_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IBOLNDGHCBB__SENDERRORTODEBUGPLATFORM_D__20_MOVENEXT_OFFSET))(this);
		}

		::System::Void __m__Finally1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBOLNDGHCBB__SENDERRORTODEBUGPLATFORM_D__20___M__FINALLY1_OFFSET))(this);
		}

		::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBOLNDGHCBB__SENDERRORTODEBUGPLATFORM_D__20_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBOLNDGHCBB__SENDERRORTODEBUGPLATFORM_D__20_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBOLNDGHCBB__SENDERRORTODEBUGPLATFORM_D__20_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

	};
