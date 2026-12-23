#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class LBJLBMOOJGM;

#define NGHPEIHFFHP_CTOR_OFFSET UNITYSDK_OFFSET(0xCC2E450)
#define NGHPEIHFFHP_KDPCHKAGJMK_OFFSET UNITYSDK_OFFSET(0xCC2E2F0)

inline static constexpr unsigned int NGHPEIHFFHP_TypeDefinitionIndex = 85194;

	class NGHPEIHFFHP : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHPEIHFFHP_CTOR_OFFSET))(this);
		}

		::System::Void KDPCHKAGJMK(::LBJLBMOOJGM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::LBJLBMOOJGM*))((::PBYTE)hIl2Cpp + NGHPEIHFFHP_KDPCHKAGJMK_OFFSET))(this, a1);
		}

	};
