#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class BECGHGHGNEG;
class OKIBCDEFAAM;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AKKNEBCKBPB_EDMBMLCHGND_OFFSET UNITYSDK_OFFSET(0x16D301D0)
#define AKKNEBCKBPB_EIPHIGKCMFI_OFFSET UNITYSDK_OFFSET(0x16D30120)
#define AKKNEBCKBPB_EJLNKGONENN_OFFSET UNITYSDK_OFFSET(0x16D303B0)
#define AKKNEBCKBPB_LCEANFKNNIF_OFFSET UNITYSDK_OFFSET(0x16D30060)
#define AKKNEBCKBPB_LLLNPHCDINO_OFFSET UNITYSDK_OFFSET(0x16D302F0)

inline static constexpr unsigned int AKKNEBCKBPB_TypeDefinitionIndex = 80998;

	class AKKNEBCKBPB : public ::System::Object
	{
	public:
		static ::Cysharp::Threading::Tasks::UniTask LCEANFKNNIF(::BECGHGHGNEG* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::BECGHGHGNEG*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AKKNEBCKBPB_LCEANFKNNIF_OFFSET))(a1, a2);
		}

		static ::Cysharp::Threading::Tasks::UniTask EIPHIGKCMFI(::BECGHGHGNEG* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::BECGHGHGNEG*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AKKNEBCKBPB_EIPHIGKCMFI_OFFSET))(a1, a2);
		}

		static ::System::Void EDMBMLCHGND(::System::Collections::Generic::List_1<::System::Int32>* a1)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + AKKNEBCKBPB_EDMBMLCHGND_OFFSET))(a1);
		}

		static ::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean> LLLNPHCDINO(::BECGHGHGNEG* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean>(*)(::BECGHGHGNEG*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AKKNEBCKBPB_LLLNPHCDINO_OFFSET))(a1, a2);
		}

		static ::System::Collections::Generic::List_1<::OKIBCDEFAAM*>* EJLNKGONENN(::BECGHGHGNEG* a1)
		{
			return ((::System::Collections::Generic::List_1<::OKIBCDEFAAM*>*(*)(::BECGHGHGNEG*))((::PBYTE)hIl2Cpp + AKKNEBCKBPB_EJLNKGONENN_OFFSET))(a1);
		}

	};
