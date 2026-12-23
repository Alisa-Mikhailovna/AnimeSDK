#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/System/Object.h"
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class Observer_1; }
namespace System { class String; }

#define AMHDFEBCLJK_CTOR_OFFSET UNITYSDK_OFFSET(0x17099420)
#define AMHDFEBCLJK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x170993D0)
#define AMHDFEBCLJK_GET_ICON_OFFSET UNITYSDK_OFFSET(0x17099390)
#define AMHDFEBCLJK_GET_SELECT_OFFSET UNITYSDK_OFFSET(0x170993B0)
#define AMHDFEBCLJK_SET_ICON_OFFSET UNITYSDK_OFFSET(0x170993A0)
#define AMHDFEBCLJK_SET_SELECT_OFFSET UNITYSDK_OFFSET(0x170993C0)

inline static constexpr unsigned int AMHDFEBCLJK_TypeDefinitionIndex = 86533;

	class AMHDFEBCLJK : public ::System::Object
	{
	public:
		::R3::Observable_1<::System::String*>* _Icon_k__BackingField; // 0x10
		::R3::Observer_1<::R3::Unit>* _Select_k__BackingField; // 0x18
		::System::Boolean GFAMGLFOMGI; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMHDFEBCLJK_CTOR_OFFSET))(this);
		}

		::R3::Observable_1<::System::String*>* get_Icon()
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMHDFEBCLJK_GET_ICON_OFFSET))(this);
		}

		::System::Void set_Icon(::R3::Observable_1<::System::String*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::String*>*))((::PBYTE)hIl2Cpp + AMHDFEBCLJK_SET_ICON_OFFSET))(this, a1);
		}

		::R3::Observer_1<::R3::Unit>* get_Select()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMHDFEBCLJK_GET_SELECT_OFFSET))(this);
		}

		::System::Void set_Select(::R3::Observer_1<::R3::Unit>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observer_1<::R3::Unit>*))((::PBYTE)hIl2Cpp + AMHDFEBCLJK_SET_SELECT_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMHDFEBCLJK_DISPOSE_OFFSET))(this);
		}

	};
