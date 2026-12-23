#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class LBJLBMOOJGM;

#define BKGAEOOKEGD_CTOR_OFFSET UNITYSDK_OFFSET(0xC81BF60)
#define BKGAEOOKEGD_KDPCHKAGJMK_OFFSET UNITYSDK_OFFSET(0xC81BEA0)

inline static constexpr unsigned int BKGAEOOKEGD_TypeDefinitionIndex = 66610;

	class BKGAEOOKEGD : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKGAEOOKEGD_CTOR_OFFSET))(this);
		}

		::System::Void KDPCHKAGJMK(::LBJLBMOOJGM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::LBJLBMOOJGM*))((::PBYTE)hIl2Cpp + BKGAEOOKEGD_KDPCHKAGJMK_OFFSET))(this, a1);
		}

	};
