#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define LEAPHHFDEID_CTOR_OFFSET UNITYSDK_OFFSET(0xC631040)
#define LEAPHHFDEID_GET_FROMHP_OFFSET UNITYSDK_OFFSET(0xC631050)
#define LEAPHHFDEID_GET_MAXHP_OFFSET UNITYSDK_OFFSET(0xC631070)
#define LEAPHHFDEID_GET_TOHP_OFFSET UNITYSDK_OFFSET(0xC631060)

inline static constexpr unsigned int LEAPHHFDEID_TypeDefinitionIndex = 86013;

	class LEAPHHFDEID : public ::System::Object
	{
	public:
		::System::UInt32 _MaxHP_k__BackingField; // 0x10
		::System::UInt32 _FromHP_k__BackingField; // 0x14
		::System::UInt32 _ToHP_k__BackingField; // 0x18
		::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + LEAPHHFDEID_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::UInt32 get_FromHP()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + LEAPHHFDEID_GET_FROMHP_OFFSET))(this);
		}

		::System::UInt32 get_ToHP()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + LEAPHHFDEID_GET_TOHP_OFFSET))(this);
		}

		::System::UInt32 get_MaxHP()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + LEAPHHFDEID_GET_MAXHP_OFFSET))(this);
		}

	};
