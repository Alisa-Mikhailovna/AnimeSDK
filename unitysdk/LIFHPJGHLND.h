#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"

#define LIFHPJGHLND_CTOR_OFFSET UNITYSDK_OFFSET(0xC6C2170)
#define LIFHPJGHLND_GET_ENABLEAUTOBLINK_OFFSET UNITYSDK_OFFSET(0xC6C2110)
#define LIFHPJGHLND_GET_KEEPONEND_OFFSET UNITYSDK_OFFSET(0xC6C2150)
#define LIFHPJGHLND_GET_SETEVERYFRAME_OFFSET UNITYSDK_OFFSET(0xC6C2130)
#define LIFHPJGHLND_SET_ENABLEAUTOBLINK_OFFSET UNITYSDK_OFFSET(0xC6C2120)
#define LIFHPJGHLND_SET_KEEPONEND_OFFSET UNITYSDK_OFFSET(0xC6C2160)
#define LIFHPJGHLND_SET_SETEVERYFRAME_OFFSET UNITYSDK_OFFSET(0xC6C2140)

inline static constexpr unsigned int LIFHPJGHLND_TypeDefinitionIndex = 49746;

	class LIFHPJGHLND : public ::UnityEngine::Playables::PlayableBehaviour
	{
	public:
		::System::Boolean _SetEveryFrame_k__BackingField; // 0x10
		::System::Boolean _KeepOnEnd_k__BackingField; // 0x11
		::System::Boolean _EnableAutoBlink_k__BackingField; // 0x12
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIFHPJGHLND_CTOR_OFFSET))(this);
		}

		::System::Boolean get_EnableAutoBlink()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LIFHPJGHLND_GET_ENABLEAUTOBLINK_OFFSET))(this);
		}

		::System::Void set_EnableAutoBlink(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LIFHPJGHLND_SET_ENABLEAUTOBLINK_OFFSET))(this, a1);
		}

		::System::Boolean get_SetEveryFrame()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LIFHPJGHLND_GET_SETEVERYFRAME_OFFSET))(this);
		}

		::System::Void set_SetEveryFrame(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LIFHPJGHLND_SET_SETEVERYFRAME_OFFSET))(this, a1);
		}

		::System::Boolean get_KeepOnEnd()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LIFHPJGHLND_GET_KEEPONEND_OFFSET))(this);
		}

		::System::Void set_KeepOnEnd(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LIFHPJGHLND_SET_KEEPONEND_OFFSET))(this, a1);
		}

	};
