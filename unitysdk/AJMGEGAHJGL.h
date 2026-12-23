#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AJMGEGAHJGL_CTOR_OFFSET UNITYSDK_OFFSET(0x1E856770)

inline static constexpr unsigned int AJMGEGAHJGL_TypeDefinitionIndex = 45445;

	class AJMGEGAHJGL : public ::System::Object
	{
	public:
		::System::UInt32 JGBFGDAPBBL; // 0x10
		::System::UInt32 HEOPMGABIAK; // 0x14
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJMGEGAHJGL_CTOR_OFFSET))(this);
		}

	};
