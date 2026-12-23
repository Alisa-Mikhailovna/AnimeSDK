#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class JANKDPCJDKH_IBIILFNAPMA;
namespace System { class Action; }
namespace System { class Object; }
namespace System { template <typename T> class Func_1; }

#define JANKDPCJDKH__PROCESSALLTABLE_D__6_CTOR_OFFSET UNITYSDK_OFFSET(0x1F04E800)
#define JANKDPCJDKH__PROCESSALLTABLE_D__6_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1F04E840)
#define JANKDPCJDKH__PROCESSALLTABLE_D__6_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1F08B9B0)
#define JANKDPCJDKH__PROCESSALLTABLE_D__6_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1F08BA10)
#define JANKDPCJDKH__PROCESSALLTABLE_D__6_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1F08B9C0)
#define JANKDPCJDKH__PROCESSALLTABLE_D__6_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1F04E830)

inline static constexpr unsigned int JANKDPCJDKH__ProcessAllTable_d__6_TypeDefinitionIndex = 13691;

	class JANKDPCJDKH__ProcessAllTable_d__6 : public ::System::Object
	{
	public:
		::System::Object* __2__current; // 0x10
		::System::Func_1<::System::Boolean>* predicate; // 0x18
		::System::Action* Callback; // 0x20
		::JANKDPCJDKH_IBIILFNAPMA* process; // 0x28
		::System::Int32 __1__state; // 0x30
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JANKDPCJDKH__PROCESSALLTABLE_D__6_CTOR_OFFSET))(this, a1);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JANKDPCJDKH__PROCESSALLTABLE_D__6_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JANKDPCJDKH__PROCESSALLTABLE_D__6_MOVENEXT_OFFSET))(this);
		}

		::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + JANKDPCJDKH__PROCESSALLTABLE_D__6_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JANKDPCJDKH__PROCESSALLTABLE_D__6_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + JANKDPCJDKH__PROCESSALLTABLE_D__6_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

	};
