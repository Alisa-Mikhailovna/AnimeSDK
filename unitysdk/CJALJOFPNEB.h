#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/GridFightGameModifier.h"
class NJKFOJJDGGG;

#define CJALJOFPNEB_CTOR_OFFSET UNITYSDK_OFFSET(0xE5653F0)
#define CJALJOFPNEB_ILFCOLOIBEM_OFFSET UNITYSDK_OFFSET(0xE565400)
#define CJALJOFPNEB_OMOMKODHLNO_OFFSET UNITYSDK_OFFSET(0xE5654A0)

inline static constexpr unsigned int CJALJOFPNEB_TypeDefinitionIndex = 67826;

	class CJALJOFPNEB : public ::RPG::Client::GridFightGameModifier
	{
	public:
		::System::Void _ctor(::NJKFOJJDGGG* a1)
		{
			return ((::System::Void(*)(::PVOID, ::NJKFOJJDGGG*))((::PBYTE)hIl2Cpp + CJALJOFPNEB_CTOR_OFFSET))(this, a1);
		}

		::System::UInt32 ILFCOLOIBEM()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + CJALJOFPNEB_ILFCOLOIBEM_OFFSET))(this);
		}

		::System::UInt32 OMOMKODHLNO()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + CJALJOFPNEB_OMOMKODHLNO_OFFSET))(this);
		}

	};
