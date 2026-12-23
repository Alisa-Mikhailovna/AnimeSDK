#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MENGLBIJAFM.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class EFONKDJNBGA;
class IMPIEEHBDPL;
class NAPMNOHFIME;
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define LMEHBDDOPDA_IDAAMIBNEFB_OFFSET UNITYSDK_OFFSET(0xC786A60)
#define LMEHBDDOPDA_IGLGKDAHCPE_OFFSET UNITYSDK_OFFSET(0xC786D70)
#define LMEHBDDOPDA_JMILHHHPBOP_OFFSET UNITYSDK_OFFSET(0xC786B40)
#define LMEHBDDOPDA_LPNKCKOBNAB_OFFSET UNITYSDK_OFFSET(0xC7868B0)
#define LMEHBDDOPDA_NPHEEONNENI_OFFSET UNITYSDK_OFFSET(0xC786C30)
#define LMEHBDDOPDA_PBLOPPPDMEB_OFFSET UNITYSDK_OFFSET(0xC7867E0)
#define LMEHBDDOPDA_PGLJFKGKFBP_OFFSET UNITYSDK_OFFSET(0xC7869A0)

inline static constexpr unsigned int LMEHBDDOPDA_TypeDefinitionIndex = 80954;

	class LMEHBDDOPDA : public ::System::Object
	{
	public:
		static ::System::Boolean PBLOPPPDMEB(::EFONKDJNBGA* a1, ::MENGLBIJAFM a2)
		{
			return ((::System::Boolean(*)(::EFONKDJNBGA*, ::MENGLBIJAFM))((::PBYTE)hIl2Cpp + LMEHBDDOPDA_PBLOPPPDMEB_OFFSET))(a1, a2);
		}

		static ::Cysharp::Threading::Tasks::UniTask_1<::System::Int32> LPNKCKOBNAB(::EFONKDJNBGA* a1, ::System::Int32 a2, ::System::Threading::CancellationToken a3)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::System::Int32>(*)(::EFONKDJNBGA*, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + LMEHBDDOPDA_LPNKCKOBNAB_OFFSET))(a1, a2, a3);
		}

		static ::Cysharp::Threading::Tasks::UniTask_1<::System::Int32> PGLJFKGKFBP(::EFONKDJNBGA* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::System::Int32>(*)(::EFONKDJNBGA*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + LMEHBDDOPDA_PGLJFKGKFBP_OFFSET))(a1, a2);
		}

		static ::Cysharp::Threading::Tasks::UniTask IDAAMIBNEFB(::EFONKDJNBGA* a1, ::System::Collections::Generic::IReadOnlyList_1<::NAPMNOHFIME*>* a2, ::System::Threading::CancellationToken a3)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::EFONKDJNBGA*, ::System::Collections::Generic::IReadOnlyList_1<::NAPMNOHFIME*>*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + LMEHBDDOPDA_IDAAMIBNEFB_OFFSET))(a1, a2, a3);
		}

		static ::System::Int32 JMILHHHPBOP(::EFONKDJNBGA* a1)
		{
			return ((::System::Int32(*)(::EFONKDJNBGA*))((::PBYTE)hIl2Cpp + LMEHBDDOPDA_JMILHHHPBOP_OFFSET))(a1);
		}

		static ::System::Int32 NPHEEONNENI(::EFONKDJNBGA* a1)
		{
			return ((::System::Int32(*)(::EFONKDJNBGA*))((::PBYTE)hIl2Cpp + LMEHBDDOPDA_NPHEEONNENI_OFFSET))(a1);
		}

		static ::Cysharp::Threading::Tasks::UniTask IGLGKDAHCPE(::IMPIEEHBDPL* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Threading::CancellationToken a4)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::IMPIEEHBDPL*, ::System::Int32, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + LMEHBDDOPDA_IGLGKDAHCPE_OFFSET))(a1, a2, a3, a4);
		}

	};
