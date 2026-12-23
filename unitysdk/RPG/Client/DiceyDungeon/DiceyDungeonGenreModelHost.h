#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
class HNFAMPDGDNL;
class JDJIDCGFMNA;
namespace RPG::Client { class UIPrefabLoader; }
namespace RPG::Client::DiceyDungeon { class DiceyDungeonGenreModelHost; }
namespace RPG::Client::DiceyDungeon { class DiceyDungeonGenreModelHost_BEAKGEKOJPL; }
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREMODELHOST_AANLCPCOMDL_OFFSET UNITYSDK_OFFSET(0xDF49390)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREMODELHOST_APPLY_OFFSET UNITYSDK_OFFSET(0xDF48000)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREMODELHOST_BEGINPRELOAD_OFFSET UNITYSDK_OFFSET(0xDF47BC0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREMODELHOST_BOALEMEMFPM_OFFSET UNITYSDK_OFFSET(0xDF492C0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREMODELHOST_BOGJCAEBIBG_OFFSET UNITYSDK_OFFSET(0xDF48D30)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREMODELHOST_CTOR_OFFSET UNITYSDK_OFFSET(0xDF49830)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREMODELHOST_DISPOSEPRELOADIFUNCLAIMED_OFFSET UNITYSDK_OFFSET(0xDF47E30)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREMODELHOST_EBKFCLLJBNF_OFFSET UNITYSDK_OFFSET(0xDF49160)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREMODELHOST_ENOCCFEPLNF_OFFSET UNITYSDK_OFFSET(0xDF48A50)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREMODELHOST_FFIKPPODMFP_OFFSET UNITYSDK_OFFSET(0xDF49250)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREMODELHOST_GETORADD_OFFSET UNITYSDK_OFFSET(0xDF47EF0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREMODELHOST_KECLJGMJINB_OFFSET UNITYSDK_OFFSET(0xDF48FF0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREMODELHOST_KLADKKNNIMI_OFFSET UNITYSDK_OFFSET(0xDF48580)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREMODELHOST_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xDF496C0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREMODELHOST_ONNIENJDBPG_OFFSET UNITYSDK_OFFSET(0xDF480A0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREMODELHOST_START_OFFSET UNITYSDK_OFFSET(0xDF487E0)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonGenreModelHost_TypeDefinitionIndex = 86452;

	class DiceyDungeonGenreModelHost : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::UnityEngine::GameObject*>* NANBBAKOLPF; // 0x18
		::System::Collections::Generic::HashSet_1<::System::UInt32>* FNCMOPHIODG; // 0x20
		::System::Collections::Generic::IReadOnlyList_1<::JDJIDCGFMNA*>* KMDPIALJFHP; // 0x28
		::RPG::Client::UIPrefabLoader* HMELCEOFACP; // 0x30
		::HNFAMPDGDNL* LBNBPMIFDHI; // 0x38
		::System::Action* FOINMEGGPBK; // 0x40
		::System::UInt32 LLGPGIGMCHF; // 0x48
		::System::Boolean FLNHAHDGDLE; // 0x4C
		::System::Boolean GFAMGLFOMGI; // 0x4D
		static ::RPG::Client::DiceyDungeon::DiceyDungeonGenreModelHost_BEAKGEKOJPL** StaticGet_DGCHNKDEFPA()
		{
			return (::RPG::Client::DiceyDungeon::DiceyDungeonGenreModelHost_BEAKGEKOJPL**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "DiceyDungeonGenreModelHost")->GetStaticField(0x32600);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREMODELHOST_CTOR_OFFSET))(this);
		}

		static ::RPG::Client::DiceyDungeon::DiceyDungeonGenreModelHost_BEAKGEKOJPL* BeginPreload(::JDJIDCGFMNA* a1, ::System::Action* a2)
		{
			return ((::RPG::Client::DiceyDungeon::DiceyDungeonGenreModelHost_BEAKGEKOJPL*(*)(::JDJIDCGFMNA*, ::System::Action*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREMODELHOST_BEGINPRELOAD_OFFSET))(a1, a2);
		}

		static ::System::Void DisposePreloadIfUnclaimed(::RPG::Client::DiceyDungeon::DiceyDungeonGenreModelHost_BEAKGEKOJPL* a1)
		{
			return ((::System::Void(*)(::RPG::Client::DiceyDungeon::DiceyDungeonGenreModelHost_BEAKGEKOJPL*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREMODELHOST_DISPOSEPRELOADIFUNCLAIMED_OFFSET))(a1);
		}

		static ::RPG::Client::DiceyDungeon::DiceyDungeonGenreModelHost* GetOrAdd(::UnityEngine::Transform* a1)
		{
			return ((::RPG::Client::DiceyDungeon::DiceyDungeonGenreModelHost*(*)(::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREMODELHOST_GETORADD_OFFSET))(a1);
		}

		::System::Void Apply(::System::Collections::Generic::IReadOnlyList_1<::JDJIDCGFMNA*>* a1, ::System::UInt32 a2, ::System::Action* a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::JDJIDCGFMNA*>*, ::System::UInt32, ::System::Action*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREMODELHOST_APPLY_OFFSET))(this, a1, a2, a3);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREMODELHOST_START_OFFSET))(this);
		}

		::System::Void ONNIENJDBPG(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREMODELHOST_ONNIENJDBPG_OFFSET))(this, a1);
		}

		::System::Void KLADKKNNIMI(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREMODELHOST_KLADKKNNIMI_OFFSET))(this, a1);
		}

		::System::Void ENOCCFEPLNF(::System::Collections::Generic::IReadOnlyList_1<::JDJIDCGFMNA*>* a1, ::System::UInt32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::JDJIDCGFMNA*>*, ::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREMODELHOST_ENOCCFEPLNF_OFFSET))(this, a1, a2);
		}

		::System::Void KECLJGMJINB(::JDJIDCGFMNA* a1, ::System::Action* a2)
		{
			return ((::System::Void(*)(::PVOID, ::JDJIDCGFMNA*, ::System::Action*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREMODELHOST_KECLJGMJINB_OFFSET))(this, a1, a2);
		}

		static ::JDJIDCGFMNA* BOGJCAEBIBG(::System::Collections::Generic::IReadOnlyList_1<::JDJIDCGFMNA*>* a1, ::System::UInt32 a2)
		{
			return ((::JDJIDCGFMNA*(*)(::System::Collections::Generic::IReadOnlyList_1<::JDJIDCGFMNA*>*, ::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREMODELHOST_BOGJCAEBIBG_OFFSET))(a1, a2);
		}

		::System::Void AANLCPCOMDL(::JDJIDCGFMNA* a1, ::UnityEngine::GameObject* a2, ::System::Action* a3)
		{
			return ((::System::Void(*)(::PVOID, ::JDJIDCGFMNA*, ::UnityEngine::GameObject*, ::System::Action*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREMODELHOST_AANLCPCOMDL_OFFSET))(this, a1, a2, a3);
		}

		::System::Void BOALEMEMFPM(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREMODELHOST_BOALEMEMFPM_OFFSET))(this, a1);
		}

		::System::Void EBKFCLLJBNF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREMODELHOST_EBKFCLLJBNF_OFFSET))(this);
		}

		::System::Void FFIKPPODMFP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREMODELHOST_FFIKPPODMFP_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREMODELHOST_ONDESTROY_OFFSET))(this);
		}

	};
}
