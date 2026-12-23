#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/RPG/GameCore/RogueTournAreaGroupID.h"
#include "unitysdk/System/Object.h"
class AMPPONMNKBD;
class FCOEMCEDLNL;

#define AMPPONMNKBD_CTOR_OFFSET UNITYSDK_OFFSET(0x1ECF58A0)
#define AMPPONMNKBD_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ECF56A0)

inline static constexpr unsigned int AMPPONMNKBD_TypeDefinitionIndex = 15470;

	class AMPPONMNKBD : public ::System::Object
	{
	public:
		::RPG::GameCore::RogueTournAreaGroupID JFMBIOOCPIL; // 0x10
		::System::Byte _padding0[0x4];
		::RPG::Client::TextID ANBDGFJDBPF; // 0x18
		::RPG::Client::TextID OENAMINOLLF; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMPPONMNKBD_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::AMPPONMNKBD* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::AMPPONMNKBD*))((::PBYTE)hIl2Cpp + AMPPONMNKBD_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
