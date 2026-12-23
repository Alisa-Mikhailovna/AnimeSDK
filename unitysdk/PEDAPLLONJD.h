#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/AdvNavigationMotionFlagMode.h"
#include "unitysdk/RPG/GameCore/CharacterMotionFlag.h"
#include "unitysdk/RPG/GameCore/EAdventureNavigationAccuratelyMode.h"
#include "unitysdk/RPG/GameCore/ECharacterNavSteerMode.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
class HGGEFBBMHCK;
class NFGIHNCHEDO;
class PCFGFOGMLNN;
namespace RPG::GameCore { class GameEntity; }
namespace UnityEngine { class AsyncOperation; }
namespace UnityEngine::AI { class NavMeshPath; }

#define PEDAPLLONJD_CTOR_OFFSET UNITYSDK_OFFSET(0xD16BF80)
#define PEDAPLLONJD_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xD189710)

inline static constexpr unsigned int PEDAPLLONJD_TypeDefinitionIndex = 59478;

	class PEDAPLLONJD : public ::System::Object
	{
	public:
		::RPG::GameCore::GameEntity* IDHNNGCOKCH; // 0x10
		::UnityEngine::AI::NavMeshPath* DPPHPKKPCIP; // 0x18
		::NFGIHNCHEDO* PAHHNMLMNLN; // 0x20
		::HGGEFBBMHCK* EJGFFPJMDIH; // 0x28
		::PCFGFOGMLNN* MGJLINFADJK; // 0x30
		::UnityEngine::AsyncOperation* CLEOBKHDDFJ; // 0x38
		::UnityEngine::Vector3 LCLOGOKEJFK; // 0x40
		::UnityEngine::Quaternion GMAGENDCBLH; // 0x4C
		::System::Boolean OANFKKOHADN; // 0x5C
		::System::Boolean HPPALBKPJPO; // 0x5D
		::System::Boolean NPCBIMFJKJN; // 0x5E
		::System::Boolean DMPMPFFHDJE; // 0x5F
		::System::Single KPOIPKNAPDG; // 0x60
		::System::Nullable_1<::RPG::GameCore::ECharacterNavSteerMode> EHCJEIINCOO; // 0x64
		::System::Single HFPPEDKNPIK; // 0x6C
		::RPG::GameCore::CharacterMotionFlag FPHBEHJJBIA; // 0x70
		::System::Boolean MADDJJABCGN; // 0x74
		::System::Boolean LPGNBEECDJJ; // 0x75
		::System::Boolean DDGOIDJKPII; // 0x76
		::System::Boolean MMLHGBNJHLA; // 0x77
		::System::Boolean LGMJBJJDOLH; // 0x78
		::System::Boolean IOLGEMDEGIH; // 0x79
		::System::Boolean NEPIENADMBM; // 0x7A
		::System::Boolean EIHNNAMBIOM; // 0x7B
		::System::Int32 NDBBGADNKLC; // 0x7C
		::System::Single KMBJFKGKMLC; // 0x80
		::System::Single MPIFJNFLAKC; // 0x84
		::RPG::GameCore::AdvNavigationMotionFlagMode IAOBLNHHDBH; // 0x88
		::RPG::GameCore::EAdventureNavigationAccuratelyMode NBLBJHGMHDP; // 0x8C
		::System::Single HEPLJFJLFKJ; // 0x90
		::System::Single OOLMNOPJCAC; // 0x94
		::System::Single BCGAOBAGKMI; // 0x98
		::System::Boolean DCHBBAHHKPC; // 0x9C
		::System::Boolean JOAOPFMNAKK; // 0x9D
		::System::Boolean PPGEKDEAGHK; // 0x9E
		::System::Boolean GGCOENFCMOF; // 0x9F
		::UnityEngine::Vector3 OPMGDNNAEJF; // 0xA0
		::System::Single HOPIHHIEJEH; // 0xAC
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEDAPLLONJD_CTOR_OFFSET))(this);
		}

		::System::Void KHGIKBFDLFB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEDAPLLONJD_KHGIKBFDLFB_OFFSET))(this);
		}

	};
