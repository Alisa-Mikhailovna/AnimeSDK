#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonCamp.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }

#define DIPDHFPMIJG_BJNDIAFGIJL_OFFSET UNITYSDK_OFFSET(0x10A032D0)
#define DIPDHFPMIJG_CTOR_OFFSET UNITYSDK_OFFSET(0x10A03250)
#define DIPDHFPMIJG_FGHNPEGCDEA_OFFSET UNITYSDK_OFFSET(0x10A034A0)
#define DIPDHFPMIJG_GET_CURRENTHP_OFFSET UNITYSDK_OFFSET(0x10A032A0)
#define DIPDHFPMIJG_GET_DISPLAYNAME_OFFSET UNITYSDK_OFFSET(0x10A03290)
#define DIPDHFPMIJG_GET_ISFATAL_OFFSET UNITYSDK_OFFSET(0x10A032C0)
#define DIPDHFPMIJG_GET_MAXHP_OFFSET UNITYSDK_OFFSET(0x10A032B0)
#define DIPDHFPMIJG_GET_SIDE_OFFSET UNITYSDK_OFFSET(0x10A03280)
#define DIPDHFPMIJG_HJKHBJPOAHF_OFFSET UNITYSDK_OFFSET(0x10A03370)
#define DIPDHFPMIJG_JNPAMAOFLCP_OFFSET UNITYSDK_OFFSET(0x10A03430)

inline static constexpr unsigned int DIPDHFPMIJG_TypeDefinitionIndex = 86511;

	class DIPDHFPMIJG : public ::System::Object
	{
	public:
		::RPG::Client::TextID _DisplayName_k__BackingField; // 0x10
		::System::Int32 _CurrentHP_k__BackingField; // 0x20
		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp _Side_k__BackingField; // 0x24
		::System::Boolean _IsFatal_k__BackingField; // 0x28
		::System::Byte _padding0[0x3];
		::System::Int32 _MaxHP_k__BackingField; // 0x2C
		::System::Void _ctor(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::RPG::Client::TextID a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Boolean a5)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::RPG::Client::TextID, ::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + DIPDHFPMIJG_CTOR_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp get_Side()
		{
			return ((::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp(*)(::PVOID))((::PBYTE)hIl2Cpp + DIPDHFPMIJG_GET_SIDE_OFFSET))(this);
		}

		::RPG::Client::TextID get_DisplayName()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + DIPDHFPMIJG_GET_DISPLAYNAME_OFFSET))(this);
		}

		::System::Int32 get_CurrentHP()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DIPDHFPMIJG_GET_CURRENTHP_OFFSET))(this);
		}

		::System::Int32 get_MaxHP()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DIPDHFPMIJG_GET_MAXHP_OFFSET))(this);
		}

		::System::Boolean get_IsFatal()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DIPDHFPMIJG_GET_ISFATAL_OFFSET))(this);
		}

		::System::Single BJNDIAFGIJL()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DIPDHFPMIJG_BJNDIAFGIJL_OFFSET))(this);
		}

		::System::Single HJKHBJPOAHF()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DIPDHFPMIJG_HJKHBJPOAHF_OFFSET))(this);
		}

		::System::String* JNPAMAOFLCP()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DIPDHFPMIJG_JNPAMAOFLCP_OFFSET))(this);
		}

		::System::String* FGHNPEGCDEA()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DIPDHFPMIJG_FGHNPEGCDEA_OFFSET))(this);
		}

	};
