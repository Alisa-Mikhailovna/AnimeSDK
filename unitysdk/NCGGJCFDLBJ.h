#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class AFIKKAEOGFF;
namespace RPG::GameCore { class FiveDimGravitySwitchLineConfig; }

#define NCGGJCFDLBJ_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E9579E0)
#define NCGGJCFDLBJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1E957A70)

inline static constexpr unsigned int NCGGJCFDLBJ_TypeDefinitionIndex = 45148;

	class NCGGJCFDLBJ : public ::System::Object
	{
	public:
		::AFIKKAEOGFF* BPAPBAFOMCH; // 0x10
		::RPG::GameCore::FiveDimGravitySwitchLineConfig* EABKOHGCHFP; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCGGJCFDLBJ_CTOR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCGGJCFDLBJ_CLEAR_OFFSET))(this);
		}

	};
