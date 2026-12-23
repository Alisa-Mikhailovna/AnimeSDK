#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MJCABDDEGOE_KJMFHPGIFLO_CTOR_OFFSET UNITYSDK_OFFSET(0xC9AC700)
#define MJCABDDEGOE_KJMFHPGIFLO_GET_DRAWRATIO_OFFSET UNITYSDK_OFFSET(0xC9AC8C0)
#define MJCABDDEGOE_KJMFHPGIFLO_GET_ROLLBACKRATIO_OFFSET UNITYSDK_OFFSET(0xC9AC9B0)
#define MJCABDDEGOE_KJMFHPGIFLO_GET_STRAIGHTRATIO_OFFSET UNITYSDK_OFFSET(0xC9AC910)
#define MJCABDDEGOE_KJMFHPGIFLO_GET_TURNRATIO_OFFSET UNITYSDK_OFFSET(0xC9AC960)

inline static constexpr unsigned int MJCABDDEGOE_KJMFHPGIFLO_TypeDefinitionIndex = 64950;

	class MJCABDDEGOE_KJMFHPGIFLO : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJCABDDEGOE_KJMFHPGIFLO_CTOR_OFFSET))(this);
		}

		::System::Single get_DrawRatio()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MJCABDDEGOE_KJMFHPGIFLO_GET_DRAWRATIO_OFFSET))(this);
		}

		::System::Single get_StraightRatio()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MJCABDDEGOE_KJMFHPGIFLO_GET_STRAIGHTRATIO_OFFSET))(this);
		}

		::System::Single get_TurnRatio()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MJCABDDEGOE_KJMFHPGIFLO_GET_TURNRATIO_OFFSET))(this);
		}

		::System::Single get_RollbackRatio()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MJCABDDEGOE_KJMFHPGIFLO_GET_ROLLBACKRATIO_OFFSET))(this);
		}

	};
