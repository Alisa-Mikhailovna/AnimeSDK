#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class GELEOLEEDHH;
namespace RPG::GameCore { class FiveDimContactEventEmitterConfig; }

#define ICBOICBIAIH_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EB3E550)
#define ICBOICBIAIH_CTOR_OFFSET UNITYSDK_OFFSET(0x1EB3E5D0)

inline static constexpr unsigned int ICBOICBIAIH_TypeDefinitionIndex = 44958;

	class ICBOICBIAIH : public ::System::Object
	{
	public:
		::GELEOLEEDHH* BPAPBAFOMCH; // 0x10
		::RPG::GameCore::FiveDimContactEventEmitterConfig* EABKOHGCHFP; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICBOICBIAIH_CTOR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICBOICBIAIH_CLEAR_OFFSET))(this);
		}

	};
