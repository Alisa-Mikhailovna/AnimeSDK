#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/EntityType.h"
namespace System { class Object; }

#define LDPPBELHLEI_PHMIFPDEAIH_DLDBLNNPHKE_OFFSET UNITYSDK_OFFSET(0xC62E890)
#define LDPPBELHLEI_PHMIFPDEAIH_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x20120)
#define LDPPBELHLEI_PHMIFPDEAIH_EQUALS_OFFSET UNITYSDK_OFFSET(0x200C0)
#define LDPPBELHLEI_PHMIFPDEAIH_FEIIDFFOICL_OFFSET UNITYSDK_OFFSET(0xC62D870)
#define LDPPBELHLEI_PHMIFPDEAIH_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20130)

inline static constexpr unsigned int LDPPBELHLEI_PHMIFPDEAIH_TypeDefinitionIndex = 62120;

	struct alignas(4) LDPPBELHLEI_PHMIFPDEAIH
	{
		::RPG::GameCore::EntityType GMPGDEINODK; // 0x10
		::System::UInt32 PHFMCACHFIJ; // 0x14
		/*
		::System::Boolean Equals(::LDPPBELHLEI_PHMIFPDEAIH a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::LDPPBELHLEI_PHMIFPDEAIH))((::PBYTE)hIl2Cpp + LDPPBELHLEI_PHMIFPDEAIH_EQUALS_OFFSET))(this, a1);
		}
		*/

		::System::Boolean Equals_1(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + LDPPBELHLEI_PHMIFPDEAIH_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LDPPBELHLEI_PHMIFPDEAIH_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean FEIIDFFOICL(::LDPPBELHLEI_PHMIFPDEAIH a1, ::LDPPBELHLEI_PHMIFPDEAIH a2)
		{
			return ((::System::Boolean(*)(::LDPPBELHLEI_PHMIFPDEAIH, ::LDPPBELHLEI_PHMIFPDEAIH))((::PBYTE)hIl2Cpp + LDPPBELHLEI_PHMIFPDEAIH_FEIIDFFOICL_OFFSET))(a1, a2);
		}
		*/

		/*
		static ::System::Boolean DLDBLNNPHKE(::LDPPBELHLEI_PHMIFPDEAIH a1, ::LDPPBELHLEI_PHMIFPDEAIH a2)
		{
			return ((::System::Boolean(*)(::LDPPBELHLEI_PHMIFPDEAIH, ::LDPPBELHLEI_PHMIFPDEAIH))((::PBYTE)hIl2Cpp + LDPPBELHLEI_PHMIFPDEAIH_DLDBLNNPHKE_OFFSET))(a1, a2);
		}
		*/

	};
