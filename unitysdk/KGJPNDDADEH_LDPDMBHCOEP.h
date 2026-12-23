#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskCompletionSourceCore_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskStatus.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_1.h"
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define KGJPNDDADEH_LDPDMBHCOEP_CTOR_OFFSET UNITYSDK_OFFSET(0xC36EF00)
#define KGJPNDDADEH_LDPDMBHCOEP_CYSHARP_THREADING_TASKS_IUNITASKSOURCE_GETRESULT_OFFSET UNITYSDK_OFFSET(0xC371B30)
#define KGJPNDDADEH_LDPDMBHCOEP_EBHEOEKGGCD_OFFSET UNITYSDK_OFFSET(0xC36F0F0)
#define KGJPNDDADEH_LDPDMBHCOEP_FHLALJENMHB_OFFSET UNITYSDK_OFFSET(0xC370B10)
#define KGJPNDDADEH_LDPDMBHCOEP_GETRESULT_OFFSET UNITYSDK_OFFSET(0xC371AD0)
#define KGJPNDDADEH_LDPDMBHCOEP_GETSTATUS_OFFSET UNITYSDK_OFFSET(0xC371B90)
#define KGJPNDDADEH_LDPDMBHCOEP_ONCOMPLETED_OFFSET UNITYSDK_OFFSET(0xC371D10)
#define KGJPNDDADEH_LDPDMBHCOEP_UNSAFEGETSTATUS_OFFSET UNITYSDK_OFFSET(0xC371C80)

inline static constexpr unsigned int KGJPNDDADEH_LDPDMBHCOEP_TypeDefinitionIndex = 81071;

	class KGJPNDDADEH_LDPDMBHCOEP : public ::System::Object
	{
	public:
		::Cysharp::Threading::Tasks::UniTaskCompletionSourceCore_1<::System::Boolean> KDICMININNG; // 0x10
		::System::Byte _padding0[0x18];
		::System::Boolean HNALEMBOBFE; // 0x30
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGJPNDDADEH_LDPDMBHCOEP_CTOR_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean> FHLALJENMHB()
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean>(*)(::PVOID))((::PBYTE)hIl2Cpp + KGJPNDDADEH_LDPDMBHCOEP_FHLALJENMHB_OFFSET))(this);
		}

		::System::Boolean EBHEOEKGGCD(::System::Boolean a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KGJPNDDADEH_LDPDMBHCOEP_EBHEOEKGGCD_OFFSET))(this, a1);
		}

		::System::Boolean GetResult(::System::Int16 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int16))((::PBYTE)hIl2Cpp + KGJPNDDADEH_LDPDMBHCOEP_GETRESULT_OFFSET))(this, a1);
		}

		::System::Void Cysharp_Threading_Tasks_IUniTaskSource_GetResult(::System::Int16 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int16))((::PBYTE)hIl2Cpp + KGJPNDDADEH_LDPDMBHCOEP_CYSHARP_THREADING_TASKS_IUNITASKSOURCE_GETRESULT_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTaskStatus GetStatus(::System::Int16 a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTaskStatus(*)(::PVOID, ::System::Int16))((::PBYTE)hIl2Cpp + KGJPNDDADEH_LDPDMBHCOEP_GETSTATUS_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTaskStatus UnsafeGetStatus()
		{
			return ((::Cysharp::Threading::Tasks::UniTaskStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + KGJPNDDADEH_LDPDMBHCOEP_UNSAFEGETSTATUS_OFFSET))(this);
		}

		::System::Void OnCompleted(::System::Action_1<::System::Object*>* a1, ::System::Object* a2, ::System::Int16 a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*, ::System::Object*, ::System::Int16))((::PBYTE)hIl2Cpp + KGJPNDDADEH_LDPDMBHCOEP_ONCOMPLETED_OFFSET))(this, a1, a2, a3);
		}

	};
