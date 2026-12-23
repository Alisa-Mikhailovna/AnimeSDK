#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/ELevelPerformanceType.h"
namespace System { class String; }

#define OCNCABENFIK_HDJBPCBNAFK_CTOR_OFFSET UNITYSDK_OFFSET(0xFF60)
#define OCNCABENFIK_HDJBPCBNAFK_EQUALS_OFFSET UNITYSDK_OFFSET(0x3ED30D0)
#define OCNCABENFIK_HDJBPCBNAFK_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3ED30F0)
#define OCNCABENFIK_HDJBPCBNAFK_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EDA970)

inline static constexpr unsigned int OCNCABENFIK_HDJBPCBNAFK_TypeDefinitionIndex = 14883;

	struct alignas(4) OCNCABENFIK_HDJBPCBNAFK
	{
		::RPG::GameCore::ELevelPerformanceType DNGFHOEACBI; // 0x10
		::System::UInt32 HNPDLANHONH; // 0x14
		::System::Void _ctor(::RPG::GameCore::ELevelPerformanceType a1, ::System::UInt32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::ELevelPerformanceType, ::System::UInt32))((::PBYTE)hIl2Cpp + OCNCABENFIK_HDJBPCBNAFK_CTOR_OFFSET))(this, a1, a2);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OCNCABENFIK_HDJBPCBNAFK_TOSTRING_OFFSET))(this);
		}

		/*
		::System::Boolean Equals(::OCNCABENFIK_HDJBPCBNAFK a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::OCNCABENFIK_HDJBPCBNAFK))((::PBYTE)hIl2Cpp + OCNCABENFIK_HDJBPCBNAFK_EQUALS_OFFSET))(this, a1);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OCNCABENFIK_HDJBPCBNAFK_GETHASHCODE_OFFSET))(this);
		}

	};
