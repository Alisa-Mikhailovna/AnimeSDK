#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonFlowOperationResult.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonLevelProgressDisplayResult.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class ABOFEACHGAL;
class CCIIBMDGFIJ;
class CCKNKBNHJCA;
class DALGALNGMDM;
class FPFCCOBCBIA;
class KLGHLPLDDCD;
class NIFDKOKEMGA;
class OCAAPFEHBBI;
class PHJEDBBDAJP;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define BMDAMDMLEJD_ADDGCLCMNDI_OFFSET UNITYSDK_OFFSET(0xCAF97E0)
#define BMDAMDMLEJD_AIHNOLEAEBP_OFFSET UNITYSDK_OFFSET(0xCAF98C0)
#define BMDAMDMLEJD_CNKIALKFHCB_OFFSET UNITYSDK_OFFSET(0xCAFA170)
#define BMDAMDMLEJD_CTOR_OFFSET UNITYSDK_OFFSET(0xCAF95B0)
#define BMDAMDMLEJD_EDKLPHAPIOD_OFFSET UNITYSDK_OFFSET(0xCAF9D40)
#define BMDAMDMLEJD_HFKNGCIPCBE_OFFSET UNITYSDK_OFFSET(0xCAF9A20)
#define BMDAMDMLEJD_LFDLBAAALIP_OFFSET UNITYSDK_OFFSET(0xCAFA060)
#define BMDAMDMLEJD_LJKOOOIIHKH_OFFSET UNITYSDK_OFFSET(0xCAF9E40)
#define BMDAMDMLEJD_LOKCHJHCJDJ_OFFSET UNITYSDK_OFFSET(0xCAFA280)
#define BMDAMDMLEJD_MEJFCKNFJHO_OFFSET UNITYSDK_OFFSET(0xCAF96F0)
#define BMDAMDMLEJD_OENCOPFPLLH_OFFSET UNITYSDK_OFFSET(0xCAF9F60)
#define BMDAMDMLEJD_OFHMHPKEECI_OFFSET UNITYSDK_OFFSET(0xCAF95F0)

inline static constexpr unsigned int BMDAMDMLEJD_TypeDefinitionIndex = 86043;

	class BMDAMDMLEJD : public ::System::Object
	{
	public:
		::CCIIBMDGFIJ* HAKDPMOACNE; // 0x10
		::PHJEDBBDAJP* MJHHLOPFDNK; // 0x18
		::NIFDKOKEMGA* GPMKOIFLEPK; // 0x20
		::OCAAPFEHBBI* NNJKCFIINAG; // 0x28
		::CCKNKBNHJCA* AMLLKHJKPOD; // 0x30
		::FPFCCOBCBIA* IGDLDOCAELL; // 0x38
		::ABOFEACHGAL* MPFFGNPIDOA; // 0x40
		::System::Void _ctor(::CCKNKBNHJCA* a1, ::PHJEDBBDAJP* a2, ::ABOFEACHGAL* a3, ::OCAAPFEHBBI* a4, ::FPFCCOBCBIA* a5, ::CCIIBMDGFIJ* a6, ::NIFDKOKEMGA* a7)
		{
			return ((::System::Void(*)(::PVOID, ::CCKNKBNHJCA*, ::PHJEDBBDAJP*, ::ABOFEACHGAL*, ::OCAAPFEHBBI*, ::FPFCCOBCBIA*, ::CCIIBMDGFIJ*, ::NIFDKOKEMGA*))((::PBYTE)hIl2Cpp + BMDAMDMLEJD_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult> OFHMHPKEECI(::DALGALNGMDM* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult>(*)(::PVOID, ::DALGALNGMDM*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + BMDAMDMLEJD_OFHMHPKEECI_OFFSET))(this, a1, a2);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult> MEJFCKNFJHO(::System::UInt32 a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult>(*)(::PVOID, ::System::UInt32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + BMDAMDMLEJD_MEJFCKNFJHO_OFFSET))(this, a1, a2);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult> ADDGCLCMNDI(::System::Threading::CancellationToken a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult>(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + BMDAMDMLEJD_ADDGCLCMNDI_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult> AIHNOLEAEBP(::KLGHLPLDDCD* a1, ::System::Action* a2, ::System::Action_1<::System::Action*>* a3, ::System::Threading::CancellationToken a4)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult>(*)(::PVOID, ::KLGHLPLDDCD*, ::System::Action*, ::System::Action_1<::System::Action*>*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + BMDAMDMLEJD_AIHNOLEAEBP_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Boolean HFKNGCIPCBE(::System::Threading::CancellationToken a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + BMDAMDMLEJD_HFKNGCIPCBE_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult> EDKLPHAPIOD(::DALGALNGMDM* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult>(*)(::PVOID, ::DALGALNGMDM*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + BMDAMDMLEJD_EDKLPHAPIOD_OFFSET))(this, a1, a2);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult> LJKOOOIIHKH(::KLGHLPLDDCD* a1, ::System::Threading::CancellationToken a2, ::System::Action* a3)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult>(*)(::PVOID, ::KLGHLPLDDCD*, ::System::Threading::CancellationToken, ::System::Action*))((::PBYTE)hIl2Cpp + BMDAMDMLEJD_LJKOOOIIHKH_OFFSET))(this, a1, a2, a3);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult> OENCOPFPLLH(::System::Boolean a1, ::System::Threading::CancellationToken a2, ::System::Action* a3)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult>(*)(::PVOID, ::System::Boolean, ::System::Threading::CancellationToken, ::System::Action*))((::PBYTE)hIl2Cpp + BMDAMDMLEJD_OENCOPFPLLH_OFFSET))(this, a1, a2, a3);
		}

		::System::Boolean LFDLBAAALIP(::System::Boolean a1, ::System::Threading::CancellationToken a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + BMDAMDMLEJD_LFDLBAAALIP_OFFSET))(this, a1, a2);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult> CNKIALKFHCB(::DALGALNGMDM* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult>(*)(::PVOID, ::DALGALNGMDM*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + BMDAMDMLEJD_CNKIALKFHCB_OFFSET))(this, a1, a2);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonLevelProgressDisplayResult> LOKCHJHCJDJ(::System::UInt32 a1, ::System::UInt32 a2, ::System::Threading::CancellationToken a3)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonLevelProgressDisplayResult>(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + BMDAMDMLEJD_LOKCHJHCJDJ_OFFSET))(this, a1, a2, a3);
		}

	};
