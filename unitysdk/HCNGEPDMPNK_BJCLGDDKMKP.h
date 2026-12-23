#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"

#define HCNGEPDMPNK_BJCLGDDKMKP_CTOR_OFFSET UNITYSDK_OFFSET(0xF0C40)
#define HCNGEPDMPNK_BJCLGDDKMKP_GET_GLOSSARYID_OFFSET UNITYSDK_OFFSET(0x3260)
#define HCNGEPDMPNK_BJCLGDDKMKP_GET_NAME_OFFSET UNITYSDK_OFFSET(0xEF1E0)

inline static constexpr unsigned int HCNGEPDMPNK_BJCLGDDKMKP_TypeDefinitionIndex = 86208;

	struct alignas(4) HCNGEPDMPNK_BJCLGDDKMKP
	{
		::RPG::Client::TextID _Name_k__BackingField; // 0x10
		::System::UInt32 _GlossaryID_k__BackingField; // 0x20
		::System::Void _ctor(::RPG::Client::TextID a1, ::System::UInt32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TextID, ::System::UInt32))((::PBYTE)hIl2Cpp + HCNGEPDMPNK_BJCLGDDKMKP_CTOR_OFFSET))(this, a1, a2);
		}

		::RPG::Client::TextID get_Name()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + HCNGEPDMPNK_BJCLGDDKMKP_GET_NAME_OFFSET))(this);
		}

		::System::UInt32 get_GlossaryID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HCNGEPDMPNK_BJCLGDDKMKP_GET_GLOSSARYID_OFFSET))(this);
		}

	};
