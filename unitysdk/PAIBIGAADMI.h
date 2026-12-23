#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class LBJLBMOOJGM;

#define PAIBIGAADMI_CTOR_OFFSET UNITYSDK_OFFSET(0xD0DB680)
#define PAIBIGAADMI_KDPCHKAGJMK_OFFSET UNITYSDK_OFFSET(0xD0DB4C0)

inline static constexpr unsigned int PAIBIGAADMI_TypeDefinitionIndex = 70012;

	class PAIBIGAADMI : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAIBIGAADMI_CTOR_OFFSET))(this);
		}

		::System::Void KDPCHKAGJMK(::LBJLBMOOJGM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::LBJLBMOOJGM*))((::PBYTE)hIl2Cpp + PAIBIGAADMI_KDPCHKAGJMK_OFFSET))(this, a1);
		}

	};
