#pragma once
#include "unitysdk/unitysdk.h"

#define KLKEKKDGBAO_FPGJKGHACMI_GET_VAL_OFFSET UNITYSDK_OFFSET(0x1D00)
#define KLKEKKDGBAO_FPGJKGHACMI_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x1CE90)
#define KLKEKKDGBAO_FPGJKGHACMI_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x1CE20)
#define KLKEKKDGBAO_FPGJKGHACMI_SET_VAL_OFFSET UNITYSDK_OFFSET(0x1C4E0)

inline static constexpr unsigned int KLKEKKDGBAO_FPGJKGHACMI_TypeDefinitionIndex = 59321;

	struct alignas(4) KLKEKKDGBAO_FPGJKGHACMI
	{
		::System::Single _Val_k__BackingField; // 0x10
		::System::Single get_Val()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + KLKEKKDGBAO_FPGJKGHACMI_GET_VAL_OFFSET))(this);
		}

		::System::Void set_Val(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + KLKEKKDGBAO_FPGJKGHACMI_SET_VAL_OFFSET))(this, a1);
		}

		::System::Boolean PAGKOAEOLKA(::System::Single a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + KLKEKKDGBAO_FPGJKGHACMI_PAGKOAEOLKA_OFFSET))(this, a1);
		}

		::System::Void KHGIKBFDLFB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLKEKKDGBAO_FPGJKGHACMI_KHGIKBFDLFB_OFFSET))(this);
		}

	};
