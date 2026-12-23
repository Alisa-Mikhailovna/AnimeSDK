#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/MongoObjectId.h"
#include "unitysdk/System/Object.h"
class KKJMAOMDCAE_DLOEPAJMNHA;
class KKJMAOMDCAE_OFGFBEDCFHF;
namespace System { class String; }

#define KKJMAOMDCAE_HFFMOCCMGMM_BKGGFCGMLBD_OFFSET UNITYSDK_OFFSET(0xC418190)
#define KKJMAOMDCAE_HFFMOCCMGMM_CTOR_OFFSET UNITYSDK_OFFSET(0xC418260)
#define KKJMAOMDCAE_HFFMOCCMGMM_JJHAHNOHOGF_OFFSET UNITYSDK_OFFSET(0xC4181E0)

inline static constexpr unsigned int KKJMAOMDCAE_HFFMOCCMGMM_TypeDefinitionIndex = 67509;

	class KKJMAOMDCAE_HFFMOCCMGMM : public ::System::Object
	{
	public:
		::KKJMAOMDCAE_DLOEPAJMNHA* EarlyRoles; // 0x10
		::System::String* ShareCode; // 0x18
		::System::String* Lang; // 0x20
		::KKJMAOMDCAE_DLOEPAJMNHA* MiddleRoles; // 0x28
		::KKJMAOMDCAE_OFGFBEDCFHF* FinalRoles; // 0x30
		::Il2CppArray<::System::UInt32>* BasicEquips; // 0x38
		::System::String* Author; // 0x40
		::Il2CppArray<::System::UInt32>* Portals; // 0x48
		::System::String* Description; // 0x50
		::Il2CppArray<::System::UInt32>* SecondaryAugments; // 0x58
		::Il2CppArray<::System::String*>* Tags; // 0x60
		::Il2CppArray<::System::UInt32>* CoreEquips; // 0x68
		::System::String* Title; // 0x70
		::Il2CppArray<::System::UInt32>* PrimaryAugments; // 0x78
		::System::UInt32 SubSeasonID; // 0x80
		::System::UInt32 SeasonID; // 0x84
		::System::UInt32 RecentFavourCnt; // 0x88
		::System::Single Weight; // 0x8C
		::System::Int32 level; // 0x90
		::System::UInt32 LikeCountForSort; // 0x94
		::System::UInt32 TimeStamp; // 0x98
		::System::UInt32 RecentUseCnt; // 0x9C
		::RPG::Client::MongoObjectId NJFKHPIHDEF; // 0xA0
		::System::UInt32 FavourCnt; // 0xAC
		::System::UInt32 GameVersion; // 0xB0
		::System::UInt32 RecentLikeCnt; // 0xB4
		::System::Boolean IsSupportHard; // 0xB8
		::System::Boolean IsFavour; // 0xB9
		::System::Boolean IsLike; // 0xBA
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKJMAOMDCAE_HFFMOCCMGMM_CTOR_OFFSET))(this);
		}

		::System::String* BKGGFCGMLBD()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKJMAOMDCAE_HFFMOCCMGMM_BKGGFCGMLBD_OFFSET))(this);
		}

		::System::Void JJHAHNOHOGF(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + KKJMAOMDCAE_HFFMOCCMGMM_JJHAHNOHOGF_OFFSET))(this, a1);
		}

	};
