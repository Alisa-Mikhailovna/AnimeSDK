#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/B51Racing/B51RacingDIYDecoItemType.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/RPG/GameCore/B51RacingPartType.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define DACEDJLJOGK_CTOR_OFFSET UNITYSDK_OFFSET(0xF5A6A00)

inline static constexpr unsigned int DACEDJLJOGK_TypeDefinitionIndex = 87445;

	class DACEDJLJOGK : public ::System::Object
	{
	public:
		::System::String* OLOIFNNLKJP; // 0x10
		::System::Action_1<::System::UInt32>* ONPCPLEECCG; // 0x18
		::RPG::Client::TextID OENAMINOLLF; // 0x20
		::System::Boolean HELJNHNDCJP; // 0x30
		::System::Boolean AALCCPJCBME; // 0x31
		::System::Byte _padding0[0x2];
		::RPG::GameCore::B51RacingPartType OAPONHEHCOJ; // 0x34
		::RPG::Client::B51Racing::B51RacingDIYDecoItemType LINLNNHIBAK; // 0x38
		::System::UInt32 CMNOEFFFNPE; // 0x3C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DACEDJLJOGK_CTOR_OFFSET))(this);
		}

	};
