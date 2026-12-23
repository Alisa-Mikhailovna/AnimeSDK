#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DCGFBHNBGAF.h"
#include "unitysdk/RPG/Client/ActivityBangboo/BangbooPreparationKind.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class AMKNOKFMPKG;
class EACIBCFAFJG;
class EAEAHAEBJCH;
class GGFFBAOFOPI;
class MGHMALKOIPJ;

#define LDBHNMCGCHE_BELGDFAPAAM_OFFSET UNITYSDK_OFFSET(0xC5FC8D0)
#define LDBHNMCGCHE_CTOR_OFFSET UNITYSDK_OFFSET(0xC5FC6E0)
#define LDBHNMCGCHE_KPEGGNOJLGK_OFFSET UNITYSDK_OFFSET(0xC5FC6A0)

inline static constexpr unsigned int LDBHNMCGCHE_TypeDefinitionIndex = 87789;

	class LDBHNMCGCHE : public ::DCGFBHNBGAF
	{
	public:
		::EAEAHAEBJCH* IACHHFMCKMC; // 0x30
		::MGHMALKOIPJ* CPIIOIPAAKK; // 0x38
		::GGFFBAOFOPI* OOJHCLAJNLE; // 0x40
		::AMKNOKFMPKG* NFBAGCBPONC; // 0x48
		::RPG::Client::ActivityBangboo::BangbooPreparationKind GBAKJDJFHOD; // 0x50
		::System::Boolean MAHJJLOGGDB; // 0x54
		::System::Boolean BMPALGCHHKM; // 0x55
		::System::Byte _padding0[0x2];
		::System::UInt32 IDIGJDGHLKN; // 0x58
		::System::Void _ctor(::EACIBCFAFJG* a1, ::MGHMALKOIPJ* a2, ::AMKNOKFMPKG* a3, ::GGFFBAOFOPI* a4, ::System::UInt32 a5, ::RPG::Client::ActivityBangboo::BangbooPreparationKind a6, ::EAEAHAEBJCH* a7, ::System::Boolean a8, ::System::Boolean a9)
		{
			return ((::System::Void(*)(::PVOID, ::EACIBCFAFJG*, ::MGHMALKOIPJ*, ::AMKNOKFMPKG*, ::GGFFBAOFOPI*, ::System::UInt32, ::RPG::Client::ActivityBangboo::BangbooPreparationKind, ::EAEAHAEBJCH*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + LDBHNMCGCHE_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8, a9);
		}

		::System::Boolean KPEGGNOJLGK()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LDBHNMCGCHE_KPEGGNOJLGK_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean> BELGDFAPAAM(::System::Threading::CancellationToken a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean>(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + LDBHNMCGCHE_BELGDFAPAAM_OFFSET))(this, a1);
		}

	};
