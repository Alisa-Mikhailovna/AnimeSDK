#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/AttackDamageType.h"
#include "unitysdk/RPG/GameCore/CharacterCollisionType.h"
#include "unitysdk/RPG/GameCore/CharacterDataComponent.h"
#include "unitysdk/RPG/GameCore/ResilienceEnum.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/RPG/MVector3.h"
class EKFMIDBJDIA;
class MHLFFIDFHLA;
namespace RPG::GameCore { class RtCharacterConfig; }
namespace System { class String; }

#define HDIECILHMPD_CTOR_OFFSET UNITYSDK_OFFSET(0x176E70C0)
#define HDIECILHMPD_DISPOSE_OFFSET UNITYSDK_OFFSET(0x176E62F0)
#define HDIECILHMPD_EGHLNHCEBGA_OFFSET UNITYSDK_OFFSET(0x176E6870)
#define HDIECILHMPD_GET_BUFFPANELOFFSET_OFFSET UNITYSDK_OFFSET(0x176E6960)
#define HDIECILHMPD_GET_CHARACTERHUDOFFSET_OFFSET UNITYSDK_OFFSET(0x176E6F20)
#define HDIECILHMPD_GET_CHARACTERNAME_OFFSET UNITYSDK_OFFSET(0x176E6D90)
#define HDIECILHMPD_GET_DAMAGETYPE_OFFSET UNITYSDK_OFFSET(0x176E6900)
#define HDIECILHMPD_GET_HASLIFE_OFFSET UNITYSDK_OFFSET(0x176E70A0)
#define HDIECILHMPD_GET_HITBOXATTACHPOINT_OFFSET UNITYSDK_OFFSET(0x176E6D20)
#define HDIECILHMPD_GET_HITBOXHEIGHT_OFFSET UNITYSDK_OFFSET(0x176E6C20)
#define HDIECILHMPD_GET_HITBOXLENGTH_OFFSET UNITYSDK_OFFSET(0x176E6BB0)
#define HDIECILHMPD_GET_HITBOXOFFSET_OFFSET UNITYSDK_OFFSET(0x176E6C90)
#define HDIECILHMPD_GET_HITBOXTYPE_OFFSET UNITYSDK_OFFSET(0x176E6AD0)
#define HDIECILHMPD_GET_HITBOXWIDTH_OFFSET UNITYSDK_OFFSET(0x176E6B40)
#define HDIECILHMPD_GET_RESILIENCE_OFFSET UNITYSDK_OFFSET(0x176E68A0)
#define HDIECILHMPD_GET_VISUALRADIUS_OFFSET UNITYSDK_OFFSET(0x176E6880)
#define HDIECILHMPD_GOFDPLJEFDG_OFFSET UNITYSDK_OFFSET(0x176E61F0)
#define HDIECILHMPD_JBCPPHPBBAO_OFFSET UNITYSDK_OFFSET(0x176E67D0)
#define HDIECILHMPD_LMCEDCHJKFF_OFFSET UNITYSDK_OFFSET(0x176E6470)
#define HDIECILHMPD_NIFKJOGDAPH_OFFSET UNITYSDK_OFFSET(0x176E6370)
#define HDIECILHMPD_OMIHAEFMNGN_OFFSET UNITYSDK_OFFSET(0x176E70B0)
#define HDIECILHMPD__ONINITOWNERREF_OFFSET UNITYSDK_OFFSET(0x176E61A0)

inline static constexpr unsigned int HDIECILHMPD_TypeDefinitionIndex = 56324;

	class HDIECILHMPD : public ::RPG::GameCore::CharacterDataComponent
	{
	public:
		::RPG::GameCore::RtCharacterConfig* PPANINAEOFD; // 0x140
		::MHLFFIDFHLA* JJDNNLDEDIJ; // 0x148
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDIECILHMPD_CTOR_OFFSET))(this);
		}

		::System::Void _OnInitOwnerRef()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDIECILHMPD__ONINITOWNERREF_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDIECILHMPD_DISPOSE_OFFSET))(this);
		}

		::System::Void LMCEDCHJKFF(::MHLFFIDFHLA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MHLFFIDFHLA*))((::PBYTE)hIl2Cpp + HDIECILHMPD_LMCEDCHJKFF_OFFSET))(this, a1);
		}

		::System::Void GOFDPLJEFDG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDIECILHMPD_GOFDPLJEFDG_OFFSET))(this);
		}

		::System::Void NIFKJOGDAPH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDIECILHMPD_NIFKJOGDAPH_OFFSET))(this);
		}

		::System::Void JBCPPHPBBAO(::EKFMIDBJDIA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::EKFMIDBJDIA*))((::PBYTE)hIl2Cpp + HDIECILHMPD_JBCPPHPBBAO_OFFSET))(this, a1);
		}

		::RPG::GameCore::RtCharacterConfig* EGHLNHCEBGA()
		{
			return ((::RPG::GameCore::RtCharacterConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + HDIECILHMPD_EGHLNHCEBGA_OFFSET))(this);
		}

		::System::Single get_VisualRadius()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HDIECILHMPD_GET_VISUALRADIUS_OFFSET))(this);
		}

		::RPG::GameCore::ResilienceEnum get_Resilience()
		{
			return ((::RPG::GameCore::ResilienceEnum(*)(::PVOID))((::PBYTE)hIl2Cpp + HDIECILHMPD_GET_RESILIENCE_OFFSET))(this);
		}

		::RPG::GameCore::AttackDamageType get_DamageType()
		{
			return ((::RPG::GameCore::AttackDamageType(*)(::PVOID))((::PBYTE)hIl2Cpp + HDIECILHMPD_GET_DAMAGETYPE_OFFSET))(this);
		}

		::RPG::MVector3 get_BuffPanelOffset()
		{
			return ((::RPG::MVector3(*)(::PVOID))((::PBYTE)hIl2Cpp + HDIECILHMPD_GET_BUFFPANELOFFSET_OFFSET))(this);
		}

		::RPG::GameCore::CharacterCollisionType get_HitBoxType()
		{
			return ((::RPG::GameCore::CharacterCollisionType(*)(::PVOID))((::PBYTE)hIl2Cpp + HDIECILHMPD_GET_HITBOXTYPE_OFFSET))(this);
		}

		::System::Single get_HitBoxWidth()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HDIECILHMPD_GET_HITBOXWIDTH_OFFSET))(this);
		}

		::System::Single get_HitBoxLength()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HDIECILHMPD_GET_HITBOXLENGTH_OFFSET))(this);
		}

		::System::Single get_HitBoxHeight()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HDIECILHMPD_GET_HITBOXHEIGHT_OFFSET))(this);
		}

		::RPG::MVector3 get_HitBoxOffset()
		{
			return ((::RPG::MVector3(*)(::PVOID))((::PBYTE)hIl2Cpp + HDIECILHMPD_GET_HITBOXOFFSET_OFFSET))(this);
		}

		::System::String* get_HitBoxAttachPoint()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HDIECILHMPD_GET_HITBOXATTACHPOINT_OFFSET))(this);
		}

		::RPG::Client::TextID get_CharacterName()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + HDIECILHMPD_GET_CHARACTERNAME_OFFSET))(this);
		}

		::RPG::MVector3 get_CharacterHUDOffset()
		{
			return ((::RPG::MVector3(*)(::PVOID))((::PBYTE)hIl2Cpp + HDIECILHMPD_GET_CHARACTERHUDOFFSET_OFFSET))(this);
		}

		::System::Boolean get_HasLife()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HDIECILHMPD_GET_HASLIFE_OFFSET))(this);
		}

		::MHLFFIDFHLA* OMIHAEFMNGN()
		{
			return ((::MHLFFIDFHLA*(*)(::PVOID))((::PBYTE)hIl2Cpp + HDIECILHMPD_OMIHAEFMNGN_OFFSET))(this);
		}

	};
