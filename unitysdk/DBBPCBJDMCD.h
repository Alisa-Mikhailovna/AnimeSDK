#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DBBPCBJDMCD_PostBattlePhase.h"
#include "unitysdk/FEHNKOKLIEA.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingBattleDialoguePhase.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
class AEBOHHAHKCI;
class BMJNHNJGDDC;
class CAIHLOPFFLD;
class GECEFJLOBEL;
class KIOKAGKGBNA;
class MCDBMBANBFM;
namespace RPG::GameCore { class BangbooVsChenlingDialogConfig; }
namespace System { class IDisposable; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define DBBPCBJDMCD_ACGBIOICLEO_OFFSET UNITYSDK_OFFSET(0xF5C5550)
#define DBBPCBJDMCD_BOLCEKGGAHL_OFFSET UNITYSDK_OFFSET(0xF5C61E0)
#define DBBPCBJDMCD_CTOR_OFFSET UNITYSDK_OFFSET(0xF5C4C40)
#define DBBPCBJDMCD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF5C59D0)
#define DBBPCBJDMCD_DNKFENHDMJL_OFFSET UNITYSDK_OFFSET(0xF5C51E0)
#define DBBPCBJDMCD_EGOKAMABCBH_OFFSET UNITYSDK_OFFSET(0xF5C5940)
#define DBBPCBJDMCD_FPACKGFJIJB_OFFSET UNITYSDK_OFFSET(0xF5C4F00)
#define DBBPCBJDMCD_GCPCHPOMPCB_OFFSET UNITYSDK_OFFSET(0xF5C5400)
#define DBBPCBJDMCD_GNIBLADMCKD_OFFSET UNITYSDK_OFFSET(0xF5C5C60)
#define DBBPCBJDMCD_HDOCGENOBOJ_OFFSET UNITYSDK_OFFSET(0xF5C5BA0)
#define DBBPCBJDMCD_IACPMHFOCPA_OFFSET UNITYSDK_OFFSET(0xF5C5800)
#define DBBPCBJDMCD_IBIJLJHGJAK_OFFSET UNITYSDK_OFFSET(0xF5C53A0)
#define DBBPCBJDMCD_JGIMHJKDEJM_OFFSET UNITYSDK_OFFSET(0xF5C4E70)
#define DBBPCBJDMCD_KMOHGIFJAJN_OFFSET UNITYSDK_OFFSET(0xF5C5470)
#define DBBPCBJDMCD_MPOAHLIGNND_OFFSET UNITYSDK_OFFSET(0xF5C5770)
#define DBBPCBJDMCD_OFJLKGOCILO_OFFSET UNITYSDK_OFFSET(0xF5C5CE0)
#define DBBPCBJDMCD_OLOIHBNOFIG_OFFSET UNITYSDK_OFFSET(0xF5C4E20)
#define DBBPCBJDMCD_OMBCHEMACKL_OFFSET UNITYSDK_OFFSET(0xF5C5190)

inline static constexpr unsigned int DBBPCBJDMCD_TypeDefinitionIndex = 82702;

	class DBBPCBJDMCD : public ::System::Object
	{
	public:
		::AEBOHHAHKCI* LAKAJLPIHLC; // 0x10
		::BMJNHNJGDDC* GOHPAOKHMLA; // 0x18
		::CAIHLOPFFLD* LHKJODAIEAJ; // 0x20
		::System::IDisposable* EMAMOGALIJJ; // 0x28
		::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::BangbooVsChenlingDialogConfig*>* DNMJKNMIPEP; // 0x30
		::MCDBMBANBFM* CMNJDMKPPIA; // 0x38
		::KIOKAGKGBNA* MNHLMHBAKOK; // 0x40
		::System::Single GGPCEGKCMMK; // 0x48
		::DBBPCBJDMCD_PostBattlePhase EJAJNOJBOIC; // 0x4C
		::System::Single PBBLFOBEBAA; // 0x50
		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBattleDialoguePhase MDAFFBMJDID; // 0x54
		::System::Int32 JHALKHDDAGL; // 0x58
		::FEHNKOKLIEA BDCLMBOMHLA; // 0x5C
		::System::Boolean MLJMAEDGMMA; // 0x64
		::System::Boolean ADDNDEBPMKI; // 0x65
		::System::Void _ctor(::KIOKAGKGBNA* a1, ::AEBOHHAHKCI* a2, ::CAIHLOPFFLD* a3, ::BMJNHNJGDDC* a4, ::MCDBMBANBFM* a5)
		{
			return ((::System::Void(*)(::PVOID, ::KIOKAGKGBNA*, ::AEBOHHAHKCI*, ::CAIHLOPFFLD*, ::BMJNHNJGDDC*, ::MCDBMBANBFM*))((::PBYTE)hIl2Cpp + DBBPCBJDMCD_CTOR_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Boolean OLOIHBNOFIG()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBPCBJDMCD_OLOIHBNOFIG_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask JGIMHJKDEJM()
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBPCBJDMCD_JGIMHJKDEJM_OFFSET))(this);
		}

		::System::Void OMBCHEMACKL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBPCBJDMCD_OMBCHEMACKL_OFFSET))(this);
		}

		::System::Void DNKFENHDMJL(::RPG::GameCore::BangbooVsChenlingDialogConfig* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingDialogConfig*))((::PBYTE)hIl2Cpp + DBBPCBJDMCD_DNKFENHDMJL_OFFSET))(this, a1);
		}

		::System::Void KMOHGIFJAJN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBPCBJDMCD_KMOHGIFJAJN_OFFSET))(this);
		}

		::System::Void ACGBIOICLEO(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DBBPCBJDMCD_ACGBIOICLEO_OFFSET))(this, a1);
		}

		::System::Boolean IACPMHFOCPA()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBPCBJDMCD_IACPMHFOCPA_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBPCBJDMCD_DISPOSE_OFFSET))(this);
		}

		::System::Void GNIBLADMCKD(::GECEFJLOBEL* a1)
		{
			return ((::System::Void(*)(::PVOID, ::GECEFJLOBEL*))((::PBYTE)hIl2Cpp + DBBPCBJDMCD_GNIBLADMCKD_OFFSET))(this, a1);
		}

		::System::Void GCPCHPOMPCB(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBattleDialoguePhase a1, ::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::BangbooVsChenlingDialogConfig*>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBattleDialoguePhase, ::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::BangbooVsChenlingDialogConfig*>*))((::PBYTE)hIl2Cpp + DBBPCBJDMCD_GCPCHPOMPCB_OFFSET))(this, a1, a2);
		}

		::Cysharp::Threading::Tasks::UniTask MPOAHLIGNND()
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBPCBJDMCD_MPOAHLIGNND_OFFSET))(this);
		}

		::System::Void OFJLKGOCILO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBPCBJDMCD_OFJLKGOCILO_OFFSET))(this);
		}

		::System::Void BOLCEKGGAHL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBPCBJDMCD_BOLCEKGGAHL_OFFSET))(this);
		}

		::System::Void IBIJLJHGJAK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBPCBJDMCD_IBIJLJHGJAK_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask FPACKGFJIJB(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBattleDialoguePhase a1, ::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::BangbooVsChenlingDialogConfig*>* a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBattleDialoguePhase, ::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::BangbooVsChenlingDialogConfig*>*))((::PBYTE)hIl2Cpp + DBBPCBJDMCD_FPACKGFJIJB_OFFSET))(this, a1, a2);
		}

		::System::Void HDOCGENOBOJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBPCBJDMCD_HDOCGENOBOJ_OFFSET))(this);
		}

		::System::Single EGOKAMABCBH()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBPCBJDMCD_EGOKAMABCBH_OFFSET))(this);
		}

	};
