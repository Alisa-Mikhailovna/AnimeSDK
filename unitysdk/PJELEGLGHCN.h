#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/RPG/GameCore/B51RacingPartType.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define PJELEGLGHCN_CTOR_OFFSET UNITYSDK_OFFSET(0xD3C9800)

inline static constexpr unsigned int PJELEGLGHCN_TypeDefinitionIndex = 87454;

	class PJELEGLGHCN : public ::System::Object
	{
	public:
		::System::Action_1<::System::UInt32>* ONPCPLEECCG; // 0x10
		::System::String* CNPMPHNKALI; // 0x18
		::RPG::Client::TextID CAEPCCBODOM; // 0x20
		::System::UInt32 BAGPBCADCJN; // 0x30
		::System::Byte _padding0[0x4];
		::RPG::Client::TextID OHLBMAGECPM; // 0x38
		::RPG::GameCore::B51RacingPartType BGFKAMOLKPN; // 0x48
		::System::Boolean HELJNHNDCJP; // 0x4C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJELEGLGHCN_CTOR_OFFSET))(this);
		}

	};
