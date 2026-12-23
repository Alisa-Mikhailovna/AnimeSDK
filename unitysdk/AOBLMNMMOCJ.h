#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonInGameDescriptionParamMode.h"
#include "unitysdk/RPG/Client/TextID.h"

#define AOBLMNMMOCJ_CTOR_OFFSET UNITYSDK_OFFSET(0x30771C0)
#define AOBLMNMMOCJ_GET_MODE_OFFSET UNITYSDK_OFFSET(0x3260)
#define AOBLMNMMOCJ_GET_PARAMETER_OFFSET UNITYSDK_OFFSET(0x15E20)
#define AOBLMNMMOCJ_GET_TEXTID_OFFSET UNITYSDK_OFFSET(0xEF1E0)

inline static constexpr unsigned int AOBLMNMMOCJ_TypeDefinitionIndex = 86003;

	struct alignas(4) AOBLMNMMOCJ
	{
		::RPG::Client::TextID _TextID_k__BackingField; // 0x10
		::RPG::Client::DiceyDungeon::DiceyDungeonInGameDescriptionParamMode _Mode_k__BackingField; // 0x20
		::System::Int32 _Parameter_k__BackingField; // 0x24
		::System::Void _ctor(::RPG::Client::TextID a1, ::RPG::Client::DiceyDungeon::DiceyDungeonInGameDescriptionParamMode a2, ::System::Int32 a3)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TextID, ::RPG::Client::DiceyDungeon::DiceyDungeonInGameDescriptionParamMode, ::System::Int32))((::PBYTE)hIl2Cpp + AOBLMNMMOCJ_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::RPG::Client::TextID get_TextID()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + AOBLMNMMOCJ_GET_TEXTID_OFFSET))(this);
		}

		::RPG::Client::DiceyDungeon::DiceyDungeonInGameDescriptionParamMode get_Mode()
		{
			return ((::RPG::Client::DiceyDungeon::DiceyDungeonInGameDescriptionParamMode(*)(::PVOID))((::PBYTE)hIl2Cpp + AOBLMNMMOCJ_GET_MODE_OFFSET))(this);
		}

		::System::Int32 get_Parameter()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AOBLMNMMOCJ_GET_PARAMETER_OFFSET))(this);
		}

	};
