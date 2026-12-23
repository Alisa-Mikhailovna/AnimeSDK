#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LDPPBELHLEI_EntityActionType.h"
#include "unitysdk/RPG/GameCore/EntityType.h"
namespace System { class Object; }
namespace System { class String; }

#define LDPPBELHLEI_ACMCODLPKDH_DLDBLNNPHKE_OFFSET UNITYSDK_OFFSET(0xC62E410)
#define LDPPBELHLEI_ACMCODLPKDH_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x1FFE0)
#define LDPPBELHLEI_ACMCODLPKDH_EQUALS_OFFSET UNITYSDK_OFFSET(0x1FF20)
#define LDPPBELHLEI_ACMCODLPKDH_FEIIDFFOICL_OFFSET UNITYSDK_OFFSET(0xC62E2F0)
#define LDPPBELHLEI_ACMCODLPKDH_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1FFF0)

inline static constexpr unsigned int LDPPBELHLEI_ACMCODLPKDH_TypeDefinitionIndex = 62122;

	struct alignas(8) LDPPBELHLEI_ACMCODLPKDH
	{
		::RPG::GameCore::EntityType GMPGDEINODK; // 0x10
		::System::UInt32 PHFMCACHFIJ; // 0x14
		::LDPPBELHLEI_EntityActionType EOFPHIPDLHB; // 0x18
		::System::Byte _padding0[0x4];
		::System::String* FCOOFCJFFNP; // 0x20
		/*
		::System::Boolean Equals(::LDPPBELHLEI_ACMCODLPKDH a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::LDPPBELHLEI_ACMCODLPKDH))((::PBYTE)hIl2Cpp + LDPPBELHLEI_ACMCODLPKDH_EQUALS_OFFSET))(this, a1);
		}
		*/

		::System::Boolean Equals_1(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + LDPPBELHLEI_ACMCODLPKDH_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LDPPBELHLEI_ACMCODLPKDH_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean FEIIDFFOICL(::LDPPBELHLEI_ACMCODLPKDH a1, ::LDPPBELHLEI_ACMCODLPKDH a2)
		{
			return ((::System::Boolean(*)(::LDPPBELHLEI_ACMCODLPKDH, ::LDPPBELHLEI_ACMCODLPKDH))((::PBYTE)hIl2Cpp + LDPPBELHLEI_ACMCODLPKDH_FEIIDFFOICL_OFFSET))(a1, a2);
		}
		*/

		/*
		static ::System::Boolean DLDBLNNPHKE(::LDPPBELHLEI_ACMCODLPKDH a1, ::LDPPBELHLEI_ACMCODLPKDH a2)
		{
			return ((::System::Boolean(*)(::LDPPBELHLEI_ACMCODLPKDH, ::LDPPBELHLEI_ACMCODLPKDH))((::PBYTE)hIl2Cpp + LDPPBELHLEI_ACMCODLPKDH_DLDBLNNPHKE_OFFSET))(a1, a2);
		}
		*/

	};
