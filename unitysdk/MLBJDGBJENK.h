#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/RPG/GameCore/FateRinHouguOwnerType.h"
#include "unitysdk/System/Object.h"
class EOPFDKJOBIO;
class MLBJDGBJENK;
namespace System { class String; }

#define MLBJDGBJENK_CTOR_OFFSET UNITYSDK_OFFSET(0xC9F27C0)
#define MLBJDGBJENK_GET_DESC_OFFSET UNITYSDK_OFFSET(0xC9F2650)
#define MLBJDGBJENK_GET_FULLDESC_OFFSET UNITYSDK_OFFSET(0xC9F26B0)
#define MLBJDGBJENK_GET_ID_OFFSET UNITYSDK_OFFSET(0xC9F2610)
#define MLBJDGBJENK_GET_MIDDLEDESC_OFFSET UNITYSDK_OFFSET(0xC9F2690)
#define MLBJDGBJENK_GET_OWNERSNAME_OFFSET UNITYSDK_OFFSET(0xC9F2670)
#define MLBJDGBJENK_GET_SERVANTCARDOWNERTYPE_OFFSET UNITYSDK_OFFSET(0xC9F2630)
#define MLBJDGBJENK_IKOHLMDFNGH_OFFSET UNITYSDK_OFFSET(0xC9F26D0)
#define MLBJDGBJENK_SET_DESC_OFFSET UNITYSDK_OFFSET(0xC9F2660)
#define MLBJDGBJENK_SET_FULLDESC_OFFSET UNITYSDK_OFFSET(0xC9F26C0)
#define MLBJDGBJENK_SET_ID_OFFSET UNITYSDK_OFFSET(0xC9F2620)
#define MLBJDGBJENK_SET_MIDDLEDESC_OFFSET UNITYSDK_OFFSET(0xC9F26A0)
#define MLBJDGBJENK_SET_OWNERSNAME_OFFSET UNITYSDK_OFFSET(0xC9F2680)
#define MLBJDGBJENK_SET_SERVANTCARDOWNERTYPE_OFFSET UNITYSDK_OFFSET(0xC9F2640)

inline static constexpr unsigned int MLBJDGBJENK_TypeDefinitionIndex = 85844;

	class MLBJDGBJENK : public ::System::Object
	{
	public:
		::System::String* _FullDesc_k__BackingField; // 0x10
		::RPG::GameCore::FateRinHouguOwnerType _ServantCardOwnerType_k__BackingField; // 0x18
		::System::UInt32 _ID_k__BackingField; // 0x1C
		::RPG::Client::TextID _Desc_k__BackingField; // 0x20
		::RPG::Client::TextID _MiddleDesc_k__BackingField; // 0x30
		::RPG::Client::TextID _OwnersName_k__BackingField; // 0x40
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLBJDGBJENK_CTOR_OFFSET))(this);
		}

		::System::UInt32 get_ID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MLBJDGBJENK_GET_ID_OFFSET))(this);
		}

		::System::Void set_ID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MLBJDGBJENK_SET_ID_OFFSET))(this, a1);
		}

		::RPG::GameCore::FateRinHouguOwnerType get_ServantCardOwnerType()
		{
			return ((::RPG::GameCore::FateRinHouguOwnerType(*)(::PVOID))((::PBYTE)hIl2Cpp + MLBJDGBJENK_GET_SERVANTCARDOWNERTYPE_OFFSET))(this);
		}

		::System::Void set_ServantCardOwnerType(::RPG::GameCore::FateRinHouguOwnerType a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::FateRinHouguOwnerType))((::PBYTE)hIl2Cpp + MLBJDGBJENK_SET_SERVANTCARDOWNERTYPE_OFFSET))(this, a1);
		}

		::RPG::Client::TextID get_Desc()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + MLBJDGBJENK_GET_DESC_OFFSET))(this);
		}

		::System::Void set_Desc(::RPG::Client::TextID a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TextID))((::PBYTE)hIl2Cpp + MLBJDGBJENK_SET_DESC_OFFSET))(this, a1);
		}

		::RPG::Client::TextID get_OwnersName()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + MLBJDGBJENK_GET_OWNERSNAME_OFFSET))(this);
		}

		::System::Void set_OwnersName(::RPG::Client::TextID a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TextID))((::PBYTE)hIl2Cpp + MLBJDGBJENK_SET_OWNERSNAME_OFFSET))(this, a1);
		}

		::RPG::Client::TextID get_MiddleDesc()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + MLBJDGBJENK_GET_MIDDLEDESC_OFFSET))(this);
		}

		::System::Void set_MiddleDesc(::RPG::Client::TextID a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TextID))((::PBYTE)hIl2Cpp + MLBJDGBJENK_SET_MIDDLEDESC_OFFSET))(this, a1);
		}

		::System::String* get_FullDesc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLBJDGBJENK_GET_FULLDESC_OFFSET))(this);
		}

		::System::Void set_FullDesc(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MLBJDGBJENK_SET_FULLDESC_OFFSET))(this, a1);
		}

		static ::MLBJDGBJENK* IKOHLMDFNGH(::EOPFDKJOBIO* a1)
		{
			return ((::MLBJDGBJENK*(*)(::EOPFDKJOBIO*))((::PBYTE)hIl2Cpp + MLBJDGBJENK_IKOHLMDFNGH_OFFSET))(a1);
		}

	};
