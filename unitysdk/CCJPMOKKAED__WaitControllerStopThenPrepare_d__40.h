#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CCJPMOKKAED;
namespace System { class Object; }

#define CCJPMOKKAED__WAITCONTROLLERSTOPTHENPREPARE_D__40_CTOR_OFFSET UNITYSDK_OFFSET(0xDACC570)
#define CCJPMOKKAED__WAITCONTROLLERSTOPTHENPREPARE_D__40_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xDACD010)
#define CCJPMOKKAED__WAITCONTROLLERSTOPTHENPREPARE_D__40_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xDACD300)
#define CCJPMOKKAED__WAITCONTROLLERSTOPTHENPREPARE_D__40_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xDACD360)
#define CCJPMOKKAED__WAITCONTROLLERSTOPTHENPREPARE_D__40_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xDACD310)
#define CCJPMOKKAED__WAITCONTROLLERSTOPTHENPREPARE_D__40_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDACD000)

inline static constexpr unsigned int CCJPMOKKAED__WaitControllerStopThenPrepare_d__40_TypeDefinitionIndex = 76567;

	class CCJPMOKKAED__WaitControllerStopThenPrepare_d__40 : public ::System::Object
	{
	public:
		::CCJPMOKKAED* __4__this; // 0x10
		::System::Object* __2__current; // 0x18
		::System::Int32 __1__state; // 0x20
		::System::Int32 _controllerIndex_5__2; // 0x24
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CCJPMOKKAED__WAITCONTROLLERSTOPTHENPREPARE_D__40_CTOR_OFFSET))(this, a1);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCJPMOKKAED__WAITCONTROLLERSTOPTHENPREPARE_D__40_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CCJPMOKKAED__WAITCONTROLLERSTOPTHENPREPARE_D__40_MOVENEXT_OFFSET))(this);
		}

		::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + CCJPMOKKAED__WAITCONTROLLERSTOPTHENPREPARE_D__40_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCJPMOKKAED__WAITCONTROLLERSTOPTHENPREPARE_D__40_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + CCJPMOKKAED__WAITCONTROLLERSTOPTHENPREPARE_D__40_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

	};
