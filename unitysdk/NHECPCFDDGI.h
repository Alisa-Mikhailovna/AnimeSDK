#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NHECPCFDDGI_State.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"
namespace Cysharp::Threading::Tasks { class UniTaskCompletionSource; }
namespace System { class Exception; }
namespace System { template <typename T> class Func_1; }

#define NHECPCFDDGI_ACGBIOICLEO_OFFSET UNITYSDK_OFFSET(0x20E295D0)
#define NHECPCFDDGI_BEIKMJGDIKH_OFFSET UNITYSDK_OFFSET(0x20E29C80)
#define NHECPCFDDGI_CNDLJPAPIJC_OFFSET UNITYSDK_OFFSET(0x20E29C20)
#define NHECPCFDDGI_CTOR_OFFSET UNITYSDK_OFFSET(0x20E29D20)
#define NHECPCFDDGI_DISPOSE_OFFSET UNITYSDK_OFFSET(0x20E299C0)
#define NHECPCFDDGI_FHLALJENMHB_OFFSET UNITYSDK_OFFSET(0x20E29150)
#define NHECPCFDDGI_GNHCJBAFHDF_OFFSET UNITYSDK_OFFSET(0x20E294F0)
#define NHECPCFDDGI_HFKFNFKIEON_OFFSET UNITYSDK_OFFSET(0x20E29400)
#define NHECPCFDDGI_HHEOEPKJFCA_OFFSET UNITYSDK_OFFSET(0x20E29BA0)
#define NHECPCFDDGI_IKOPLANACID_OFFSET UNITYSDK_OFFSET(0x20E29540)
#define NHECPCFDDGI_KHFHNDEBGDH_OFFSET UNITYSDK_OFFSET(0x20E29740)
#define NHECPCFDDGI_KNKEPBPNPCE_OFFSET UNITYSDK_OFFSET(0x20E29CD0)
#define NHECPCFDDGI_LOCLIGNNNKO_OFFSET UNITYSDK_OFFSET(0x20E29930)
#define NHECPCFDDGI_MEAPBCFCFEO_OFFSET UNITYSDK_OFFSET(0x20E29BE0)
#define NHECPCFDDGI_PMKMEAAGKAP_OFFSET UNITYSDK_OFFSET(0x20E29360)

inline static constexpr unsigned int NHECPCFDDGI_TypeDefinitionIndex = 46077;

	class NHECPCFDDGI : public ::System::Object
	{
	public:
		::Cysharp::Threading::Tasks::UniTaskCompletionSource* NIBDKBGPHNN; // 0x10
		::Cysharp::Threading::Tasks::UniTaskCompletionSource* MLAJNJEIHHC; // 0x18
		::System::Exception* GAJFANNBGJK; // 0x20
		::NHECPCFDDGI_State DLNIGFGLPLJ; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHECPCFDDGI_CTOR_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask FHLALJENMHB()
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + NHECPCFDDGI_FHLALJENMHB_OFFSET))(this);
		}

		::System::Void HFKFNFKIEON()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHECPCFDDGI_HFKFNFKIEON_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTaskVoid IKOPLANACID(::Cysharp::Threading::Tasks::UniTaskCompletionSource* a1, ::Cysharp::Threading::Tasks::UniTaskCompletionSource* a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID, ::Cysharp::Threading::Tasks::UniTaskCompletionSource*, ::Cysharp::Threading::Tasks::UniTaskCompletionSource*))((::PBYTE)hIl2Cpp + NHECPCFDDGI_IKOPLANACID_OFFSET))(this, a1, a2);
		}

		::System::Void ACGBIOICLEO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHECPCFDDGI_ACGBIOICLEO_OFFSET))(this);
		}

		::System::Void PMKMEAAGKAP(::System::Exception* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Exception*))((::PBYTE)hIl2Cpp + NHECPCFDDGI_PMKMEAAGKAP_OFFSET))(this, a1);
		}

		::System::Void KHFHNDEBGDH(::System::Func_1<::Cysharp::Threading::Tasks::UniTask>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_1<::Cysharp::Threading::Tasks::UniTask>*))((::PBYTE)hIl2Cpp + NHECPCFDDGI_KHFHNDEBGDH_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTaskVoid LOCLIGNNNKO(::System::Func_1<::Cysharp::Threading::Tasks::UniTask>* a1, ::Cysharp::Threading::Tasks::UniTaskCompletionSource* a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID, ::System::Func_1<::Cysharp::Threading::Tasks::UniTask>*, ::Cysharp::Threading::Tasks::UniTaskCompletionSource*))((::PBYTE)hIl2Cpp + NHECPCFDDGI_LOCLIGNNNKO_OFFSET))(this, a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHECPCFDDGI_DISPOSE_OFFSET))(this);
		}

		::System::Void HHEOEPKJFCA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHECPCFDDGI_HHEOEPKJFCA_OFFSET))(this);
		}

		::System::Void MEAPBCFCFEO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHECPCFDDGI_MEAPBCFCFEO_OFFSET))(this);
		}

		::System::Boolean GNHCJBAFHDF()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NHECPCFDDGI_GNHCJBAFHDF_OFFSET))(this);
		}

		::System::Boolean CNDLJPAPIJC()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NHECPCFDDGI_CNDLJPAPIJC_OFFSET))(this);
		}

		::System::Boolean BEIKMJGDIKH()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NHECPCFDDGI_BEIKMJGDIKH_OFFSET))(this);
		}

		::System::Boolean KNKEPBPNPCE()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NHECPCFDDGI_KNKEPBPNPCE_OFFSET))(this);
		}

	};
