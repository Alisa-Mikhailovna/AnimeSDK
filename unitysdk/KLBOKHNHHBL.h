#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class BICOIIAPJKC;
class CCJEEOACGHC;
class IKADIGAKNHJ;
namespace RPG::GameCore { class BangbooVsChenlingDialogConfig; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define KLBOKHNHHBL_BCHKDACPNBI_1_OFFSET UNITYSDK_OFFSET(0xC42B310)
#define KLBOKHNHHBL_BCHKDACPNBI_OFFSET UNITYSDK_OFFSET(0xC42B070)
#define KLBOKHNHHBL_CTOR_OFFSET UNITYSDK_OFFSET(0xC42AFC0)
#define KLBOKHNHHBL_FPACKGFJIJB_OFFSET UNITYSDK_OFFSET(0xC42B240)

inline static constexpr unsigned int KLBOKHNHHBL_TypeDefinitionIndex = 87719;

	class KLBOKHNHHBL : public ::System::Object
	{
	public:
		::CCJEEOACGHC* FAFPCGLHBDN; // 0x10
		::BICOIIAPJKC* MPFFGNPIDOA; // 0x18
		::System::Void _ctor(::CCJEEOACGHC* a1, ::BICOIIAPJKC* a2)
		{
			return ((::System::Void(*)(::PVOID, ::CCJEEOACGHC*, ::BICOIIAPJKC*))((::PBYTE)hIl2Cpp + KLBOKHNHHBL_CTOR_OFFSET))(this, a1, a2);
		}

		::Cysharp::Threading::Tasks::UniTask BCHKDACPNBI(::RPG::GameCore::BangbooVsChenlingDialogConfig* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingDialogConfig*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + KLBOKHNHHBL_BCHKDACPNBI_OFFSET))(this, a1, a2);
		}

		::Cysharp::Threading::Tasks::UniTask BCHKDACPNBI_1(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a1, ::System::Boolean a2, ::System::Threading::CancellationToken a3)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*, ::System::Boolean, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + KLBOKHNHHBL_BCHKDACPNBI_1_OFFSET))(this, a1, a2, a3);
		}

		::Cysharp::Threading::Tasks::UniTask FPACKGFJIJB(::IKADIGAKNHJ* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::IKADIGAKNHJ*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + KLBOKHNHHBL_FPACKGFJIJB_OFFSET))(this, a1, a2);
		}

	};
