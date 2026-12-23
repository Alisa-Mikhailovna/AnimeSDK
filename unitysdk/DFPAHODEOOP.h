#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonHitImpactKind.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonCamp.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class AIHGFBFOEIP;
class APGANJFJAGL;
class DFPAHODEOOP_NDKDGFAKFFK;
class EABAPFGLCCP;
class HMCPDGCDAPJ;
class KPMKDHIJJBK;
class NEGMJODNNDJ;
class OABONKPCGKA;
class OIGNBOFHIMM;
class OKIBCDEFAAM;
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define DFPAHODEOOP_CPLBGOGEMPL_OFFSET UNITYSDK_OFFSET(0xFE30CA0)
#define DFPAHODEOOP_CTOR_OFFSET UNITYSDK_OFFSET(0xFE30450)
#define DFPAHODEOOP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFE31780)
#define DFPAHODEOOP_HJJAIBMPDLJ_OFFSET UNITYSDK_OFFSET(0xFE30D50)
#define DFPAHODEOOP_HMPADHPGAGF_OFFSET UNITYSDK_OFFSET(0xFE313D0)
#define DFPAHODEOOP_IDILEAFBECP_OFFSET UNITYSDK_OFFSET(0xFE30F60)
#define DFPAHODEOOP_JPHPIBMAHNN_OFFSET UNITYSDK_OFFSET(0xFE317E0)
#define DFPAHODEOOP_KBPMBOANHJN_OFFSET UNITYSDK_OFFSET(0xFE31010)
#define DFPAHODEOOP_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xFE314A0)
#define DFPAHODEOOP_OCCIFHOEJMI_OFFSET UNITYSDK_OFFSET(0xFE31550)
#define DFPAHODEOOP_OLJJOHIFCBG_OFFSET UNITYSDK_OFFSET(0xFE316D0)
#define DFPAHODEOOP_PKICDKOMCHO_OFFSET UNITYSDK_OFFSET(0xFE31210)
#define DFPAHODEOOP_PNHEHFADMDH_OFFSET UNITYSDK_OFFSET(0xFE30890)
#define DFPAHODEOOP_POAGINDNHKN_OFFSET UNITYSDK_OFFSET(0xFE31B00)

inline static constexpr unsigned int DFPAHODEOOP_TypeDefinitionIndex = 86202;

	class DFPAHODEOOP : public ::System::Object
	{
	public:
		::KPMKDHIJJBK* DPJNLFBPPCH; // 0x10
		::AIHGFBFOEIP* NMMHJPOOPEB; // 0x18
		::DFPAHODEOOP_NDKDGFAKFFK* LGBNGKLFDMP; // 0x20
		::NEGMJODNNDJ* HFOFIODMFGB; // 0x28
		::DFPAHODEOOP_NDKDGFAKFFK* AEGAKOFPBHM; // 0x30
		::System::Collections::Generic::HashSet_1<::System::Int32>* KBMAIFCPCBL; // 0x38
		::System::Int32 GHEFNIOJOBJ; // 0x40
		::System::Boolean GFAMGLFOMGI; // 0x44
		::System::Void _ctor(::AIHGFBFOEIP* a1, ::NEGMJODNNDJ* a2, ::KPMKDHIJJBK* a3)
		{
			return ((::System::Void(*)(::PVOID, ::AIHGFBFOEIP*, ::NEGMJODNNDJ*, ::KPMKDHIJJBK*))((::PBYTE)hIl2Cpp + DFPAHODEOOP_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::Cysharp::Threading::Tasks::UniTask PNHEHFADMDH(::OKIBCDEFAAM* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::OKIBCDEFAAM*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + DFPAHODEOOP_PNHEHFADMDH_OFFSET))(this, a1, a2);
		}

		::Cysharp::Threading::Tasks::UniTask HMPADHPGAGF(::EABAPFGLCCP* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::EABAPFGLCCP*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + DFPAHODEOOP_HMPADHPGAGF_OFFSET))(this, a1, a2);
		}

		::System::Void KHGIKBFDLFB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFPAHODEOOP_KHGIKBFDLFB_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask OLJJOHIFCBG(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + DFPAHODEOOP_OLJJOHIFCBG_OFFSET))(this, a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFPAHODEOOP_DISPOSE_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask JPHPIBMAHNN(::EABAPFGLCCP* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::EABAPFGLCCP*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + DFPAHODEOOP_JPHPIBMAHNN_OFFSET))(this, a1, a2);
		}

		::System::Void PKICDKOMCHO(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::APGANJFJAGL* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::APGANJFJAGL*))((::PBYTE)hIl2Cpp + DFPAHODEOOP_PKICDKOMCHO_OFFSET))(this, a1, a2);
		}

		::Cysharp::Threading::Tasks::UniTask KBPMBOANHJN(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::OIGNBOFHIMM* a2, ::System::Int32 a3, ::System::Threading::CancellationToken a4)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::OIGNBOFHIMM*, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + DFPAHODEOOP_KBPMBOANHJN_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Int32 IDILEAFBECP(::System::Int32 a1)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DFPAHODEOOP_IDILEAFBECP_OFFSET))(this, a1);
		}

		static ::RPG::Client::DiceyDungeon::DiceyDungeonHitImpactKind HJJAIBMPDLJ(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::System::Int32 a2, ::System::Int32 a3)
		{
			return ((::RPG::Client::DiceyDungeon::DiceyDungeonHitImpactKind(*)(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + DFPAHODEOOP_HJJAIBMPDLJ_OFFSET))(a1, a2, a3);
		}

		::System::Void OCCIFHOEJMI(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp))((::PBYTE)hIl2Cpp + DFPAHODEOOP_OCCIFHOEJMI_OFFSET))(this, a1);
		}

		::DFPAHODEOOP_NDKDGFAKFFK* CPLBGOGEMPL(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1)
		{
			return ((::DFPAHODEOOP_NDKDGFAKFFK*(*)(::PVOID, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp))((::PBYTE)hIl2Cpp + DFPAHODEOOP_CPLBGOGEMPL_OFFSET))(this, a1);
		}

		static ::HMCPDGCDAPJ* POAGINDNHKN(::OABONKPCGKA* a1, ::EABAPFGLCCP* a2)
		{
			return ((::HMCPDGCDAPJ*(*)(::OABONKPCGKA*, ::EABAPFGLCCP*))((::PBYTE)hIl2Cpp + DFPAHODEOOP_POAGINDNHKN_OFFSET))(a1, a2);
		}

	};
