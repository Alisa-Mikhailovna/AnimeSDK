#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/DiceyDungeon/Network/DiceyDungeonRewardApplyResult.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonRewardServiceResult.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonRewardType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_1.h"
#include "unitysdk/NBFFMCLBFEF.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class ABOFEACHGAL;
class BGIOALBOEEE;
class CCKNKBNHJCA;
class HIDKBHIBBCK;
class NONNLPDBNAL;
class PHJEDBBDAJP;
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define MOGINIGBLGN_CMNCMJHGKLL_OFFSET UNITYSDK_OFFSET(0xCA841D0)
#define MOGINIGBLGN_CTOR_OFFSET UNITYSDK_OFFSET(0xCA81ED0)
#define MOGINIGBLGN_DAMLDNBPGEB_OFFSET UNITYSDK_OFFSET(0xCA83DB0)
#define MOGINIGBLGN_EAMPKOCPLLP_OFFSET UNITYSDK_OFFSET(0xCA826A0)
#define MOGINIGBLGN_EMFIKOJBHJG_OFFSET UNITYSDK_OFFSET(0xCA84360)
#define MOGINIGBLGN_FBLMNPOHEDO_OFFSET UNITYSDK_OFFSET(0xCA81EF0)
#define MOGINIGBLGN_FOJKNCJACJM_OFFSET UNITYSDK_OFFSET(0xCA838B0)
#define MOGINIGBLGN_GBFMEEJDNIL_OFFSET UNITYSDK_OFFSET(0xCA83F90)
#define MOGINIGBLGN_GJKPPHJOIBL_OFFSET UNITYSDK_OFFSET(0xCA82D10)
#define MOGINIGBLGN_GOPCDAHHICP_OFFSET UNITYSDK_OFFSET(0xCA82220)
#define MOGINIGBLGN_HCJHDPGCFBN_OFFSET UNITYSDK_OFFSET(0xCA83EA0)
#define MOGINIGBLGN_HJNAEBANHOO_OFFSET UNITYSDK_OFFSET(0xCA83C90)
#define MOGINIGBLGN_IDPPFHONGDF_OFFSET UNITYSDK_OFFSET(0xCA83340)
#define MOGINIGBLGN_ILCJILKAEPE_OFFSET UNITYSDK_OFFSET(0xCA82490)
#define MOGINIGBLGN_MKDDHCKNEJK_OFFSET UNITYSDK_OFFSET(0xCA840A0)

inline static constexpr unsigned int MOGINIGBLGN_TypeDefinitionIndex = 86102;

	class MOGINIGBLGN : public ::System::Object
	{
	public:
		::CCKNKBNHJCA* AMLLKHJKPOD; // 0x10
		::BGIOALBOEEE* FPNMIGDJBIE; // 0x18
		::PHJEDBBDAJP* MJHHLOPFDNK; // 0x20
		::ABOFEACHGAL* MPFFGNPIDOA; // 0x28
		::System::Void _ctor(::PHJEDBBDAJP* a1, ::CCKNKBNHJCA* a2, ::ABOFEACHGAL* a3, ::BGIOALBOEEE* a4)
		{
			return ((::System::Void(*)(::PVOID, ::PHJEDBBDAJP*, ::CCKNKBNHJCA*, ::ABOFEACHGAL*, ::BGIOALBOEEE*))((::PBYTE)hIl2Cpp + MOGINIGBLGN_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Boolean FBLMNPOHEDO(::RPG::Client::DiceyDungeon::DiceyDungeonRewardType a1, ::System::Int32 a2, ::System::UInt32 a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::DiceyDungeon::DiceyDungeonRewardType, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + MOGINIGBLGN_FBLMNPOHEDO_OFFSET))(this, a1, a2, a3);
		}

		::System::Boolean ILCJILKAEPE(::RPG::Client::DiceyDungeon::DiceyDungeonRewardType a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::DiceyDungeon::DiceyDungeonRewardType))((::PBYTE)hIl2Cpp + MOGINIGBLGN_ILCJILKAEPE_OFFSET))(this, a1);
		}

		::System::UInt32 IDPPFHONGDF(::System::UInt32 a1, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a2)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt32, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MOGINIGBLGN_IDPPFHONGDF_OFFSET))(this, a1, a2);
		}

		::NBFFMCLBFEF FOJKNCJACJM(::NONNLPDBNAL* a1, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a2)
		{
			return ((::NBFFMCLBFEF(*)(::PVOID, ::NONNLPDBNAL*, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MOGINIGBLGN_FOJKNCJACJM_OFFSET))(this, a1, a2);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonRewardServiceResult> HJNAEBANHOO(::RPG::Client::DiceyDungeon::DiceyDungeonRewardType a1, ::System::UInt32 a2, ::System::Threading::CancellationToken a3)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonRewardServiceResult>(*)(::PVOID, ::RPG::Client::DiceyDungeon::DiceyDungeonRewardType, ::System::UInt32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + MOGINIGBLGN_HJNAEBANHOO_OFFSET))(this, a1, a2, a3);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonRewardServiceResult> DAMLDNBPGEB(::RPG::Client::DiceyDungeon::DiceyDungeonRewardType a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonRewardServiceResult>(*)(::PVOID, ::RPG::Client::DiceyDungeon::DiceyDungeonRewardType, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + MOGINIGBLGN_DAMLDNBPGEB_OFFSET))(this, a1, a2);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonRewardServiceResult> HCJHDPGCFBN(::RPG::Client::DiceyDungeon::DiceyDungeonRewardType a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonRewardServiceResult>(*)(::PVOID, ::RPG::Client::DiceyDungeon::DiceyDungeonRewardType, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + MOGINIGBLGN_HCJHDPGCFBN_OFFSET))(this, a1, a2);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonRewardServiceResult> GBFMEEJDNIL(::System::UInt32 a1, ::System::UInt32 a2, ::System::Threading::CancellationToken a3)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonRewardServiceResult>(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + MOGINIGBLGN_GBFMEEJDNIL_OFFSET))(this, a1, a2, a3);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonRewardServiceResult> MKDDHCKNEJK(::RPG::Client::DiceyDungeon::DiceyDungeonRewardType a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::Threading::CancellationToken a4)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonRewardServiceResult>(*)(::PVOID, ::RPG::Client::DiceyDungeon::DiceyDungeonRewardType, ::System::UInt32, ::System::UInt32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + MOGINIGBLGN_MKDDHCKNEJK_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Boolean EAMPKOCPLLP(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MOGINIGBLGN_EAMPKOCPLLP_OFFSET))(this, a1);
		}

		::System::Boolean GJKPPHJOIBL(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MOGINIGBLGN_GJKPPHJOIBL_OFFSET))(this, a1);
		}

		::System::Boolean GOPCDAHHICP(::RPG::Client::DiceyDungeon::DiceyDungeonRewardType a1, ::HIDKBHIBBCK* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::DiceyDungeon::DiceyDungeonRewardType, ::HIDKBHIBBCK*))((::PBYTE)hIl2Cpp + MOGINIGBLGN_GOPCDAHHICP_OFFSET))(this, a1, a2);
		}

		static ::RPG::Client::DiceyDungeon::DiceyDungeonRewardServiceResult EMFIKOJBHJG(::RPG::Client::DiceyDungeon::Network::DiceyDungeonRewardApplyResult a1)
		{
			return ((::RPG::Client::DiceyDungeon::DiceyDungeonRewardServiceResult(*)(::RPG::Client::DiceyDungeon::Network::DiceyDungeonRewardApplyResult))((::PBYTE)hIl2Cpp + MOGINIGBLGN_EMFIKOJBHJG_OFFSET))(a1);
		}

		::HIDKBHIBBCK* CMNCMJHGKLL(::RPG::Client::DiceyDungeon::DiceyDungeonRewardType a1)
		{
			return ((::HIDKBHIBBCK*(*)(::PVOID, ::RPG::Client::DiceyDungeon::DiceyDungeonRewardType))((::PBYTE)hIl2Cpp + MOGINIGBLGN_CMNCMJHGKLL_OFFSET))(this, a1);
		}

	};
