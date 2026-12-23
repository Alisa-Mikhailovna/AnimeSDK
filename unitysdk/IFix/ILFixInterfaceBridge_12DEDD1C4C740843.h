#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IFix/Core/AnonymousStorey.h"
namespace IFix::Core { class VirtualMachine; }
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define IFIX_ILFIXINTERFACEBRIDGE_12DEDD1C4C740843_CTOR_OFFSET UNITYSDK_OFFSET(0x20E14480)
#define IFIX_ILFIXINTERFACEBRIDGE_12DEDD1C4C740843_MOVENEXT_1_OFFSET UNITYSDK_OFFSET(0x20E13ED0)
#define IFIX_ILFIXINTERFACEBRIDGE_12DEDD1C4C740843_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x20E13B60)
#define IFIX_ILFIXINTERFACEBRIDGE_12DEDD1C4C740843_REFASYNCBUILDERSTARTMETHOD_OFFSET UNITYSDK_OFFSET(0x20E14630)
#define IFIX_ILFIXINTERFACEBRIDGE_12DEDD1C4C740843_REFAWAITUNSAFEONCOMPLETEMETHOD_OFFSET UNITYSDK_OFFSET(0x20E145A0)
#define IFIX_ILFIXINTERFACEBRIDGE_12DEDD1C4C740843_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x20E13C80)
#define IFIX_ILFIXINTERFACEBRIDGE_12DEDD1C4C740843_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x20E14000)
#define IFIX_ILFIXINTERFACEBRIDGE_12DEDD1C4C740843_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x20E142D0)
#define IFIX_ILFIXINTERFACEBRIDGE_12DEDD1C4C740843_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x20E141B0)
#define IFIX_ILFIXINTERFACEBRIDGE_12DEDD1C4C740843_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x20E13DB0)

namespace IFix
{
	inline static constexpr unsigned int ILFixInterfaceBridge_12DEDD1C4C740843_TypeDefinitionIndex = 46223;

	class ILFixInterfaceBridge_12DEDD1C4C740843 : public ::IFix::Core::AnonymousStorey
	{
	public:
		::System::Int32 methodId_1; // 0x40
		::System::Int32 methodId_4; // 0x44
		::System::Int32 methodId_3; // 0x48
		::System::Int32 methodId_2; // 0x4C
		::System::Int32 methodId_5; // 0x50
		::System::Int32 methodId_0; // 0x54
		::System::Int32 methodId_6; // 0x58
		::System::Void _ctor(::System::Int32 a1, ::Il2CppArray<::System::Int32>* a2, ::System::Int32 a3, ::Il2CppArray<::System::Int32>* a4, ::Il2CppArray<::System::Int32>* a5, ::IFix::Core::VirtualMachine* a6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*, ::IFix::Core::VirtualMachine*))((::PBYTE)hIl2Cpp + IFIX_ILFIXINTERFACEBRIDGE_12DEDD1C4C740843_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_ILFIXINTERFACEBRIDGE_12DEDD1C4C740843_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + IFIX_ILFIXINTERFACEBRIDGE_12DEDD1C4C740843_SETSTATEMACHINE_OFFSET))(this, a1);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_ILFIXINTERFACEBRIDGE_12DEDD1C4C740843_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext_1()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_ILFIXINTERFACEBRIDGE_12DEDD1C4C740843_MOVENEXT_1_OFFSET))(this);
		}

		::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_ILFIXINTERFACEBRIDGE_12DEDD1C4C740843_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_ILFIXINTERFACEBRIDGE_12DEDD1C4C740843_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_ILFIXINTERFACEBRIDGE_12DEDD1C4C740843_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Void RefAwaitUnsafeOnCompleteMethod()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_ILFIXINTERFACEBRIDGE_12DEDD1C4C740843_REFAWAITUNSAFEONCOMPLETEMETHOD_OFFSET))(this);
		}

		::System::Void RefAsyncBuilderStartMethod()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_ILFIXINTERFACEBRIDGE_12DEDD1C4C740843_REFASYNCBUILDERSTARTMETHOD_OFFSET))(this);
		}

	};
}
