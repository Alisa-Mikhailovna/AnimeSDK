#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MODNDLELMFB.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

#define MFDEMNGBMIH_CTOR_OFFSET UNITYSDK_OFFSET(0x20E26C30)
#define MFDEMNGBMIH_GET_SCHEDULEPHASE_OFFSET UNITYSDK_OFFSET(0x20E26B60)
#define MFDEMNGBMIH_LBNOBPHBEDJ_OFFSET UNITYSDK_OFFSET(0x20E26B80)
#define MFDEMNGBMIH_SET_SCHEDULEPHASE_OFFSET UNITYSDK_OFFSET(0x20E26B70)

inline static constexpr unsigned int MFDEMNGBMIH_TypeDefinitionIndex = 45980;

	class MFDEMNGBMIH : public ::System::Object
	{
	public:
		::System::Nullable_1<::MODNDLELMFB> _SchedulePhase_k__BackingField; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFDEMNGBMIH_CTOR_OFFSET))(this);
		}

		::System::Nullable_1<::MODNDLELMFB> get_SchedulePhase()
		{
			return ((::System::Nullable_1<::MODNDLELMFB>(*)(::PVOID))((::PBYTE)hIl2Cpp + MFDEMNGBMIH_GET_SCHEDULEPHASE_OFFSET))(this);
		}

		::System::Void set_SchedulePhase(::System::Nullable_1<::MODNDLELMFB> a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::MODNDLELMFB>))((::PBYTE)hIl2Cpp + MFDEMNGBMIH_SET_SCHEDULEPHASE_OFFSET))(this, a1);
		}

		::System::Void LBNOBPHBEDJ(::MODNDLELMFB a1)
		{
			return ((::System::Void(*)(::PVOID, ::MODNDLELMFB))((::PBYTE)hIl2Cpp + MFDEMNGBMIH_LBNOBPHBEDJ_OFFSET))(this, a1);
		}

	};
