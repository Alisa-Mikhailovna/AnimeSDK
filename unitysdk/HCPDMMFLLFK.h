#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MLKDDLHNNHH.h"
class HCPDMMFLLFK;
class OFGBOCFGHEE;

#define HCPDMMFLLFK_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x176DEBF0)
#define HCPDMMFLLFK_CLEAR_OFFSET UNITYSDK_OFFSET(0x176DEC60)
#define HCPDMMFLLFK_CTOR_OFFSET UNITYSDK_OFFSET(0x176DEF50)
#define HCPDMMFLLFK_LGAOOKPFIMF_OFFSET UNITYSDK_OFFSET(0x176DEE60)
#define HCPDMMFLLFK_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0x176DED50)

inline static constexpr unsigned int HCPDMMFLLFK_TypeDefinitionIndex = 69022;

	class HCPDMMFLLFK : public ::MLKDDLHNNHH
	{
	public:
		::OFGBOCFGHEE* HNEBOCDHJGF; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCPDMMFLLFK_CTOR_OFFSET))(this);
		}

		static ::HCPDMMFLLFK* BPLPBPMEODA()
		{
			return ((::HCPDMMFLLFK*(*)())((::PBYTE)hIl2Cpp + HCPDMMFLLFK_BPLPBPMEODA_OFFSET))();
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCPDMMFLLFK_CLEAR_OFFSET))(this);
		}

		::System::Void OnExecute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCPDMMFLLFK_ONEXECUTE_OFFSET))(this);
		}

		::System::Void LGAOOKPFIMF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCPDMMFLLFK_LGAOOKPFIMF_OFFSET))(this);
		}

	};
