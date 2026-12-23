#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CCEIJBFAOAI;
class LBMCGPOLJHO;

#define HAMCAOCNLGB_KCPPCNMNPHL_CTOR_OFFSET UNITYSDK_OFFSET(0x17639050)
#define HAMCAOCNLGB_KCPPCNMNPHL_GET_CRAFTING_OFFSET UNITYSDK_OFFSET(0x17639F30)
#define HAMCAOCNLGB_KCPPCNMNPHL_GET_MODE_OFFSET UNITYSDK_OFFSET(0x17639F10)
#define HAMCAOCNLGB_KCPPCNMNPHL_SET_CRAFTING_OFFSET UNITYSDK_OFFSET(0x17639F40)
#define HAMCAOCNLGB_KCPPCNMNPHL_SET_MODE_OFFSET UNITYSDK_OFFSET(0x17639F20)

inline static constexpr unsigned int HAMCAOCNLGB_KCPPCNMNPHL_TypeDefinitionIndex = 84228;

	class HAMCAOCNLGB_KCPPCNMNPHL : public ::System::Object
	{
	public:
		::CCEIJBFAOAI* _Crafting_k__BackingField; // 0x10
		::LBMCGPOLJHO* _Mode_k__BackingField; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAMCAOCNLGB_KCPPCNMNPHL_CTOR_OFFSET))(this);
		}

		::LBMCGPOLJHO* get_Mode()
		{
			return ((::LBMCGPOLJHO*(*)(::PVOID))((::PBYTE)hIl2Cpp + HAMCAOCNLGB_KCPPCNMNPHL_GET_MODE_OFFSET))(this);
		}

		::System::Void set_Mode(::LBMCGPOLJHO* a1)
		{
			return ((::System::Void(*)(::PVOID, ::LBMCGPOLJHO*))((::PBYTE)hIl2Cpp + HAMCAOCNLGB_KCPPCNMNPHL_SET_MODE_OFFSET))(this, a1);
		}

		::CCEIJBFAOAI* get_Crafting()
		{
			return ((::CCEIJBFAOAI*(*)(::PVOID))((::PBYTE)hIl2Cpp + HAMCAOCNLGB_KCPPCNMNPHL_GET_CRAFTING_OFFSET))(this);
		}

		::System::Void set_Crafting(::CCEIJBFAOAI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::CCEIJBFAOAI*))((::PBYTE)hIl2Cpp + HAMCAOCNLGB_KCPPCNMNPHL_SET_CRAFTING_OFFSET))(this, a1);
		}

	};
