#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDPHMDDGGGL_StoryCharacterType.h"
#include "unitysdk/RPG/GameCore/NPCSubType.h"
#include "unitysdk/System/Object.h"
namespace RPG::GameCore { class CreateCharacter; }
namespace RPG::GameCore { class GameEntity; }
namespace System { class String; }

#define EDPHMDDGGGL_OOIBMCEBAPB_CTOR_OFFSET UNITYSDK_OFFSET(0x15D20240)

inline static constexpr unsigned int EDPHMDDGGGL_OOIBMCEBAPB_TypeDefinitionIndex = 63255;

	class EDPHMDDGGGL_OOIBMCEBAPB : public ::System::Object
	{
	public:
		::System::String* LIGGALJGCFH; // 0x10
		::RPG::GameCore::CreateCharacter* LPLGFNAGHON; // 0x18
		::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x20
		::System::String* EPGBFPKDFNF; // 0x28
		::System::String* OJDMHBKCEEM; // 0x30
		::EDPHMDDGGGL_StoryCharacterType FMCILNHKMNO; // 0x38
		::RPG::GameCore::NPCSubType KCEMHIBMNGH; // 0x3C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDPHMDDGGGL_OOIBMCEBAPB_CTOR_OFFSET))(this);
		}

	};
