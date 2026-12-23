#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define HFIKHAIPIAB_NEHMEKPGDIF_CTOR_OFFSET UNITYSDK_OFFSET(0x17737AF0)
#define HFIKHAIPIAB_NEHMEKPGDIF_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0x17737B00)

inline static constexpr unsigned int HFIKHAIPIAB_NEHMEKPGDIF_TypeDefinitionIndex = 68651;

	class HFIKHAIPIAB_NEHMEKPGDIF : public ::System::Object
	{
	public:
		::System::UInt32 BMGCJCBPGCH; // 0x10
		::System::Void _ctor(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HFIKHAIPIAB_NEHMEKPGDIF_CTOR_OFFSET))(this, a1);
		}

		::System::Void HKKFFCBJOKM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFIKHAIPIAB_NEHMEKPGDIF_HKKFFCBJOKM_OFFSET))(this);
		}

	};
