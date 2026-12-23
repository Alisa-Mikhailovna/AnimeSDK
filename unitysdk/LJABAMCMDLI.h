#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/SpecialBPDisplayStyle.h"
#include "unitysdk/System/Object.h"

#define LJABAMCMDLI_CTOR_OFFSET UNITYSDK_OFFSET(0xC6DA9B0)
#define LJABAMCMDLI_HCEMCBLDIFD_OFFSET UNITYSDK_OFFSET(0xC6DA900)
#define LJABAMCMDLI_MGKOOCKFANI_OFFSET UNITYSDK_OFFSET(0xC6DA960)
#define LJABAMCMDLI_NBNFDFKDBCI_OFFSET UNITYSDK_OFFSET(0xC6DA8A0)

inline static constexpr unsigned int LJABAMCMDLI_TypeDefinitionIndex = 74692;

	class LJABAMCMDLI : public ::System::Object
	{
	public:
		::RPG::GameCore::SpecialBPDisplayStyle CONJNAGLPDO; // 0x10
		::System::Int32 IFLBAAABKAI; // 0x14
		::System::Boolean CAGCHKJHMPD; // 0x18
		::System::Boolean NCNEFLDKEHJ; // 0x19
		::System::Boolean GBAKKEJICJO; // 0x1A
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJABAMCMDLI_CTOR_OFFSET))(this);
		}

		::System::Boolean NBNFDFKDBCI()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LJABAMCMDLI_NBNFDFKDBCI_OFFSET))(this);
		}

		::System::Boolean HCEMCBLDIFD()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LJABAMCMDLI_HCEMCBLDIFD_OFFSET))(this);
		}

		::System::Boolean MGKOOCKFANI()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LJABAMCMDLI_MGKOOCKFANI_OFFSET))(this);
		}

	};
