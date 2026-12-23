#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooType.h"
namespace System { class Object; }
namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define PKDEGFDKKEL_MMOFKNJIIGN_CCTOR_OFFSET UNITYSDK_OFFSET(0xD4035E0)
#define PKDEGFDKKEL_MMOFKNJIIGN_CTOR_OFFSET UNITYSDK_OFFSET(0xEE260)
#define PKDEGFDKKEL_MMOFKNJIIGN_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0xEE4A0)
#define PKDEGFDKKEL_MMOFKNJIIGN_EQUALS_1_OFFSET UNITYSDK_OFFSET(0xEE460)
#define PKDEGFDKKEL_MMOFKNJIIGN_EQUALS_OFFSET UNITYSDK_OFFSET(0xEE330)
#define PKDEGFDKKEL_MMOFKNJIIGN_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xEE320)
#define PKDEGFDKKEL_MMOFKNJIIGN_GET_AVATARPATH_OFFSET UNITYSDK_OFFSET(0x1D40)
#define PKDEGFDKKEL_MMOFKNJIIGN_GET_BANGBOOID_OFFSET UNITYSDK_OFFSET(0xEC20)
#define PKDEGFDKKEL_MMOFKNJIIGN_GET_COOLDOWN_OFFSET UNITYSDK_OFFSET(0x1B890)
#define PKDEGFDKKEL_MMOFKNJIIGN_GET_HASSKILL_OFFSET UNITYSDK_OFFSET(0x1AD10)
#define PKDEGFDKKEL_MMOFKNJIIGN_GET_POWERCOST_OFFSET UNITYSDK_OFFSET(0x191C0)
#define PKDEGFDKKEL_MMOFKNJIIGN_GET_SKILLICONPATH_OFFSET UNITYSDK_OFFSET(0x9AD0)
#define PKDEGFDKKEL_MMOFKNJIIGN_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x15E40)
#define PKDEGFDKKEL_MMOFKNJIIGN_GNNPFBBMFLA_OFFSET UNITYSDK_OFFSET(0xEE2A0)
#define PKDEGFDKKEL_MMOFKNJIIGN_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xD4028A0)
#define PKDEGFDKKEL_MMOFKNJIIGN_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xD4027A0)
#define PKDEGFDKKEL_MMOFKNJIIGN_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0xEE300)
#define PKDEGFDKKEL_MMOFKNJIIGN_SET_AVATARPATH_OFFSET UNITYSDK_OFFSET(0x9AC0)
#define PKDEGFDKKEL_MMOFKNJIIGN_SET_BANGBOOID_OFFSET UNITYSDK_OFFSET(0xB540)
#define PKDEGFDKKEL_MMOFKNJIIGN_SET_COOLDOWN_OFFSET UNITYSDK_OFFSET(0x2B420)
#define PKDEGFDKKEL_MMOFKNJIIGN_SET_HASSKILL_OFFSET UNITYSDK_OFFSET(0x30EB0)
#define PKDEGFDKKEL_MMOFKNJIIGN_SET_POWERCOST_OFFSET UNITYSDK_OFFSET(0x30ED0)
#define PKDEGFDKKEL_MMOFKNJIIGN_SET_SKILLICONPATH_OFFSET UNITYSDK_OFFSET(0x9AE0)
#define PKDEGFDKKEL_MMOFKNJIIGN_SET_TYPE_OFFSET UNITYSDK_OFFSET(0x30EC0)
#define PKDEGFDKKEL_MMOFKNJIIGN_TOSTRING_OFFSET UNITYSDK_OFFSET(0xEE2F0)

inline static constexpr unsigned int PKDEGFDKKEL_MMOFKNJIIGN_TypeDefinitionIndex = 88083;

	struct alignas(8) PKDEGFDKKEL_MMOFKNJIIGN
	{
		::System::UInt32 _BangbooID_k__BackingField; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* _AvatarPath_k__BackingField; // 0x18
		::System::String* _SkillIconPath_k__BackingField; // 0x20
		::System::Boolean _HasSkill_k__BackingField; // 0x28
		::System::Byte _padding1[0x3];
		::RPG::GameCore::BangbooType _Type_k__BackingField; // 0x2C
		::System::UInt32 _PowerCost_k__BackingField; // 0x30
		::System::Single _CoolDown_k__BackingField; // 0x34
		static ::PKDEGFDKKEL_MMOFKNJIIGN* StaticGet_COAHELMPGLI()
		{
			return (::PKDEGFDKKEL_MMOFKNJIIGN*)UnitySDK::FromName("", "MMOFKNJIIGN")->GetStaticField(0x22E0);
		}

		::System::Void _ctor(::System::UInt32 a1, ::System::String* a2, ::System::String* a3, ::System::Boolean a4, ::RPG::GameCore::BangbooType a5, ::System::UInt32 a6, ::System::Single a7)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::String*, ::System::String*, ::System::Boolean, ::RPG::GameCore::BangbooType, ::System::UInt32, ::System::Single))((::PBYTE)hIl2Cpp + PKDEGFDKKEL_MMOFKNJIIGN_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PKDEGFDKKEL_MMOFKNJIIGN_CCTOR_OFFSET))();
		}

		::System::UInt32 get_BangbooID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PKDEGFDKKEL_MMOFKNJIIGN_GET_BANGBOOID_OFFSET))(this);
		}

		::System::Void set_BangbooID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PKDEGFDKKEL_MMOFKNJIIGN_SET_BANGBOOID_OFFSET))(this, a1);
		}

		::System::String* get_AvatarPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKDEGFDKKEL_MMOFKNJIIGN_GET_AVATARPATH_OFFSET))(this);
		}

		::System::Void set_AvatarPath(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PKDEGFDKKEL_MMOFKNJIIGN_SET_AVATARPATH_OFFSET))(this, a1);
		}

		::System::String* get_SkillIconPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKDEGFDKKEL_MMOFKNJIIGN_GET_SKILLICONPATH_OFFSET))(this);
		}

		::System::Void set_SkillIconPath(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PKDEGFDKKEL_MMOFKNJIIGN_SET_SKILLICONPATH_OFFSET))(this, a1);
		}

		::System::Boolean get_HasSkill()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PKDEGFDKKEL_MMOFKNJIIGN_GET_HASSKILL_OFFSET))(this);
		}

		::System::Void set_HasSkill(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PKDEGFDKKEL_MMOFKNJIIGN_SET_HASSKILL_OFFSET))(this, a1);
		}

		::RPG::GameCore::BangbooType get_Type()
		{
			return ((::RPG::GameCore::BangbooType(*)(::PVOID))((::PBYTE)hIl2Cpp + PKDEGFDKKEL_MMOFKNJIIGN_GET_TYPE_OFFSET))(this);
		}

		::System::Void set_Type(::RPG::GameCore::BangbooType a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::BangbooType))((::PBYTE)hIl2Cpp + PKDEGFDKKEL_MMOFKNJIIGN_SET_TYPE_OFFSET))(this, a1);
		}

		::System::UInt32 get_PowerCost()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PKDEGFDKKEL_MMOFKNJIIGN_GET_POWERCOST_OFFSET))(this);
		}

		::System::Void set_PowerCost(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PKDEGFDKKEL_MMOFKNJIIGN_SET_POWERCOST_OFFSET))(this, a1);
		}

		::System::Single get_CoolDown()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PKDEGFDKKEL_MMOFKNJIIGN_GET_COOLDOWN_OFFSET))(this);
		}

		::System::Void set_CoolDown(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PKDEGFDKKEL_MMOFKNJIIGN_SET_COOLDOWN_OFFSET))(this, a1);
		}

		::System::Boolean GNNPFBBMFLA()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PKDEGFDKKEL_MMOFKNJIIGN_GNNPFBBMFLA_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKDEGFDKKEL_MMOFKNJIIGN_TOSTRING_OFFSET))(this);
		}

		::System::Boolean PrintMembers(::System::Text::StringBuilder* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + PKDEGFDKKEL_MMOFKNJIIGN_PRINTMEMBERS_OFFSET))(this, a1);
		}

		/*
		static ::System::Boolean op_Inequality(::PKDEGFDKKEL_MMOFKNJIIGN a1, ::PKDEGFDKKEL_MMOFKNJIIGN a2)
		{
			return ((::System::Boolean(*)(::PKDEGFDKKEL_MMOFKNJIIGN, ::PKDEGFDKKEL_MMOFKNJIIGN))((::PBYTE)hIl2Cpp + PKDEGFDKKEL_MMOFKNJIIGN_OP_INEQUALITY_OFFSET))(a1, a2);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::PKDEGFDKKEL_MMOFKNJIIGN a1, ::PKDEGFDKKEL_MMOFKNJIIGN a2)
		{
			return ((::System::Boolean(*)(::PKDEGFDKKEL_MMOFKNJIIGN, ::PKDEGFDKKEL_MMOFKNJIIGN))((::PBYTE)hIl2Cpp + PKDEGFDKKEL_MMOFKNJIIGN_OP_EQUALITY_OFFSET))(a1, a2);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PKDEGFDKKEL_MMOFKNJIIGN_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PKDEGFDKKEL_MMOFKNJIIGN_EQUALS_OFFSET))(this, a1);
		}

		/*
		::System::Boolean Equals_1(::PKDEGFDKKEL_MMOFKNJIIGN a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::PKDEGFDKKEL_MMOFKNJIIGN))((::PBYTE)hIl2Cpp + PKDEGFDKKEL_MMOFKNJIIGN_EQUALS_1_OFFSET))(this, a1);
		}
		*/

		::System::Void Deconstruct(::System::UInt32 a1, ::System::String* a2, ::System::String* a3, ::System::Boolean a4, ::RPG::GameCore::BangbooType a5, ::System::UInt32 a6, ::System::Single a7)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::String*, ::System::String*, ::System::Boolean, ::RPG::GameCore::BangbooType, ::System::UInt32, ::System::Single))((::PBYTE)hIl2Cpp + PKDEGFDKKEL_MMOFKNJIIGN_DECONSTRUCT_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7);
		}

	};
