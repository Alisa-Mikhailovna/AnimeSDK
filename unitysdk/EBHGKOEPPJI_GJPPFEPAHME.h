#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class EBHGKOEPPJI_GJPPFEPAHME;
class MBPKHMAJLGK;

#define EBHGKOEPPJI_GJPPFEPAHME_COMPARETO_OFFSET UNITYSDK_OFFSET(0x14B2E080)
#define EBHGKOEPPJI_GJPPFEPAHME_CTOR_OFFSET UNITYSDK_OFFSET(0x14B2C380)
#define EBHGKOEPPJI_GJPPFEPAHME_GET_STARTTIME_OFFSET UNITYSDK_OFFSET(0x14B2E060)
#define EBHGKOEPPJI_GJPPFEPAHME_GET_UNIT_OFFSET UNITYSDK_OFFSET(0x14B2E040)
#define EBHGKOEPPJI_GJPPFEPAHME_SET_STARTTIME_OFFSET UNITYSDK_OFFSET(0x14B2E070)
#define EBHGKOEPPJI_GJPPFEPAHME_SET_UNIT_OFFSET UNITYSDK_OFFSET(0x14B2E050)

inline static constexpr unsigned int EBHGKOEPPJI_GJPPFEPAHME_TypeDefinitionIndex = 84474;

	class EBHGKOEPPJI_GJPPFEPAHME : public ::System::Object
	{
	public:
		::MBPKHMAJLGK* _Unit_k__BackingField; // 0x10
		::System::Single _StartTime_k__BackingField; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBHGKOEPPJI_GJPPFEPAHME_CTOR_OFFSET))(this);
		}

		::MBPKHMAJLGK* get_Unit()
		{
			return ((::MBPKHMAJLGK*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBHGKOEPPJI_GJPPFEPAHME_GET_UNIT_OFFSET))(this);
		}

		::System::Void set_Unit(::MBPKHMAJLGK* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MBPKHMAJLGK*))((::PBYTE)hIl2Cpp + EBHGKOEPPJI_GJPPFEPAHME_SET_UNIT_OFFSET))(this, a1);
		}

		::System::Single get_StartTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + EBHGKOEPPJI_GJPPFEPAHME_GET_STARTTIME_OFFSET))(this);
		}

		::System::Void set_StartTime(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EBHGKOEPPJI_GJPPFEPAHME_SET_STARTTIME_OFFSET))(this, a1);
		}

		::System::Int32 CompareTo(::EBHGKOEPPJI_GJPPFEPAHME* a1)
		{
			return ((::System::Int32(*)(::PVOID, ::EBHGKOEPPJI_GJPPFEPAHME*))((::PBYTE)hIl2Cpp + EBHGKOEPPJI_GJPPFEPAHME_COMPARETO_OFFSET))(this, a1);
		}

	};
