#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonCamp.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/OCBGIPFFMFK.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class BMMDNDJIFNH;
namespace RPG::Client::DiceyDungeon { class DiceyDungeonSkillHitEntranceConfig; }
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonPendingActionItem; }
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonPendingActionList; }
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonSkillHitFlightView; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }

#define LCADBHAAKCI_ANGCNLAEDGL_OFFSET UNITYSDK_OFFSET(0xC5E25C0)
#define LCADBHAAKCI_BCHKDACPNBI_OFFSET UNITYSDK_OFFSET(0xC5E2840)
#define LCADBHAAKCI_CIBNJMCLMHO_OFFSET UNITYSDK_OFFSET(0xC5E3660)
#define LCADBHAAKCI_CTOR_OFFSET UNITYSDK_OFFSET(0xC5E1D90)
#define LCADBHAAKCI_DBFBPEILNDK_OFFSET UNITYSDK_OFFSET(0xC5E3540)
#define LCADBHAAKCI_DDKPDIPLKEI_OFFSET UNITYSDK_OFFSET(0xC5E2330)
#define LCADBHAAKCI_DFJPJANBKBD_OFFSET UNITYSDK_OFFSET(0xC5E22D0)
#define LCADBHAAKCI_GEINAKLFILG_OFFSET UNITYSDK_OFFSET(0xC5E2690)
#define LCADBHAAKCI_GET_ISRESOLVING_OFFSET UNITYSDK_OFFSET(0xC5E36C0)
#define LCADBHAAKCI_IAJOHAELKHK_OFFSET UNITYSDK_OFFSET(0xC5E2D30)
#define LCADBHAAKCI_JKLHLGHPJDB_OFFSET UNITYSDK_OFFSET(0xC5E2900)
#define LCADBHAAKCI_JMLLJCJLGIM_OFFSET UNITYSDK_OFFSET(0xC5E2DE0)
#define LCADBHAAKCI_JOJFELLDLKK_OFFSET UNITYSDK_OFFSET(0xC5E32E0)
#define LCADBHAAKCI_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xC5E2B80)
#define LCADBHAAKCI_LGGHCCMMIFP_OFFSET UNITYSDK_OFFSET(0xC5E2790)
#define LCADBHAAKCI_LJBCDJNNBJH_OFFSET UNITYSDK_OFFSET(0xC5E1E20)
#define LCADBHAAKCI_MHABIGHGAGE_OFFSET UNITYSDK_OFFSET(0xC5E2200)
#define LCADBHAAKCI_NMEOLNAKALO_OFFSET UNITYSDK_OFFSET(0xC5E2EC0)
#define LCADBHAAKCI_OALJMCCHPNH_OFFSET UNITYSDK_OFFSET(0xC5E2B20)
#define LCADBHAAKCI_SET_ISRESOLVING_OFFSET UNITYSDK_OFFSET(0xC5E36D0)

inline static constexpr unsigned int LCADBHAAKCI_TypeDefinitionIndex = 86334;

	class LCADBHAAKCI : public ::System::Object
	{
	public:
		::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionList* MJPMODNJPON; // 0x10
		::UnityEngine::RectTransform* FKMIKACBLEM; // 0x18
		::UnityEngine::RectTransform* GOEAFIJEABM; // 0x20
		::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionList* KPEPPAAEKGJ; // 0x28
		::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionList* PBAJOEANIGC; // 0x30
		::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionList* CMNJDMKPPIA; // 0x38
		::System::Collections::Generic::List_1<::BMMDNDJIFNH*>* OBCHNKJCPCI; // 0x40
		::RPG::Client::DiceyDungeon::MonoDiceyDungeonSkillHitFlightView* LKGGFBPBLMJ; // 0x48
		::System::Boolean _IsResolving_k__BackingField; // 0x50
		::System::Byte _padding0[0x3];
		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp CEBOPEAIFNJ; // 0x54
		::System::Void _ctor(::OCBGIPFFMFK a1)
		{
			return ((::System::Void(*)(::PVOID, ::OCBGIPFFMFK))((::PBYTE)hIl2Cpp + LCADBHAAKCI_CTOR_OFFSET))(this, a1);
		}

		::System::Void LJBCDJNNBJH(::System::Collections::Generic::IReadOnlyList_1<::BMMDNDJIFNH*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::BMMDNDJIFNH*>*))((::PBYTE)hIl2Cpp + LCADBHAAKCI_LJBCDJNNBJH_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTask ANGCNLAEDGL(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::RPG::Client::DiceyDungeon::DiceyDungeonSkillHitEntranceConfig* a2, ::System::Threading::CancellationToken a3)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::RPG::Client::DiceyDungeon::DiceyDungeonSkillHitEntranceConfig*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + LCADBHAAKCI_ANGCNLAEDGL_OFFSET))(this, a1, a2, a3);
		}

		::System::Void GEINAKLFILG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCADBHAAKCI_GEINAKLFILG_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask BCHKDACPNBI(::BMMDNDJIFNH* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::BMMDNDJIFNH*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + LCADBHAAKCI_BCHKDACPNBI_OFFSET))(this, a1, a2);
		}

		::System::Void JKLHLGHPJDB(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp))((::PBYTE)hIl2Cpp + LCADBHAAKCI_JKLHLGHPJDB_OFFSET))(this, a1);
		}

		::System::Void KHGIKBFDLFB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCADBHAAKCI_KHGIKBFDLFB_OFFSET))(this);
		}

		::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionItem* IAJOHAELKHK(::System::Int32 a1)
		{
			return ((::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionItem*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LCADBHAAKCI_IAJOHAELKHK_OFFSET))(this, a1);
		}

		::System::Void MHABIGHGAGE(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp))((::PBYTE)hIl2Cpp + LCADBHAAKCI_MHABIGHGAGE_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTask JMLLJCJLGIM(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::RPG::Client::DiceyDungeon::DiceyDungeonSkillHitEntranceConfig* a2, ::System::Threading::CancellationToken a3)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::RPG::Client::DiceyDungeon::DiceyDungeonSkillHitEntranceConfig*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + LCADBHAAKCI_JMLLJCJLGIM_OFFSET))(this, a1, a2, a3);
		}

		::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionList* NMEOLNAKALO(::BMMDNDJIFNH* a1)
		{
			return ((::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionList*(*)(::PVOID, ::BMMDNDJIFNH*))((::PBYTE)hIl2Cpp + LCADBHAAKCI_NMEOLNAKALO_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTask DBFBPEILNDK(::BMMDNDJIFNH* a1, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionList* a2, ::UnityEngine::RectTransform* a3, ::UnityEngine::RectTransform* a4, ::System::Threading::CancellationToken a5)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::BMMDNDJIFNH*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionList*, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + LCADBHAAKCI_DBFBPEILNDK_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		static ::System::Void LGGHCCMMIFP(::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionList* a1)
		{
			return ((::System::Void(*)(::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionList*))((::PBYTE)hIl2Cpp + LCADBHAAKCI_LGGHCCMMIFP_OFFSET))(a1);
		}

		::System::Void JOJFELLDLKK(::BMMDNDJIFNH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BMMDNDJIFNH*))((::PBYTE)hIl2Cpp + LCADBHAAKCI_JOJFELLDLKK_OFFSET))(this, a1);
		}

		::System::Collections::Generic::List_1<::BMMDNDJIFNH*>* DDKPDIPLKEI(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1)
		{
			return ((::System::Collections::Generic::List_1<::BMMDNDJIFNH*>*(*)(::PVOID, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp))((::PBYTE)hIl2Cpp + LCADBHAAKCI_DDKPDIPLKEI_OFFSET))(this, a1);
		}

		::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionList* OALJMCCHPNH(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1)
		{
			return ((::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionList*(*)(::PVOID, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp))((::PBYTE)hIl2Cpp + LCADBHAAKCI_OALJMCCHPNH_OFFSET))(this, a1);
		}

		::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionList* DFJPJANBKBD(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1)
		{
			return ((::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionList*(*)(::PVOID, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp))((::PBYTE)hIl2Cpp + LCADBHAAKCI_DFJPJANBKBD_OFFSET))(this, a1);
		}

		::UnityEngine::RectTransform* CIBNJMCLMHO(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1)
		{
			return ((::UnityEngine::RectTransform*(*)(::PVOID, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp))((::PBYTE)hIl2Cpp + LCADBHAAKCI_CIBNJMCLMHO_OFFSET))(this, a1);
		}

		::System::Boolean get_IsResolving()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LCADBHAAKCI_GET_ISRESOLVING_OFFSET))(this);
		}

		::System::Void set_IsResolving(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LCADBHAAKCI_SET_ISRESOLVING_OFFSET))(this, a1);
		}

	};
