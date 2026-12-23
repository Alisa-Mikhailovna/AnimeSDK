#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class LBJLBMOOJGM;

#define CPODPIINPLB_CTOR_OFFSET UNITYSDK_OFFSET(0xF30F0E0)
#define CPODPIINPLB_KDPCHKAGJMK_OFFSET UNITYSDK_OFFSET(0xF30F000)

inline static constexpr unsigned int CPODPIINPLB_TypeDefinitionIndex = 87099;

	class CPODPIINPLB : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPODPIINPLB_CTOR_OFFSET))(this);
		}

		::System::Void KDPCHKAGJMK(::LBJLBMOOJGM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::LBJLBMOOJGM*))((::PBYTE)hIl2Cpp + CPODPIINPLB_KDPCHKAGJMK_OFFSET))(this, a1);
		}

	};
