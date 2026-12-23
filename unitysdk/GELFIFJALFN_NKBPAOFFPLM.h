#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/ELevelPerformanceType.h"
namespace System { class String; }

#define GELFIFJALFN_NKBPAOFFPLM_CTOR_OFFSET UNITYSDK_OFFSET(0xFF60)
#define GELFIFJALFN_NKBPAOFFPLM_EQUALS_OFFSET UNITYSDK_OFFSET(0x3ED30D0)
#define GELFIFJALFN_NKBPAOFFPLM_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3ED30F0)
#define GELFIFJALFN_NKBPAOFFPLM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3ED5A50)

inline static constexpr unsigned int GELFIFJALFN_NKBPAOFFPLM_TypeDefinitionIndex = 14871;

	struct alignas(4) GELFIFJALFN_NKBPAOFFPLM
	{
		::RPG::GameCore::ELevelPerformanceType DNGFHOEACBI; // 0x10
		::System::UInt32 HNPDLANHONH; // 0x14
		::System::Void _ctor(::RPG::GameCore::ELevelPerformanceType a1, ::System::UInt32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::ELevelPerformanceType, ::System::UInt32))((::PBYTE)hIl2Cpp + GELFIFJALFN_NKBPAOFFPLM_CTOR_OFFSET))(this, a1, a2);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GELFIFJALFN_NKBPAOFFPLM_TOSTRING_OFFSET))(this);
		}

		/*
		::System::Boolean Equals(::GELFIFJALFN_NKBPAOFFPLM a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::GELFIFJALFN_NKBPAOFFPLM))((::PBYTE)hIl2Cpp + GELFIFJALFN_NKBPAOFFPLM_EQUALS_OFFSET))(this, a1);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GELFIFJALFN_NKBPAOFFPLM_GETHASHCODE_OFFSET))(this);
		}

	};
