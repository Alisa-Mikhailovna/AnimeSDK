#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CCJPMOKKAED;
namespace System { class Object; }

#define CCJPMOKKAED__PREPARECONTROLLER_D__41_CTOR_OFFSET UNITYSDK_OFFSET(0xDACC610)
#define CCJPMOKKAED__PREPARECONTROLLER_D__41_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xDACCC70)
#define CCJPMOKKAED__PREPARECONTROLLER_D__41_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xDACCF90)
#define CCJPMOKKAED__PREPARECONTROLLER_D__41_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xDACCFF0)
#define CCJPMOKKAED__PREPARECONTROLLER_D__41_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xDACCFA0)
#define CCJPMOKKAED__PREPARECONTROLLER_D__41_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDACCC60)

inline static constexpr unsigned int CCJPMOKKAED__PrepareController_d__41_TypeDefinitionIndex = 76566;

	class CCJPMOKKAED__PrepareController_d__41 : public ::System::Object
	{
	public:
		::System::Object* __2__current; // 0x10
		::CCJPMOKKAED* __4__this; // 0x18
		::System::Int32 __1__state; // 0x20
		::System::Int32 controllerIndex; // 0x24
		::System::Int32 videoIndex; // 0x28
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CCJPMOKKAED__PREPARECONTROLLER_D__41_CTOR_OFFSET))(this, a1);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCJPMOKKAED__PREPARECONTROLLER_D__41_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CCJPMOKKAED__PREPARECONTROLLER_D__41_MOVENEXT_OFFSET))(this);
		}

		::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + CCJPMOKKAED__PREPARECONTROLLER_D__41_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCJPMOKKAED__PREPARECONTROLLER_D__41_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + CCJPMOKKAED__PREPARECONTROLLER_D__41_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

	};
