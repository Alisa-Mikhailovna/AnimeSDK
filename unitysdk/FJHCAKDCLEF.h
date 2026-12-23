#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/RPG/GameCore/BattleItemProgressPrefabType.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }

#define FJHCAKDCLEF_CTOR_OFFSET UNITYSDK_OFFSET(0x1721C980)

inline static constexpr unsigned int FJHCAKDCLEF_TypeDefinitionIndex = 49477;

	class FJHCAKDCLEF : public ::System::Object
	{
	public:
		::System::String* EDMBKLOAKIG; // 0x10
		::RPG::Client::TextID PJHMJKEIGOA; // 0x18
		::RPG::Client::TextID NFCHLOMEGFA; // 0x28
		::System::Single FIJLEDEKBJP; // 0x38
		::RPG::GameCore::BattleItemProgressPrefabType ICDJHJKFGKK; // 0x3C
		::System::UInt32 OKPLNHKELKI; // 0x40
		::System::Int32 HCDEOKNIGKG; // 0x44
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJHCAKDCLEF_CTOR_OFFSET))(this);
		}

	};
