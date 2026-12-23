#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FDBODHHKGFB;
class GPDLKLOEOJG;
class IFLICGOLBIG;
namespace System { class Object; }

#define GPDLKLOEOJG__OVERRIDEDICECONTENTPERFORMANCE_D__44_CTOR_OFFSET UNITYSDK_OFFSET(0x175F6490)
#define GPDLKLOEOJG__OVERRIDEDICECONTENTPERFORMANCE_D__44_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x175FCE10)
#define GPDLKLOEOJG__OVERRIDEDICECONTENTPERFORMANCE_D__44_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x175FD260)
#define GPDLKLOEOJG__OVERRIDEDICECONTENTPERFORMANCE_D__44_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x175FD2C0)
#define GPDLKLOEOJG__OVERRIDEDICECONTENTPERFORMANCE_D__44_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x175FD270)
#define GPDLKLOEOJG__OVERRIDEDICECONTENTPERFORMANCE_D__44_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x175FCE00)

inline static constexpr unsigned int GPDLKLOEOJG__OverrideDiceContentPerformance_d__44_TypeDefinitionIndex = 62762;

	class GPDLKLOEOJG__OverrideDiceContentPerformance_d__44 : public ::System::Object
	{
	public:
		::GPDLKLOEOJG* __4__this; // 0x10
		::IFLICGOLBIG* _dice_5__2; // 0x18
		::System::Object* __2__current; // 0x20
		::FDBODHHKGFB* e; // 0x28
		::System::UInt32 uid; // 0x30
		::System::Int32 __1__state; // 0x34
		::System::UInt32 overrideContentID; // 0x38
		::System::Int32 diceIndex; // 0x3C
		::System::Boolean firstInMultiOverride; // 0x40
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GPDLKLOEOJG__OVERRIDEDICECONTENTPERFORMANCE_D__44_CTOR_OFFSET))(this, a1);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPDLKLOEOJG__OVERRIDEDICECONTENTPERFORMANCE_D__44_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GPDLKLOEOJG__OVERRIDEDICECONTENTPERFORMANCE_D__44_MOVENEXT_OFFSET))(this);
		}

		::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPDLKLOEOJG__OVERRIDEDICECONTENTPERFORMANCE_D__44_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPDLKLOEOJG__OVERRIDEDICECONTENTPERFORMANCE_D__44_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPDLKLOEOJG__OVERRIDEDICECONTENTPERFORMANCE_D__44_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

	};
