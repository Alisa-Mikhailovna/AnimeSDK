#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }
namespace System { class String; }

#define CODPLKJACKB_CKAHOBCMLFB_CTOR_OFFSET UNITYSDK_OFFSET(0xF00A5B0)

inline static constexpr unsigned int CODPLKJACKB_CKAHOBCMLFB_TypeDefinitionIndex = 67498;

	class CODPLKJACKB_CKAHOBCMLFB : public ::System::Object
	{
	public:
		::Il2CppArray<::System::UInt32>* SecondaryAugments; // 0x10
		::Il2CppArray<::System::UInt32>* PrimaryAugments; // 0x18
		::System::String* Title; // 0x20
		::System::String* Author; // 0x28
		::Il2CppArray<::System::UInt32>* Portals; // 0x30
		::System::String* RefID; // 0x38
		::Il2CppArray<::System::Object*>* MidRolesData; // 0x40
		::Il2CppArray<::System::Object*>* MainRolesData; // 0x48
		::Il2CppArray<::System::UInt32>* BasicEquips; // 0x50
		::System::String* Tag; // 0x58
		::Il2CppArray<::System::UInt32>* CoreEquips; // 0x60
		::Il2CppArray<::System::Object*>* RoleEquipData; // 0x68
		::System::String* Description; // 0x70
		::Il2CppArray<::System::Object*>* EarlyRolesData; // 0x78
		::System::UInt32 LikeCountForSort; // 0x80
		::System::UInt32 GameVersion; // 0x84
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CODPLKJACKB_CKAHOBCMLFB_CTOR_OFFSET))(this);
		}

	};
