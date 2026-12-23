#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DBGDNLLDPFI.h"
#include "unitysdk/RPG/GameCore/LogSamplerType.h"
namespace System { class String; }

#define MHHOMOMKPFF_CTOR_OFFSET UNITYSDK_OFFSET(0xC976740)
#define MHHOMOMKPFF_ELEPDOMDAGA_OFFSET UNITYSDK_OFFSET(0xC976680)
#define MHHOMOMKPFF_FPKLDCGAJGP_OFFSET UNITYSDK_OFFSET(0xC9766C0)
#define MHHOMOMKPFF_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xC9764B0)
#define MHHOMOMKPFF_JAILHGGFLDH_OFFSET UNITYSDK_OFFSET(0xC9764C0)

inline static constexpr unsigned int MHHOMOMKPFF_TypeDefinitionIndex = 58500;

	class MHHOMOMKPFF : public ::DBGDNLLDPFI
	{
	public:
		::System::String* DFJJIKBPJHP; // 0x10
		::RPG::GameCore::LogSamplerType _Type_k__BackingField; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHHOMOMKPFF_CTOR_OFFSET))(this);
		}

		::RPG::GameCore::LogSamplerType get_Type()
		{
			return ((::RPG::GameCore::LogSamplerType(*)(::PVOID))((::PBYTE)hIl2Cpp + MHHOMOMKPFF_GET_TYPE_OFFSET))(this);
		}

		::System::Void JAILHGGFLDH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHHOMOMKPFF_JAILHGGFLDH_OFFSET))(this);
		}

		::System::Void FPKLDCGAJGP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHHOMOMKPFF_FPKLDCGAJGP_OFFSET))(this);
		}

		::System::Void ELEPDOMDAGA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHHOMOMKPFF_ELEPDOMDAGA_OFFSET))(this);
		}

	};
