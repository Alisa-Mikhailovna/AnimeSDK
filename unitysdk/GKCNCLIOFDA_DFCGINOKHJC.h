#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GKCNCLIOFDA_AGKDIPPABMF.h"

#define GKCNCLIOFDA_DFCGINOKHJC_CDBEKELOIKI_OFFSET UNITYSDK_OFFSET(0x1752A9E0)
#define GKCNCLIOFDA_DFCGINOKHJC_CTOR_OFFSET UNITYSDK_OFFSET(0x1752A9D0)

inline static constexpr unsigned int GKCNCLIOFDA_DFCGINOKHJC_TypeDefinitionIndex = 55826;

	class GKCNCLIOFDA_DFCGINOKHJC : public ::GKCNCLIOFDA_AGKDIPPABMF
	{
	public:
		::System::Void _ctor(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GKCNCLIOFDA_DFCGINOKHJC_CTOR_OFFSET))(this, a1);
		}

		::System::Boolean CDBEKELOIKI()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GKCNCLIOFDA_DFCGINOKHJC_CDBEKELOIKI_OFFSET))(this);
		}

	};
