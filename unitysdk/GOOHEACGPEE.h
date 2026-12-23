#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonBattleResult.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonCamp.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonSkillHitEffectType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_1.h"
#include "unitysdk/GCGNNKIOAOM.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class HONMDAPPNDN;
class IMPIEEHBDPL;
class OKIBCDEFAAM;
namespace Entitas { class IContext; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GOOHEACGPEE_AKJJLHLMMCF_OFFSET UNITYSDK_OFFSET(0x175E5330)
#define GOOHEACGPEE_ALOAPGCGHDB_OFFSET UNITYSDK_OFFSET(0x175E4510)
#define GOOHEACGPEE_CKHFLKJIEAG_OFFSET UNITYSDK_OFFSET(0x175E4A50)
#define GOOHEACGPEE_CMNBKINOGCH_OFFSET UNITYSDK_OFFSET(0x175E4B20)
#define GOOHEACGPEE_CTOR_OFFSET UNITYSDK_OFFSET(0x175E3AA0)
#define GOOHEACGPEE_DCGBNJOALFD_OFFSET UNITYSDK_OFFSET(0x175E3CD0)
#define GOOHEACGPEE_DDBCAFBAJAG_OFFSET UNITYSDK_OFFSET(0x175E4360)
#define GOOHEACGPEE_DMOGNFPFJAK_OFFSET UNITYSDK_OFFSET(0x175E4070)
#define GOOHEACGPEE_DPKIGJGKGFN_OFFSET UNITYSDK_OFFSET(0x175E42A0)
#define GOOHEACGPEE_EEGFAHNDKNC_OFFSET UNITYSDK_OFFSET(0x175E5C10)
#define GOOHEACGPEE_EFAOBJCMGKG_OFFSET UNITYSDK_OFFSET(0x175E3AB0)
#define GOOHEACGPEE_EFEADBCLHDI_OFFSET UNITYSDK_OFFSET(0x175E63A0)
#define GOOHEACGPEE_EGLALDNANBH_OFFSET UNITYSDK_OFFSET(0x175E3F20)
#define GOOHEACGPEE_FDHCOJFFCNG_OFFSET UNITYSDK_OFFSET(0x175E67B0)
#define GOOHEACGPEE_FFDFHMNIGJN_OFFSET UNITYSDK_OFFSET(0x175E3E20)
#define GOOHEACGPEE_GBHHHINHLMK_OFFSET UNITYSDK_OFFSET(0x175E6860)
#define GOOHEACGPEE_GET_ISRESOLVINGHITS_OFFSET UNITYSDK_OFFSET(0x175E6960)
#define GOOHEACGPEE_IKDBICHNAJK_OFFSET UNITYSDK_OFFSET(0x175E68F0)
#define GOOHEACGPEE_JIHPJGNCEAJ_OFFSET UNITYSDK_OFFSET(0x175E4930)
#define GOOHEACGPEE_LINCKPFKBGO_OFFSET UNITYSDK_OFFSET(0x175E62E0)
#define GOOHEACGPEE_LNAGGMDPDKF_OFFSET UNITYSDK_OFFSET(0x175E6290)
#define GOOHEACGPEE_MAKNKAFAOIK_OFFSET UNITYSDK_OFFSET(0x175E5C60)
#define GOOHEACGPEE_MHIAAKPKFJP_OFFSET UNITYSDK_OFFSET(0x175E4BC0)
#define GOOHEACGPEE_MJFCEAOGBHJ_OFFSET UNITYSDK_OFFSET(0x175E4890)
#define GOOHEACGPEE_NNBKLNDHDLK_OFFSET UNITYSDK_OFFSET(0x175E5050)
#define GOOHEACGPEE_OGFDFMDIOKD_OFFSET UNITYSDK_OFFSET(0x175E6670)
#define GOOHEACGPEE_OGKBELGMJDI_OFFSET UNITYSDK_OFFSET(0x175E4130)
#define GOOHEACGPEE_PBCEHDGILDP_OFFSET UNITYSDK_OFFSET(0x175E4230)
#define GOOHEACGPEE_PMOHALPHEEA_OFFSET UNITYSDK_OFFSET(0x175E6980)
#define GOOHEACGPEE_SET_ISRESOLVINGHITS_OFFSET UNITYSDK_OFFSET(0x175E6970)

inline static constexpr unsigned int GOOHEACGPEE_TypeDefinitionIndex = 81064;

	class GOOHEACGPEE : public ::System::Object
	{
	public:
		::IMPIEEHBDPL* PDENFEFCAGN; // 0x10
		::System::Boolean _IsResolvingHits_k__BackingField; // 0x18
		::System::Void _ctor(::IMPIEEHBDPL* a1)
		{
			return ((::System::Void(*)(::PVOID, ::IMPIEEHBDPL*))((::PBYTE)hIl2Cpp + GOOHEACGPEE_CTOR_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::OKIBCDEFAAM*> EFAOBJCMGKG(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::UInt32 a4, ::System::UInt32 a5, ::System::UInt32 a6, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillHitEffectType a7, ::System::Int32 a8, ::System::UInt32 a9, ::System::Threading::CancellationToken a10, ::System::UInt32 a11)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::OKIBCDEFAAM*>(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillHitEffectType, ::System::Int32, ::System::UInt32, ::System::Threading::CancellationToken, ::System::UInt32))((::PBYTE)hIl2Cpp + GOOHEACGPEE_EFAOBJCMGKG_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::GCGNNKIOAOM> DCGBNJOALFD(::System::Threading::CancellationToken a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::GCGNNKIOAOM>(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + GOOHEACGPEE_DCGBNJOALFD_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::GCGNNKIOAOM> EGLALDNANBH(::System::Threading::CancellationToken a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::GCGNNKIOAOM>(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + GOOHEACGPEE_EGLALDNANBH_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTask DMOGNFPFJAK(::System::Int32 a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + GOOHEACGPEE_DMOGNFPFJAK_OFFSET))(this, a1, a2);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::GCGNNKIOAOM> FFDFHMNIGJN(::System::Boolean a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::GCGNNKIOAOM>(*)(::PVOID, ::System::Boolean, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + GOOHEACGPEE_FFDFHMNIGJN_OFFSET))(this, a1, a2);
		}

		::Cysharp::Threading::Tasks::UniTask OGKBELGMJDI(::OKIBCDEFAAM* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::OKIBCDEFAAM*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + GOOHEACGPEE_OGKBELGMJDI_OFFSET))(this, a1, a2);
		}

		::System::Void PBCEHDGILDP(::OKIBCDEFAAM* a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::OKIBCDEFAAM*, ::System::Boolean))((::PBYTE)hIl2Cpp + GOOHEACGPEE_PBCEHDGILDP_OFFSET))(this, a1, a2);
		}

		::Cysharp::Threading::Tasks::UniTask DPKIGJGKGFN(::OKIBCDEFAAM* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::OKIBCDEFAAM*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + GOOHEACGPEE_DPKIGJGKGFN_OFFSET))(this, a1, a2);
		}

		::Cysharp::Threading::Tasks::UniTask DDBCAFBAJAG(::OKIBCDEFAAM* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::OKIBCDEFAAM*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + GOOHEACGPEE_DDBCAFBAJAG_OFFSET))(this, a1, a2);
		}

		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonBattleResult ALOAPGCGHDB()
		{
			return ((::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonBattleResult(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOHEACGPEE_ALOAPGCGHDB_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean> JIHPJGNCEAJ(::System::Threading::CancellationToken a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean>(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + GOOHEACGPEE_JIHPJGNCEAJ_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean> CKHFLKJIEAG(::System::Boolean a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean>(*)(::PVOID, ::System::Boolean, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + GOOHEACGPEE_CKHFLKJIEAG_OFFSET))(this, a1, a2);
		}

		::System::Int32 CMNBKINOGCH(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonBattleResult a1)
		{
			return ((::System::Int32(*)(::PVOID, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonBattleResult))((::PBYTE)hIl2Cpp + GOOHEACGPEE_CMNBKINOGCH_OFFSET))(this, a1);
		}

		::System::Int32 MHIAAKPKFJP(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1)
		{
			return ((::System::Int32(*)(::PVOID, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp))((::PBYTE)hIl2Cpp + GOOHEACGPEE_MHIAAKPKFJP_OFFSET))(this, a1);
		}

		static ::System::Void NNBKLNDHDLK(::Entitas::IContext* a1, ::System::Collections::Generic::List_1<::System::Int32>* a2)
		{
			return ((::System::Void(*)(::Entitas::IContext*, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + GOOHEACGPEE_NNBKLNDHDLK_OFFSET))(a1, a2);
		}

		::System::Int32 AKJJLHLMMCF(::OKIBCDEFAAM* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4)
		{
			return ((::System::Int32(*)(::PVOID, ::OKIBCDEFAAM*, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + GOOHEACGPEE_AKJJLHLMMCF_OFFSET))(this, a1, a2, a3, a4);
		}

		::OKIBCDEFAAM* EEGFAHNDKNC()
		{
			return ((::OKIBCDEFAAM*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOHEACGPEE_EEGFAHNDKNC_OFFSET))(this);
		}

		::OKIBCDEFAAM* LNAGGMDPDKF()
		{
			return ((::OKIBCDEFAAM*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOHEACGPEE_LNAGGMDPDKF_OFFSET))(this);
		}

		::OKIBCDEFAAM* MAKNKAFAOIK(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::System::Boolean a2)
		{
			return ((::OKIBCDEFAAM*(*)(::PVOID, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Boolean))((::PBYTE)hIl2Cpp + GOOHEACGPEE_MAKNKAFAOIK_OFFSET))(this, a1, a2);
		}

		static ::OKIBCDEFAAM* EFEADBCLHDI(::OKIBCDEFAAM* a1, ::System::Int32 a2, ::System::Int32 a3)
		{
			return ((::OKIBCDEFAAM*(*)(::OKIBCDEFAAM*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + GOOHEACGPEE_EFEADBCLHDI_OFFSET))(a1, a2, a3);
		}

		::OKIBCDEFAAM* OGFDFMDIOKD(::System::Int32 a1)
		{
			return ((::OKIBCDEFAAM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GOOHEACGPEE_OGFDFMDIOKD_OFFSET))(this, a1);
		}

		::OKIBCDEFAAM* MJFCEAOGBHJ()
		{
			return ((::OKIBCDEFAAM*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOHEACGPEE_MJFCEAOGBHJ_OFFSET))(this);
		}

		::HONMDAPPNDN* LINCKPFKBGO(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1)
		{
			return ((::HONMDAPPNDN*(*)(::PVOID, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp))((::PBYTE)hIl2Cpp + GOOHEACGPEE_LINCKPFKBGO_OFFSET))(this, a1);
		}

		::OKIBCDEFAAM* FDHCOJFFCNG()
		{
			return ((::OKIBCDEFAAM*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOHEACGPEE_FDHCOJFFCNG_OFFSET))(this);
		}

		::System::Boolean GBHHHINHLMK()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOHEACGPEE_GBHHHINHLMK_OFFSET))(this);
		}

		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonBattleResult IKDBICHNAJK()
		{
			return ((::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonBattleResult(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOHEACGPEE_IKDBICHNAJK_OFFSET))(this);
		}

		::System::Boolean get_IsResolvingHits()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOHEACGPEE_GET_ISRESOLVINGHITS_OFFSET))(this);
		}

		::System::Void set_IsResolvingHits(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GOOHEACGPEE_SET_ISRESOLVINGHITS_OFFSET))(this, a1);
		}

		::System::Void PMOHALPHEEA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOHEACGPEE_PMOHALPHEEA_OFFSET))(this);
		}

	};
