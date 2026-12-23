#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OEIFBAOFJPM.h"
#include "unitysdk/System/Object.h"
namespace RPG::GameCore { class FiveDimLeverSwitchConfig; }

#define CMLCFCEKKLN_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EA44170)
#define CMLCFCEKKLN_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA44210)

inline static constexpr unsigned int CMLCFCEKKLN_TypeDefinitionIndex = 45102;

	class CMLCFCEKKLN : public ::System::Object
	{
	public:
		::RPG::GameCore::FiveDimLeverSwitchConfig* EABKOHGCHFP; // 0x10
		::OEIFBAOFJPM BPAPBAFOMCH; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMLCFCEKKLN_CTOR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMLCFCEKKLN_CLEAR_OFFSET))(this);
		}

	};
