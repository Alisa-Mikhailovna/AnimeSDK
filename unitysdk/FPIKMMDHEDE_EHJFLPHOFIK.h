#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class HFCHPMGNMOM;

#define FPIKMMDHEDE_EHJFLPHOFIK_CTOR_OFFSET UNITYSDK_OFFSET(0x1734B070)
#define FPIKMMDHEDE_EHJFLPHOFIK_GET_SOURCE_OFFSET UNITYSDK_OFFSET(0x1734B100)
#define FPIKMMDHEDE_EHJFLPHOFIK_SET_SOURCE_OFFSET UNITYSDK_OFFSET(0x1734B110)

inline static constexpr unsigned int FPIKMMDHEDE_EHJFLPHOFIK_TypeDefinitionIndex = 84177;

	class FPIKMMDHEDE_EHJFLPHOFIK : public ::System::Object
	{
	public:
		::HFCHPMGNMOM* _Source_k__BackingField; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPIKMMDHEDE_EHJFLPHOFIK_CTOR_OFFSET))(this);
		}

		::HFCHPMGNMOM* get_Source()
		{
			return ((::HFCHPMGNMOM*(*)(::PVOID))((::PBYTE)hIl2Cpp + FPIKMMDHEDE_EHJFLPHOFIK_GET_SOURCE_OFFSET))(this);
		}

		::System::Void set_Source(::HFCHPMGNMOM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HFCHPMGNMOM*))((::PBYTE)hIl2Cpp + FPIKMMDHEDE_EHJFLPHOFIK_SET_SOURCE_OFFSET))(this, a1);
		}

	};
