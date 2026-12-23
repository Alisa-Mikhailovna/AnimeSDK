#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define GKCNCLIOFDA_AGKDIPPABMF_CTOR_OFFSET UNITYSDK_OFFSET(0x1752A500)
#define GKCNCLIOFDA_AGKDIPPABMF_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x1752A510)

inline static constexpr unsigned int GKCNCLIOFDA_AGKDIPPABMF_TypeDefinitionIndex = 55825;

	class GKCNCLIOFDA_AGKDIPPABMF : public ::System::Object
	{
	public:
		::System::Single HFDCEMJGHNN; // 0x10
		::System::Single BAJFNPFEIEM; // 0x14
		::System::Void _ctor(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GKCNCLIOFDA_AGKDIPPABMF_CTOR_OFFSET))(this, a1);
		}

		::System::Boolean JLANKNHFKCN(::System::Single a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GKCNCLIOFDA_AGKDIPPABMF_JLANKNHFKCN_OFFSET))(this, a1);
		}

	};
