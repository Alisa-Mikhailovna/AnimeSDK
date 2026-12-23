#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define HFIKHAIPIAB_HMNMPBNLEJA_CTOR_OFFSET UNITYSDK_OFFSET(0x17737680)
#define HFIKHAIPIAB_HMNMPBNLEJA_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0x17737690)

inline static constexpr unsigned int HFIKHAIPIAB_HMNMPBNLEJA_TypeDefinitionIndex = 68650;

	class HFIKHAIPIAB_HMNMPBNLEJA : public ::System::Object
	{
	public:
		::System::UInt32 PELEBCHEOFK; // 0x10
		::System::Void _ctor(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HFIKHAIPIAB_HMNMPBNLEJA_CTOR_OFFSET))(this, a1);
		}

		::System::Void HKKFFCBJOKM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFIKHAIPIAB_HMNMPBNLEJA_HKKFFCBJOKM_OFFSET))(this);
		}

	};
