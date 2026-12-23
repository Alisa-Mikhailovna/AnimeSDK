#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/ComicDessert/AnchorType.h"

#define FDHGKBDKNMD_CTOR_1_OFFSET UNITYSDK_OFFSET(0x3073080)
#define FDHGKBDKNMD_CTOR_OFFSET UNITYSDK_OFFSET(0x3073050)
#define FDHGKBDKNMD_GET_ANCHORID_OFFSET UNITYSDK_OFFSET(0xEC20)
#define FDHGKBDKNMD_GET_ISLOCKED_OFFSET UNITYSDK_OFFSET(0x2CD30)
#define FDHGKBDKNMD_GET_ISOCCUPIED_OFFSET UNITYSDK_OFFSET(0x2A380)
#define FDHGKBDKNMD_GET_ISREADY_OFFSET UNITYSDK_OFFSET(0x30730C0)
#define FDHGKBDKNMD_GET_ISUSED_OFFSET UNITYSDK_OFFSET(0x30730B0)
#define FDHGKBDKNMD_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xEE50)

inline static constexpr unsigned int FDHGKBDKNMD_TypeDefinitionIndex = 81383;

	struct alignas(4) FDHGKBDKNMD
	{
		::System::UInt32 _AnchorID_k__BackingField; // 0x10
		::RPG::Client::LittleGame::ComicDessert::AnchorType _Type_k__BackingField; // 0x14
		::System::Boolean _IsOccupied_k__BackingField; // 0x18
		::System::Boolean _IsLocked_k__BackingField; // 0x19
		::System::Boolean _IsUsed_k__BackingField; // 0x1A
		::System::Boolean _IsReady_k__BackingField; // 0x1B
		::System::Void _ctor(::System::UInt32 a1, ::RPG::Client::LittleGame::ComicDessert::AnchorType a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Boolean a5)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::RPG::Client::LittleGame::ComicDessert::AnchorType, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + FDHGKBDKNMD_CTOR_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Void _ctor_1(::System::UInt32 a1, ::RPG::Client::LittleGame::ComicDessert::AnchorType a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Boolean a5, ::System::Boolean a6)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::RPG::Client::LittleGame::ComicDessert::AnchorType, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + FDHGKBDKNMD_CTOR_1_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

		::System::UInt32 get_AnchorID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + FDHGKBDKNMD_GET_ANCHORID_OFFSET))(this);
		}

		::RPG::Client::LittleGame::ComicDessert::AnchorType get_Type()
		{
			return ((::RPG::Client::LittleGame::ComicDessert::AnchorType(*)(::PVOID))((::PBYTE)hIl2Cpp + FDHGKBDKNMD_GET_TYPE_OFFSET))(this);
		}

		::System::Boolean get_IsOccupied()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FDHGKBDKNMD_GET_ISOCCUPIED_OFFSET))(this);
		}

		::System::Boolean get_IsLocked()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FDHGKBDKNMD_GET_ISLOCKED_OFFSET))(this);
		}

		::System::Boolean get_IsUsed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FDHGKBDKNMD_GET_ISUSED_OFFSET))(this);
		}

		::System::Boolean get_IsReady()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FDHGKBDKNMD_GET_ISREADY_OFFSET))(this);
		}

	};
