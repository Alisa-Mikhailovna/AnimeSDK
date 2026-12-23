#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DCGFBHNBGAF.h"
#include "unitysdk/RPG/GameCore/BangbooLevelReturnTarget.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_1.h"
#include "unitysdk/MGBKFNIBKHF.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class AMKNOKFMPKG;
class BICOIIAPJKC;
class EACIBCFAFJG;
class HEJLOAOKDGE;
namespace System { class IDisposable; }
namespace System { class Object; }
namespace System { template <typename T> class Func_1; }

#define PAGMMHFCAJJ_BBAONIHHGGL_OFFSET UNITYSDK_OFFSET(0xD0D9540)
#define PAGMMHFCAJJ_BELGDFAPAAM_OFFSET UNITYSDK_OFFSET(0xD0D9B60)
#define PAGMMHFCAJJ_CTOR_OFFSET UNITYSDK_OFFSET(0xD0D9390)
#define PAGMMHFCAJJ_EPKBCPIOGIE_OFFSET UNITYSDK_OFFSET(0xD0D97A0)
#define PAGMMHFCAJJ_HLDPPPNBJPC_OFFSET UNITYSDK_OFFSET(0xD0D9970)
#define PAGMMHFCAJJ_IMBIMEJLEIJ_OFFSET UNITYSDK_OFFSET(0xD0D9C30)
#define PAGMMHFCAJJ_NJHINLAMJHO_OFFSET UNITYSDK_OFFSET(0xD0D9A30)
#define PAGMMHFCAJJ_PEPIFIANCCE_OFFSET UNITYSDK_OFFSET(0xD0D9670)

inline static constexpr unsigned int PAGMMHFCAJJ_TypeDefinitionIndex = 87791;

	class PAGMMHFCAJJ : public ::DCGFBHNBGAF
	{
	public:
		::BICOIIAPJKC* MPFFGNPIDOA; // 0x30
		::System::IDisposable* BPMCKCMMOBB; // 0x38
		::System::Func_1<::System::Boolean>* CAAOHLFLFOJ; // 0x40
		::HEJLOAOKDGE* KAMLEMCONJK; // 0x48
		::AMKNOKFMPKG* NFBAGCBPONC; // 0x50
		::RPG::GameCore::BangbooLevelReturnTarget IEMDCBIFGNL; // 0x58
		::System::UInt32 IOEKCHBLCII; // 0x5C
		::System::Void _ctor(::System::Func_1<::System::Boolean>* a1, ::EACIBCFAFJG* a2, ::BICOIIAPJKC* a3, ::AMKNOKFMPKG* a4, ::HEJLOAOKDGE* a5, ::RPG::GameCore::BangbooLevelReturnTarget a6, ::System::UInt32 a7, ::System::IDisposable* a8)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_1<::System::Boolean>*, ::EACIBCFAFJG*, ::BICOIIAPJKC*, ::AMKNOKFMPKG*, ::HEJLOAOKDGE*, ::RPG::GameCore::BangbooLevelReturnTarget, ::System::UInt32, ::System::IDisposable*))((::PBYTE)hIl2Cpp + PAGMMHFCAJJ_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8);
		}

		::System::Void BBAONIHHGGL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAGMMHFCAJJ_BBAONIHHGGL_OFFSET))(this);
		}

		::System::Void PEPIFIANCCE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAGMMHFCAJJ_PEPIFIANCCE_OFFSET))(this);
		}

		static ::System::Void EPKBCPIOGIE()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PAGMMHFCAJJ_EPKBCPIOGIE_OFFSET))();
		}

		::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean> HLDPPPNBJPC(::System::Threading::CancellationToken a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean>(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + PAGMMHFCAJJ_HLDPPPNBJPC_OFFSET))(this, a1);
		}

		::System::Void NJHINLAMJHO(::System::Object* a1, ::MGBKFNIBKHF a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::MGBKFNIBKHF))((::PBYTE)hIl2Cpp + PAGMMHFCAJJ_NJHINLAMJHO_OFFSET))(this, a1, a2);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean> BELGDFAPAAM(::System::Threading::CancellationToken a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean>(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + PAGMMHFCAJJ_BELGDFAPAAM_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean> IMBIMEJLEIJ(::System::Threading::CancellationToken a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean>(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + PAGMMHFCAJJ_IMBIMEJLEIJ_OFFSET))(this, a1);
		}

	};
