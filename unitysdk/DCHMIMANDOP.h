#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
class CCPMBMBJFIB;
class DCHMIMANDOP;
namespace Cysharp::Threading::Tasks { class UniTaskCompletionSource; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define DCHMIMANDOP_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xF866EA0)
#define DCHMIMANDOP_CIHFGJDCHIA_OFFSET UNITYSDK_OFFSET(0xF866FA0)
#define DCHMIMANDOP_CTOR_OFFSET UNITYSDK_OFFSET(0xF866E20)
#define DCHMIMANDOP_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xF8670A0)
#define DCHMIMANDOP_NIDEEKAKAGA_OFFSET UNITYSDK_OFFSET(0xF8670C0)
#define DCHMIMANDOP_SET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xF8670B0)

inline static constexpr unsigned int DCHMIMANDOP_TypeDefinitionIndex = 86178;

	class DCHMIMANDOP : public ::System::Object
	{
	public:
		::System::Action* JDPGFIBLFOP; // 0x10
		::System::Action_1<::DCHMIMANDOP*>* GBMLHDDJMJM; // 0x18
		::Cysharp::Threading::Tasks::UniTaskCompletionSource* MIEFAAFDECI; // 0x20
		::System::Boolean _IsFinished_k__BackingField; // 0x28
		::System::Void _ctor(::System::Action* a1, ::System::Action_1<::DCHMIMANDOP*>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*, ::System::Action_1<::DCHMIMANDOP*>*))((::PBYTE)hIl2Cpp + DCHMIMANDOP_CTOR_OFFSET))(this, a1, a2);
		}

		static ::DCHMIMANDOP* BPLPBPMEODA(::CCPMBMBJFIB* a1, ::System::Action* a2)
		{
			return ((::DCHMIMANDOP*(*)(::CCPMBMBJFIB*, ::System::Action*))((::PBYTE)hIl2Cpp + DCHMIMANDOP_BPLPBPMEODA_OFFSET))(a1, a2);
		}

		::System::Void CIHFGJDCHIA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCHMIMANDOP_CIHFGJDCHIA_OFFSET))(this);
		}

		::System::Boolean get_IsFinished()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DCHMIMANDOP_GET_ISFINISHED_OFFSET))(this);
		}

		::System::Void set_IsFinished(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DCHMIMANDOP_SET_ISFINISHED_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTask NIDEEKAKAGA()
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + DCHMIMANDOP_NIDEEKAKAGA_OFFSET))(this);
		}

	};
