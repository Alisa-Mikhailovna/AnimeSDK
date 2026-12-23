#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
class IMPIEEHBDPL;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OFAFKPOBODD_CTOR_OFFSET UNITYSDK_OFFSET(0xCF13F20)
#define OFAFKPOBODD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCF14230)
#define OFAFKPOBODD_FMNEEONAMNO_OFFSET UNITYSDK_OFFSET(0xCF14490)
#define OFAFKPOBODD_GET_LIFECYCLETOKEN_OFFSET UNITYSDK_OFFSET(0xCF14500)
#define OFAFKPOBODD_GET__DISPOSED_OFFSET UNITYSDK_OFFSET(0xCF14550)
#define OFAFKPOBODD_GET__SERVICES_OFFSET UNITYSDK_OFFSET(0xCF14520)
#define OFAFKPOBODD_GET__STARTED_OFFSET UNITYSDK_OFFSET(0xCF14530)
#define OFAFKPOBODD_IOPKOONMGKM_OFFSET UNITYSDK_OFFSET(0xCF143D0)
#define OFAFKPOBODD_JMJLDMBKPAD_OFFSET UNITYSDK_OFFSET(0xCF14130)
#define OFAFKPOBODD_KOHOGMCJHBH_OFFSET UNITYSDK_OFFSET(0xCF14450)
#define OFAFKPOBODD_LPIODNAIAGG_OFFSET UNITYSDK_OFFSET(0xCF14070)
#define OFAFKPOBODD_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xCF13FB0)
#define OFAFKPOBODD_SET_LIFECYCLETOKEN_OFFSET UNITYSDK_OFFSET(0xCF14510)
#define OFAFKPOBODD_SET__DISPOSED_OFFSET UNITYSDK_OFFSET(0xCF14560)
#define OFAFKPOBODD_SET__STARTED_OFFSET UNITYSDK_OFFSET(0xCF14540)

inline static constexpr unsigned int OFAFKPOBODD_TypeDefinitionIndex = 86155;

	class OFAFKPOBODD : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Action*>* BBAPKJGIHHN; // 0x10
		::IMPIEEHBDPL* __Services_k__BackingField; // 0x18
		::System::Threading::CancellationToken _LifecycleToken_k__BackingField; // 0x20
		::System::Boolean __Started_k__BackingField; // 0x28
		::System::Boolean __Disposed_k__BackingField; // 0x29
		::System::Void _ctor(::IMPIEEHBDPL* a1)
		{
			return ((::System::Void(*)(::PVOID, ::IMPIEEHBDPL*))((::PBYTE)hIl2Cpp + OFAFKPOBODD_CTOR_OFFSET))(this, a1);
		}

		::System::Void NPAFMEBNFOB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFAFKPOBODD_NPAFMEBNFOB_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask JMJLDMBKPAD()
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + OFAFKPOBODD_JMJLDMBKPAD_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFAFKPOBODD_DISPOSE_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask IOPKOONMGKM()
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + OFAFKPOBODD_IOPKOONMGKM_OFFSET))(this);
		}

		::System::Void KOHOGMCJHBH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFAFKPOBODD_KOHOGMCJHBH_OFFSET))(this);
		}

		::System::Boolean FMNEEONAMNO(::System::Threading::CancellationToken a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + OFAFKPOBODD_FMNEEONAMNO_OFFSET))(this, a1);
		}

		::System::Void LPIODNAIAGG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFAFKPOBODD_LPIODNAIAGG_OFFSET))(this);
		}

		::System::Threading::CancellationToken get_LifecycleToken()
		{
			return ((::System::Threading::CancellationToken(*)(::PVOID))((::PBYTE)hIl2Cpp + OFAFKPOBODD_GET_LIFECYCLETOKEN_OFFSET))(this);
		}

		::System::Void set_LifecycleToken(::System::Threading::CancellationToken a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + OFAFKPOBODD_SET_LIFECYCLETOKEN_OFFSET))(this, a1);
		}

		::IMPIEEHBDPL* get__Services()
		{
			return ((::IMPIEEHBDPL*(*)(::PVOID))((::PBYTE)hIl2Cpp + OFAFKPOBODD_GET__SERVICES_OFFSET))(this);
		}

		::System::Boolean get__Started()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OFAFKPOBODD_GET__STARTED_OFFSET))(this);
		}

		::System::Void set__Started(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OFAFKPOBODD_SET__STARTED_OFFSET))(this, a1);
		}

		::System::Boolean get__Disposed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OFAFKPOBODD_GET__DISPOSED_OFFSET))(this);
		}

		::System::Void set__Disposed(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OFAFKPOBODD_SET__DISPOSED_OFFSET))(this, a1);
		}

	};
