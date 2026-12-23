#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FKLECLLJCEH;

#define OJOHBFMIDJD_FKPIJIINLAN_CTOR_OFFSET UNITYSDK_OFFSET(0xCFBB0A0)
#define OJOHBFMIDJD_FKPIJIINLAN_GET_DISPLAY_OFFSET UNITYSDK_OFFSET(0xCFBB190)
#define OJOHBFMIDJD_FKPIJIINLAN_GET_ISTARGET_OFFSET UNITYSDK_OFFSET(0xCFBB170)
#define OJOHBFMIDJD_FKPIJIINLAN_SET_DISPLAY_OFFSET UNITYSDK_OFFSET(0xCFBB1A0)
#define OJOHBFMIDJD_FKPIJIINLAN_SET_ISTARGET_OFFSET UNITYSDK_OFFSET(0xCFBB180)

inline static constexpr unsigned int OJOHBFMIDJD_FKPIJIINLAN_TypeDefinitionIndex = 84247;

	class OJOHBFMIDJD_FKPIJIINLAN : public ::System::Object
	{
	public:
		::FKLECLLJCEH* _Display_k__BackingField; // 0x10
		::System::Boolean _IsTarget_k__BackingField; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJOHBFMIDJD_FKPIJIINLAN_CTOR_OFFSET))(this);
		}

		::System::Boolean get_IsTarget()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OJOHBFMIDJD_FKPIJIINLAN_GET_ISTARGET_OFFSET))(this);
		}

		::System::Void set_IsTarget(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OJOHBFMIDJD_FKPIJIINLAN_SET_ISTARGET_OFFSET))(this, a1);
		}

		::FKLECLLJCEH* get_Display()
		{
			return ((::FKLECLLJCEH*(*)(::PVOID))((::PBYTE)hIl2Cpp + OJOHBFMIDJD_FKPIJIINLAN_GET_DISPLAY_OFFSET))(this);
		}

		::System::Void set_Display(::FKLECLLJCEH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::FKLECLLJCEH*))((::PBYTE)hIl2Cpp + OJOHBFMIDJD_FKPIJIINLAN_SET_DISPLAY_OFFSET))(this, a1);
		}

	};
