#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GGPBLIJNGNC.h"
#include "unitysdk/RPG/Client/DiceyDungeon/Network/DiceyDungeonNodeEntryApplyResult.h"
#include "unitysdk/RPG/Client/DiceyDungeon/Network/DiceyDungeonNodeFinishApplyResult.h"
#include "unitysdk/RPG/Client/DiceyDungeon/Network/DiceyDungeonRewardApplyResult.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonRewardType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class DALGALNGMDM;
class JMDMOEIECKH;
class KPNDLNCAECC;
class OCMGHMFKNJK;
class OMDAIEBIDMP;
namespace System { class String; }

#define LCBFIHEMOOC_AIHNOLEAEBP_OFFSET UNITYSDK_OFFSET(0xC5E5C20)
#define LCBFIHEMOOC_AKDBNIKMIIN_OFFSET UNITYSDK_OFFSET(0xC5E6040)
#define LCBFIHEMOOC_CCTOR_OFFSET UNITYSDK_OFFSET(0xC5E62B0)
#define LCBFIHEMOOC_CNBLLPLICAA_OFFSET UNITYSDK_OFFSET(0xC5E5D20)
#define LCBFIHEMOOC_CTOR_OFFSET UNITYSDK_OFFSET(0xC5E5A60)
#define LCBFIHEMOOC_DAMLDNBPGEB_OFFSET UNITYSDK_OFFSET(0xC5E6110)
#define LCBFIHEMOOC_EDKLPHAPIOD_OFFSET UNITYSDK_OFFSET(0xC5E5B20)
#define LCBFIHEMOOC_FDMCPIPLHAG_OFFSET UNITYSDK_OFFSET(0xC5E5F40)
#define LCBFIHEMOOC_IGMCKPNFELO_OFFSET UNITYSDK_OFFSET(0xC5E5A70)
#define LCBFIHEMOOC_NAJNCENOOJP_OFFSET UNITYSDK_OFFSET(0xC5E61F0)
#define LCBFIHEMOOC_OFFLNEPLJNB_OFFSET UNITYSDK_OFFSET(0xC5E5E30)

inline static constexpr unsigned int LCBFIHEMOOC_TypeDefinitionIndex = 86674;

	class LCBFIHEMOOC : public ::System::Object
	{
	public:
		::JMDMOEIECKH* AFNICFLPPOK; // 0x10
		::OCMGHMFKNJK* MJHHLOPFDNK; // 0x18
		static ::GGPBLIJNGNC* StaticGet_GOEOFFGPIEE()
		{
			return (::GGPBLIJNGNC*)UnitySDK::FromName("", "LCBFIHEMOOC")->GetStaticField(0x13310);
		}

		::System::Void _ctor(::OCMGHMFKNJK* a1, ::JMDMOEIECKH* a2)
		{
			return ((::System::Void(*)(::PVOID, ::OCMGHMFKNJK*, ::JMDMOEIECKH*))((::PBYTE)hIl2Cpp + LCBFIHEMOOC_CTOR_OFFSET))(this, a1, a2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LCBFIHEMOOC_CCTOR_OFFSET))();
		}

		::Cysharp::Threading::Tasks::UniTask IGMCKPNFELO(::System::Threading::CancellationToken a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + LCBFIHEMOOC_IGMCKPNFELO_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::Network::DiceyDungeonNodeEntryApplyResult> EDKLPHAPIOD(::DALGALNGMDM* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::Network::DiceyDungeonNodeEntryApplyResult>(*)(::PVOID, ::DALGALNGMDM*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + LCBFIHEMOOC_EDKLPHAPIOD_OFFSET))(this, a1, a2);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::Network::DiceyDungeonNodeFinishApplyResult> AIHNOLEAEBP(::OMDAIEBIDMP* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::Network::DiceyDungeonNodeFinishApplyResult>(*)(::PVOID, ::OMDAIEBIDMP*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + LCBFIHEMOOC_AIHNOLEAEBP_OFFSET))(this, a1, a2);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::Network::DiceyDungeonRewardApplyResult> CNBLLPLICAA(::System::UInt32 a1, ::System::UInt32 a2, ::System::Threading::CancellationToken a3)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::Network::DiceyDungeonRewardApplyResult>(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + LCBFIHEMOOC_CNBLLPLICAA_OFFSET))(this, a1, a2, a3);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::Network::DiceyDungeonRewardApplyResult> FDMCPIPLHAG(::System::UInt32 a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::Network::DiceyDungeonRewardApplyResult>(*)(::PVOID, ::System::UInt32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + LCBFIHEMOOC_FDMCPIPLHAG_OFFSET))(this, a1, a2);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::Network::DiceyDungeonRewardApplyResult> AKDBNIKMIIN(::RPG::Client::DiceyDungeon::DiceyDungeonRewardType a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::Network::DiceyDungeonRewardApplyResult>(*)(::PVOID, ::RPG::Client::DiceyDungeon::DiceyDungeonRewardType, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + LCBFIHEMOOC_AKDBNIKMIIN_OFFSET))(this, a1, a2);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::Network::DiceyDungeonRewardApplyResult> DAMLDNBPGEB(::RPG::Client::DiceyDungeon::DiceyDungeonRewardType a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::Network::DiceyDungeonRewardApplyResult>(*)(::PVOID, ::RPG::Client::DiceyDungeon::DiceyDungeonRewardType, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + LCBFIHEMOOC_DAMLDNBPGEB_OFFSET))(this, a1, a2);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::Network::DiceyDungeonRewardApplyResult> OFFLNEPLJNB(::KPNDLNCAECC* a1, ::RPG::Client::DiceyDungeon::DiceyDungeonRewardType a2, ::System::Threading::CancellationToken a3)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::Network::DiceyDungeonRewardApplyResult>(*)(::PVOID, ::KPNDLNCAECC*, ::RPG::Client::DiceyDungeon::DiceyDungeonRewardType, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + LCBFIHEMOOC_OFFLNEPLJNB_OFFSET))(this, a1, a2, a3);
		}

		static ::System::Void NAJNCENOOJP(::System::UInt32 a1, ::System::String* a2)
		{
			return ((::System::Void(*)(::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + LCBFIHEMOOC_NAJNCENOOJP_OFFSET))(a1, a2);
		}

	};
