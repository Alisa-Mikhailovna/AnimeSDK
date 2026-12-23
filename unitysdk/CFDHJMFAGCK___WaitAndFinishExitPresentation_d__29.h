#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CFDHJMFAGCK;
namespace System { class Object; }

#define CFDHJMFAGCK___WAITANDFINISHEXITPRESENTATION_D__29_CTOR_OFFSET UNITYSDK_OFFSET(0xDD7B620)
#define CFDHJMFAGCK___WAITANDFINISHEXITPRESENTATION_D__29_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xDD7BC80)
#define CFDHJMFAGCK___WAITANDFINISHEXITPRESENTATION_D__29_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xDD7BE20)
#define CFDHJMFAGCK___WAITANDFINISHEXITPRESENTATION_D__29_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xDD7BE80)
#define CFDHJMFAGCK___WAITANDFINISHEXITPRESENTATION_D__29_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xDD7BE30)
#define CFDHJMFAGCK___WAITANDFINISHEXITPRESENTATION_D__29_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDD7BC70)

inline static constexpr unsigned int CFDHJMFAGCK___WaitAndFinishExitPresentation_d__29_TypeDefinitionIndex = 83455;

	class CFDHJMFAGCK___WaitAndFinishExitPresentation_d__29 : public ::System::Object
	{
	public:
		::CFDHJMFAGCK* __4__this; // 0x10
		::System::Object* __2__current; // 0x18
		::System::Int32 __1__state; // 0x20
		::System::Int32 exitFlightVersion; // 0x24
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CFDHJMFAGCK___WAITANDFINISHEXITPRESENTATION_D__29_CTOR_OFFSET))(this, a1);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFDHJMFAGCK___WAITANDFINISHEXITPRESENTATION_D__29_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CFDHJMFAGCK___WAITANDFINISHEXITPRESENTATION_D__29_MOVENEXT_OFFSET))(this);
		}

		::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFDHJMFAGCK___WAITANDFINISHEXITPRESENTATION_D__29_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFDHJMFAGCK___WAITANDFINISHEXITPRESENTATION_D__29_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFDHJMFAGCK___WAITANDFINISHEXITPRESENTATION_D__29_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

	};
