#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooEnemyType.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }

#define PMCAKGPMALI_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EA14560)
#define PMCAKGPMALI_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA145B0)

inline static constexpr unsigned int PMCAKGPMALI_TypeDefinitionIndex = 45600;

	class PMCAKGPMALI : public ::System::Object
	{
	public:
		::System::String* ICEPLFPKAHC; // 0x10
		::System::UInt32 BDCOFIOCJFO; // 0x18
		::RPG::GameCore::BangbooEnemyType HCKDADLJGDO; // 0x1C
		::System::Boolean PKLFLANJCDG; // 0x20
		::System::Byte _padding0[0x3];
		::System::UInt32 NEGFFNOOPJD; // 0x24
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMCAKGPMALI_CTOR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMCAKGPMALI_CLEAR_OFFSET))(this);
		}

	};
