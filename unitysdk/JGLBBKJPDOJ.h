#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonSkillHitEffectType.h"
#include "unitysdk/System/Object.h"

#define JGLBBKJPDOJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC09C970)
#define JGLBBKJPDOJ_GET_AMPLIFIEDDAMAGEVALUE_OFFSET UNITYSDK_OFFSET(0xC09CA00)
#define JGLBBKJPDOJ_GET_BUFFCONFIGID_OFFSET UNITYSDK_OFFSET(0xC09CA50)
#define JGLBBKJPDOJ_GET_CASTERRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xC09CA10)
#define JGLBBKJPDOJ_GET_EFFECTTYPE_OFFSET UNITYSDK_OFFSET(0xC09C9E0)
#define JGLBBKJPDOJ_GET_EFFECTVALUE_OFFSET UNITYSDK_OFFSET(0xC09C9F0)
#define JGLBBKJPDOJ_GET_RENDDAMAGEVALUE_OFFSET UNITYSDK_OFFSET(0xC09CA70)
#define JGLBBKJPDOJ_GET_SEQUENCE_OFFSET UNITYSDK_OFFSET(0xC09C9D0)
#define JGLBBKJPDOJ_GET_SOURCEBUFFCONFIGID_OFFSET UNITYSDK_OFFSET(0xC09CA60)
#define JGLBBKJPDOJ_GET_SOURCESKILLCONFIGID_OFFSET UNITYSDK_OFFSET(0xC09CA30)
#define JGLBBKJPDOJ_GET_SOURCESKILLEFFECTID_OFFSET UNITYSDK_OFFSET(0xC09CA40)
#define JGLBBKJPDOJ_GET_TARGETRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xC09CA20)

inline static constexpr unsigned int JGLBBKJPDOJ_TypeDefinitionIndex = 81016;

	class JGLBBKJPDOJ : public ::System::Object
	{
	public:
		::System::UInt32 _BuffConfigID_k__BackingField; // 0x10
		::System::UInt32 _SourceBuffConfigID_k__BackingField; // 0x14
		::System::Int32 _CasterRuntimeID_k__BackingField; // 0x18
		::System::Int32 _RendDamageValue_k__BackingField; // 0x1C
		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillHitEffectType _EffectType_k__BackingField; // 0x20
		::System::Int32 _Sequence_k__BackingField; // 0x24
		::System::Int32 _AmplifiedDamageValue_k__BackingField; // 0x28
		::System::UInt32 _SourceSkillEffectID_k__BackingField; // 0x2C
		::System::Int32 _TargetRuntimeID_k__BackingField; // 0x30
		::System::UInt32 _SourceSkillConfigID_k__BackingField; // 0x34
		::System::Int32 _EffectValue_k__BackingField; // 0x38
		::System::Void _ctor(::System::Int32 a1, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillHitEffectType a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int32 a6, ::System::UInt32 a7, ::System::UInt32 a8, ::System::UInt32 a9, ::System::UInt32 a10, ::System::Int32 a11)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillHitEffectType, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + JGLBBKJPDOJ_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11);
		}

		::System::Int32 get_Sequence()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JGLBBKJPDOJ_GET_SEQUENCE_OFFSET))(this);
		}

		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillHitEffectType get_EffectType()
		{
			return ((::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillHitEffectType(*)(::PVOID))((::PBYTE)hIl2Cpp + JGLBBKJPDOJ_GET_EFFECTTYPE_OFFSET))(this);
		}

		::System::Int32 get_EffectValue()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JGLBBKJPDOJ_GET_EFFECTVALUE_OFFSET))(this);
		}

		::System::Int32 get_AmplifiedDamageValue()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JGLBBKJPDOJ_GET_AMPLIFIEDDAMAGEVALUE_OFFSET))(this);
		}

		::System::Int32 get_CasterRuntimeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JGLBBKJPDOJ_GET_CASTERRUNTIMEID_OFFSET))(this);
		}

		::System::Int32 get_TargetRuntimeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JGLBBKJPDOJ_GET_TARGETRUNTIMEID_OFFSET))(this);
		}

		::System::UInt32 get_SourceSkillConfigID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + JGLBBKJPDOJ_GET_SOURCESKILLCONFIGID_OFFSET))(this);
		}

		::System::UInt32 get_SourceSkillEffectID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + JGLBBKJPDOJ_GET_SOURCESKILLEFFECTID_OFFSET))(this);
		}

		::System::UInt32 get_BuffConfigID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + JGLBBKJPDOJ_GET_BUFFCONFIGID_OFFSET))(this);
		}

		::System::UInt32 get_SourceBuffConfigID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + JGLBBKJPDOJ_GET_SOURCEBUFFCONFIGID_OFFSET))(this);
		}

		::System::Int32 get_RendDamageValue()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JGLBBKJPDOJ_GET_RENDDAMAGEVALUE_OFFSET))(this);
		}

	};
