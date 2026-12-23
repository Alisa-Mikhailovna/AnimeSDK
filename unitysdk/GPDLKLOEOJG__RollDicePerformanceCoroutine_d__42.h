#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class GPDLKLOEOJG;
namespace System { class Object; }

#define GPDLKLOEOJG__ROLLDICEPERFORMANCECOROUTINE_D__42_CTOR_OFFSET UNITYSDK_OFFSET(0x175F6140)
#define GPDLKLOEOJG__ROLLDICEPERFORMANCECOROUTINE_D__42_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x175FD2E0)
#define GPDLKLOEOJG__ROLLDICEPERFORMANCECOROUTINE_D__42_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x175FDA00)
#define GPDLKLOEOJG__ROLLDICEPERFORMANCECOROUTINE_D__42_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x175FDA60)
#define GPDLKLOEOJG__ROLLDICEPERFORMANCECOROUTINE_D__42_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x175FDA10)
#define GPDLKLOEOJG__ROLLDICEPERFORMANCECOROUTINE_D__42_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x175FD2D0)

inline static constexpr unsigned int GPDLKLOEOJG__RollDicePerformanceCoroutine_d__42_TypeDefinitionIndex = 62763;

	class GPDLKLOEOJG__RollDicePerformanceCoroutine_d__42 : public ::System::Object
	{
	public:
		::System::Object* __2__current; // 0x10
		::GPDLKLOEOJG* __4__this; // 0x18
		::System::Boolean forceRefresh; // 0x20
		::System::Byte _padding0[0x3];
		::System::Int32 __1__state; // 0x24
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GPDLKLOEOJG__ROLLDICEPERFORMANCECOROUTINE_D__42_CTOR_OFFSET))(this, a1);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPDLKLOEOJG__ROLLDICEPERFORMANCECOROUTINE_D__42_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GPDLKLOEOJG__ROLLDICEPERFORMANCECOROUTINE_D__42_MOVENEXT_OFFSET))(this);
		}

		::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPDLKLOEOJG__ROLLDICEPERFORMANCECOROUTINE_D__42_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPDLKLOEOJG__ROLLDICEPERFORMANCECOROUTINE_D__42_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPDLKLOEOJG__ROLLDICEPERFORMANCECOROUTINE_D__42_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

	};
