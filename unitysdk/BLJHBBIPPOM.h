#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"
namespace Cysharp::Threading::Tasks { class UniTaskCompletionSource; }

#define BLJHBBIPPOM_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0xCAE4B10)
#define BLJHBBIPPOM_AKGLHGAEGIA_OFFSET UNITYSDK_OFFSET(0xCAE4CC0)
#define BLJHBBIPPOM_FHLALJENMHB_OFFSET UNITYSDK_OFFSET(0xCAE4A80)
#define BLJHBBIPPOM_GET_ISHOLDING_OFFSET UNITYSDK_OFFSET(0xCAE4A60)
#define BLJHBBIPPOM_KDILLDBCGFK_OFFSET UNITYSDK_OFFSET(0xCAE4B80)
#define BLJHBBIPPOM_SET_ISHOLDING_OFFSET UNITYSDK_OFFSET(0xCAE4A70)

inline static constexpr unsigned int BLJHBBIPPOM_TypeDefinitionIndex = 86185;

	class BLJHBBIPPOM : public ::System::Object
	{
	public:
		static ::Cysharp::Threading::Tasks::UniTaskCompletionSource** StaticGet_GPLLONMEDAC()
		{
			return (::Cysharp::Threading::Tasks::UniTaskCompletionSource**)UnitySDK::FromName("", "BLJHBBIPPOM")->GetStaticField(0x62D30);
		}

		static ::System::Boolean* StaticGet__IsHolding_k__BackingField()
		{
			return (::System::Boolean*)UnitySDK::FromName("", "BLJHBBIPPOM")->GetStaticField(0x14940);
		}

		static ::System::Boolean get_IsHolding()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BLJHBBIPPOM_GET_ISHOLDING_OFFSET))();
		}

		static ::System::Void set_IsHolding(::System::Boolean a1)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + BLJHBBIPPOM_SET_ISHOLDING_OFFSET))(a1);
		}

		static ::System::Void FHLALJENMHB()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BLJHBBIPPOM_FHLALJENMHB_OFFSET))();
		}

		static ::System::Void ABKBOGIGAEH()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BLJHBBIPPOM_ABKBOGIGAEH_OFFSET))();
		}

		static ::Cysharp::Threading::Tasks::UniTask KDILLDBCGFK(::System::Threading::CancellationToken a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + BLJHBBIPPOM_KDILLDBCGFK_OFFSET))(a1);
		}

		static ::Cysharp::Threading::Tasks::UniTask AKGLHGAEGIA(::Cysharp::Threading::Tasks::UniTaskCompletionSource* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::Cysharp::Threading::Tasks::UniTaskCompletionSource*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + BLJHBBIPPOM_AKGLHGAEGIA_OFFSET))(a1, a2);
		}

	};
