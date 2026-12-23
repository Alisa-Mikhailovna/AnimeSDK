#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class LBJLBMOOJGM;

#define PGGPANPGHIH_CTOR_OFFSET UNITYSDK_OFFSET(0xD356600)
#define PGGPANPGHIH_KDPCHKAGJMK_OFFSET UNITYSDK_OFFSET(0xD356490)

inline static constexpr unsigned int PGGPANPGHIH_TypeDefinitionIndex = 69839;

	class PGGPANPGHIH : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGGPANPGHIH_CTOR_OFFSET))(this);
		}

		::System::Void KDPCHKAGJMK(::LBJLBMOOJGM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::LBJLBMOOJGM*))((::PBYTE)hIl2Cpp + PGGPANPGHIH_KDPCHKAGJMK_OFFSET))(this, a1);
		}

	};
