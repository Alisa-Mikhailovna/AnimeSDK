#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EEELHJGCGMF.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class BGIOALBOEEE;
class JDJIDCGFMNA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define JDJIDCGFMNA_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xBFFA090)
#define JDJIDCGFMNA_CTOR_OFFSET UNITYSDK_OFFSET(0xBFF9DC0)
#define JDJIDCGFMNA_GET_ASSETPATH_OFFSET UNITYSDK_OFFSET(0xBFF9EB0)
#define JDJIDCGFMNA_GET_AVATARGENREMIRACLEIDS_OFFSET UNITYSDK_OFFSET(0xBFF9F90)
#define JDJIDCGFMNA_GET_AVATARGENRESKILLIDS_OFFSET UNITYSDK_OFFSET(0xBFF9F70)
#define JDJIDCGFMNA_GET_CHALLENGEINITIALSKILLIDS_OFFSET UNITYSDK_OFFSET(0xBFF9F10)
#define JDJIDCGFMNA_GET_CHALLENGEMIRACLEIDS_OFFSET UNITYSDK_OFFSET(0xBFF9F50)
#define JDJIDCGFMNA_GET_CHALLENGESKILLIDS_OFFSET UNITYSDK_OFFSET(0xBFF9F30)
#define JDJIDCGFMNA_GET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0xBFF9E10)
#define JDJIDCGFMNA_GET_FIGUREPATH_OFFSET UNITYSDK_OFFSET(0xBFF9E70)
#define JDJIDCGFMNA_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xBFF9E30)
#define JDJIDCGFMNA_GET_ID_OFFSET UNITYSDK_OFFSET(0xBFF9DD0)
#define JDJIDCGFMNA_GET_INITIALHP_OFFSET UNITYSDK_OFFSET(0xBFF9ED0)
#define JDJIDCGFMNA_GET_KOFIGUREPATH_OFFSET UNITYSDK_OFFSET(0xBFF9E90)
#define JDJIDCGFMNA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xBFF9DF0)
#define JDJIDCGFMNA_GET_PORTRAITPATH_OFFSET UNITYSDK_OFFSET(0xBFF9E50)
#define JDJIDCGFMNA_GET_STORYINITIALSKILLIDS_OFFSET UNITYSDK_OFFSET(0xBFF9EF0)
#define JDJIDCGFMNA_GET_TRANSFORMOFFSETCAST_OFFSET UNITYSDK_OFFSET(0xBFFA000)
#define JDJIDCGFMNA_GET_TRANSFORMOFFSETLEVELDETAIL_OFFSET UNITYSDK_OFFSET(0xBFFA040)
#define JDJIDCGFMNA_GET_TRANSFORMOFFSETPREPARE_OFFSET UNITYSDK_OFFSET(0xBFF9FB0)
#define JDJIDCGFMNA_SET_ASSETPATH_OFFSET UNITYSDK_OFFSET(0xBFF9EC0)
#define JDJIDCGFMNA_SET_AVATARGENREMIRACLEIDS_OFFSET UNITYSDK_OFFSET(0xBFF9FA0)
#define JDJIDCGFMNA_SET_AVATARGENRESKILLIDS_OFFSET UNITYSDK_OFFSET(0xBFF9F80)
#define JDJIDCGFMNA_SET_CHALLENGEINITIALSKILLIDS_OFFSET UNITYSDK_OFFSET(0xBFF9F20)
#define JDJIDCGFMNA_SET_CHALLENGEMIRACLEIDS_OFFSET UNITYSDK_OFFSET(0xBFF9F60)
#define JDJIDCGFMNA_SET_CHALLENGESKILLIDS_OFFSET UNITYSDK_OFFSET(0xBFF9F40)
#define JDJIDCGFMNA_SET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0xBFF9E20)
#define JDJIDCGFMNA_SET_FIGUREPATH_OFFSET UNITYSDK_OFFSET(0xBFF9E80)
#define JDJIDCGFMNA_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xBFF9E40)
#define JDJIDCGFMNA_SET_ID_OFFSET UNITYSDK_OFFSET(0xBFF9DE0)
#define JDJIDCGFMNA_SET_INITIALHP_OFFSET UNITYSDK_OFFSET(0xBFF9EE0)
#define JDJIDCGFMNA_SET_KOFIGUREPATH_OFFSET UNITYSDK_OFFSET(0xBFF9EA0)
#define JDJIDCGFMNA_SET_NAME_OFFSET UNITYSDK_OFFSET(0xBFF9E00)
#define JDJIDCGFMNA_SET_PORTRAITPATH_OFFSET UNITYSDK_OFFSET(0xBFF9E60)
#define JDJIDCGFMNA_SET_STORYINITIALSKILLIDS_OFFSET UNITYSDK_OFFSET(0xBFF9F00)
#define JDJIDCGFMNA_SET_TRANSFORMOFFSETCAST_OFFSET UNITYSDK_OFFSET(0xBFFA020)
#define JDJIDCGFMNA_SET_TRANSFORMOFFSETLEVELDETAIL_OFFSET UNITYSDK_OFFSET(0xBFFA070)
#define JDJIDCGFMNA_SET_TRANSFORMOFFSETPREPARE_OFFSET UNITYSDK_OFFSET(0xBFF9FE0)

inline static constexpr unsigned int JDJIDCGFMNA_TypeDefinitionIndex = 85985;

	class JDJIDCGFMNA : public ::System::Object
	{
	public:
		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* _AvatarGenreSkillIDs_k__BackingField; // 0x10
		::System::String* _AssetPath_k__BackingField; // 0x18
		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* _ChallengeInitialSkillIDs_k__BackingField; // 0x20
		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* _ChallengeSkillIDs_k__BackingField; // 0x28
		::System::String* _KOFigurePath_k__BackingField; // 0x30
		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* _ChallengeMiracleIDs_k__BackingField; // 0x38
		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* _StoryInitialSkillIDs_k__BackingField; // 0x40
		::System::String* _FigurePath_k__BackingField; // 0x48
		::System::String* _PortraitPath_k__BackingField; // 0x50
		::System::String* _IconPath_k__BackingField; // 0x58
		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* _AvatarGenreMiracleIDs_k__BackingField; // 0x60
		::EEELHJGCGMF _TransformOffsetCast_k__BackingField; // 0x68
		::System::UInt32 _InitialHP_k__BackingField; // 0x8C
		::RPG::Client::TextID _Name_k__BackingField; // 0x90
		::EEELHJGCGMF _TransformOffsetPrepare_k__BackingField; // 0xA0
		::EEELHJGCGMF _TransformOffsetLevelDetail_k__BackingField; // 0xC4
		::System::UInt32 _ID_k__BackingField; // 0xE8
		::System::Byte _padding0[0x4];
		::RPG::Client::TextID _Description_k__BackingField; // 0xF0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDJIDCGFMNA_CTOR_OFFSET))(this);
		}

		::System::UInt32 get_ID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + JDJIDCGFMNA_GET_ID_OFFSET))(this);
		}

		::System::Void set_ID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + JDJIDCGFMNA_SET_ID_OFFSET))(this, a1);
		}

		::RPG::Client::TextID get_Name()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + JDJIDCGFMNA_GET_NAME_OFFSET))(this);
		}

		::System::Void set_Name(::RPG::Client::TextID a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TextID))((::PBYTE)hIl2Cpp + JDJIDCGFMNA_SET_NAME_OFFSET))(this, a1);
		}

		::RPG::Client::TextID get_Description()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + JDJIDCGFMNA_GET_DESCRIPTION_OFFSET))(this);
		}

		::System::Void set_Description(::RPG::Client::TextID a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TextID))((::PBYTE)hIl2Cpp + JDJIDCGFMNA_SET_DESCRIPTION_OFFSET))(this, a1);
		}

		::System::String* get_IconPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDJIDCGFMNA_GET_ICONPATH_OFFSET))(this);
		}

		::System::Void set_IconPath(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + JDJIDCGFMNA_SET_ICONPATH_OFFSET))(this, a1);
		}

		::System::String* get_PortraitPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDJIDCGFMNA_GET_PORTRAITPATH_OFFSET))(this);
		}

		::System::Void set_PortraitPath(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + JDJIDCGFMNA_SET_PORTRAITPATH_OFFSET))(this, a1);
		}

		::System::String* get_FigurePath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDJIDCGFMNA_GET_FIGUREPATH_OFFSET))(this);
		}

		::System::Void set_FigurePath(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + JDJIDCGFMNA_SET_FIGUREPATH_OFFSET))(this, a1);
		}

		::System::String* get_KOFigurePath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDJIDCGFMNA_GET_KOFIGUREPATH_OFFSET))(this);
		}

		::System::Void set_KOFigurePath(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + JDJIDCGFMNA_SET_KOFIGUREPATH_OFFSET))(this, a1);
		}

		::System::String* get_AssetPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDJIDCGFMNA_GET_ASSETPATH_OFFSET))(this);
		}

		::System::Void set_AssetPath(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + JDJIDCGFMNA_SET_ASSETPATH_OFFSET))(this, a1);
		}

		::System::UInt32 get_InitialHP()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + JDJIDCGFMNA_GET_INITIALHP_OFFSET))(this);
		}

		::System::Void set_InitialHP(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + JDJIDCGFMNA_SET_INITIALHP_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* get_StoryInitialSkillIDs()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDJIDCGFMNA_GET_STORYINITIALSKILLIDS_OFFSET))(this);
		}

		::System::Void set_StoryInitialSkillIDs(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + JDJIDCGFMNA_SET_STORYINITIALSKILLIDS_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* get_ChallengeInitialSkillIDs()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDJIDCGFMNA_GET_CHALLENGEINITIALSKILLIDS_OFFSET))(this);
		}

		::System::Void set_ChallengeInitialSkillIDs(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + JDJIDCGFMNA_SET_CHALLENGEINITIALSKILLIDS_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* get_ChallengeSkillIDs()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDJIDCGFMNA_GET_CHALLENGESKILLIDS_OFFSET))(this);
		}

		::System::Void set_ChallengeSkillIDs(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + JDJIDCGFMNA_SET_CHALLENGESKILLIDS_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* get_ChallengeMiracleIDs()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDJIDCGFMNA_GET_CHALLENGEMIRACLEIDS_OFFSET))(this);
		}

		::System::Void set_ChallengeMiracleIDs(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + JDJIDCGFMNA_SET_CHALLENGEMIRACLEIDS_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* get_AvatarGenreSkillIDs()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDJIDCGFMNA_GET_AVATARGENRESKILLIDS_OFFSET))(this);
		}

		::System::Void set_AvatarGenreSkillIDs(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + JDJIDCGFMNA_SET_AVATARGENRESKILLIDS_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* get_AvatarGenreMiracleIDs()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDJIDCGFMNA_GET_AVATARGENREMIRACLEIDS_OFFSET))(this);
		}

		::System::Void set_AvatarGenreMiracleIDs(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + JDJIDCGFMNA_SET_AVATARGENREMIRACLEIDS_OFFSET))(this, a1);
		}

		::EEELHJGCGMF get_TransformOffsetPrepare()
		{
			return ((::EEELHJGCGMF(*)(::PVOID))((::PBYTE)hIl2Cpp + JDJIDCGFMNA_GET_TRANSFORMOFFSETPREPARE_OFFSET))(this);
		}

		::System::Void set_TransformOffsetPrepare(::EEELHJGCGMF a1)
		{
			return ((::System::Void(*)(::PVOID, ::EEELHJGCGMF))((::PBYTE)hIl2Cpp + JDJIDCGFMNA_SET_TRANSFORMOFFSETPREPARE_OFFSET))(this, a1);
		}

		::EEELHJGCGMF get_TransformOffsetCast()
		{
			return ((::EEELHJGCGMF(*)(::PVOID))((::PBYTE)hIl2Cpp + JDJIDCGFMNA_GET_TRANSFORMOFFSETCAST_OFFSET))(this);
		}

		::System::Void set_TransformOffsetCast(::EEELHJGCGMF a1)
		{
			return ((::System::Void(*)(::PVOID, ::EEELHJGCGMF))((::PBYTE)hIl2Cpp + JDJIDCGFMNA_SET_TRANSFORMOFFSETCAST_OFFSET))(this, a1);
		}

		::EEELHJGCGMF get_TransformOffsetLevelDetail()
		{
			return ((::EEELHJGCGMF(*)(::PVOID))((::PBYTE)hIl2Cpp + JDJIDCGFMNA_GET_TRANSFORMOFFSETLEVELDETAIL_OFFSET))(this);
		}

		::System::Void set_TransformOffsetLevelDetail(::EEELHJGCGMF a1)
		{
			return ((::System::Void(*)(::PVOID, ::EEELHJGCGMF))((::PBYTE)hIl2Cpp + JDJIDCGFMNA_SET_TRANSFORMOFFSETLEVELDETAIL_OFFSET))(this, a1);
		}

		static ::JDJIDCGFMNA* BPLPBPMEODA(::System::UInt32 a1, ::BGIOALBOEEE* a2)
		{
			return ((::JDJIDCGFMNA*(*)(::System::UInt32, ::BGIOALBOEEE*))((::PBYTE)hIl2Cpp + JDJIDCGFMNA_BPLPBPMEODA_OFFSET))(a1, a2);
		}

	};
