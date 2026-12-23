#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BEABFKCFPNC.h"
#include "unitysdk/FCKHMPJOLFA.h"
#include "unitysdk/NLNEBDEEONP.h"
#include "unitysdk/RPG/GameCore/TeamLocationType.h"
#include "unitysdk/System/Object.h"
namespace RPG::GameCore { class CharacterConfig; }
namespace RPG::GameCore { class GameEntity; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define HLHIKGINAHB_CTOR_OFFSET UNITYSDK_OFFSET(0x17836920)

inline static constexpr unsigned int HLHIKGINAHB_TypeDefinitionIndex = 59282;

	class HLHIKGINAHB : public ::System::Object
	{
	public:
		::System::String* JDCOLLAEGJH; // 0x10
		::RPG::GameCore::GameEntity* JFEANHJCLAA; // 0x18
		::RPG::GameCore::CharacterConfig* COKHBDEGLIA; // 0x20
		::RPG::GameCore::GameEntity* FNDHDEOILCK; // 0x28
		::FCKHMPJOLFA GINFOPOAKHK; // 0x30
		::System::Action_1<::RPG::GameCore::GameEntity*>* GLJMFKDDPLP; // 0x50
		::System::Action_1<::RPG::GameCore::GameEntity*>* IBJBPOLBLNO; // 0x58
		::System::Boolean EGMAKEFKKPO; // 0x60
		::System::Byte _padding0[0x3];
		::RPG::GameCore::TeamLocationType HMNPPCEBMIG; // 0x64
		::NLNEBDEEONP AHKJLOJDNIC; // 0x68
		::BEABFKCFPNC NMDMOALJBLO; // 0x6C
		::System::UInt32 JIDLKIHJLFL; // 0x74
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLHIKGINAHB_CTOR_OFFSET))(this);
		}

	};
