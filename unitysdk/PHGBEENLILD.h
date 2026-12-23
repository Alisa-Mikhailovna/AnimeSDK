#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MGOMBDGJODB.h"

#define PHGBEENLILD_BLFHDCNOFGG_OFFSET UNITYSDK_OFFSET(0xD38D810)
#define PHGBEENLILD_BOEEIOMJGKG_OFFSET UNITYSDK_OFFSET(0xD38D6D0)
#define PHGBEENLILD_CTOR_OFFSET UNITYSDK_OFFSET(0xD38D2D0)
#define PHGBEENLILD_DCPLHPFGNHB_OFFSET UNITYSDK_OFFSET(0xD38D2F0)
#define PHGBEENLILD_FJMKAOHGMHH_OFFSET UNITYSDK_OFFSET(0xD38D910)
#define PHGBEENLILD_JFHPJFPBPMO_OFFSET UNITYSDK_OFFSET(0xD38D710)

inline static constexpr unsigned int PHGBEENLILD_TypeDefinitionIndex = 51725;

	class PHGBEENLILD
	{
	public:
		::System::Void _ctor(::MGOMBDGJODB a1)
		{
			return ((::System::Void(*)(::PVOID, ::MGOMBDGJODB))((::PBYTE)hIl2Cpp + PHGBEENLILD_CTOR_OFFSET))(this, a1);
		}

		::System::Void DCPLHPFGNHB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHGBEENLILD_DCPLHPFGNHB_OFFSET))(this);
		}

		::System::Void BOEEIOMJGKG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHGBEENLILD_BOEEIOMJGKG_OFFSET))(this);
		}

		::System::Void JFHPJFPBPMO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHGBEENLILD_JFHPJFPBPMO_OFFSET))(this);
		}

		::System::Void BLFHDCNOFGG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHGBEENLILD_BLFHDCNOFGG_OFFSET))(this);
		}

		::System::Void FJMKAOHGMHH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHGBEENLILD_FJMKAOHGMHH_OFFSET))(this);
		}

	};
