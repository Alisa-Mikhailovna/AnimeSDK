#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DIELGJIPJDM.h"
namespace RPG::Client { class UIStateCtrl; }

#define DPJPBNMHEAA_CTOR_OFFSET UNITYSDK_OFFSET(0x144E27B0)
#define DPJPBNMHEAA_EEAOKNGHCOG_OFFSET UNITYSDK_OFFSET(0x144E24F0)
#define DPJPBNMHEAA__ONBIND_OFFSET UNITYSDK_OFFSET(0x144E23B0)
#define DPJPBNMHEAA__SETUPVIEW_OFFSET UNITYSDK_OFFSET(0x144E2470)

inline static constexpr unsigned int DPJPBNMHEAA_TypeDefinitionIndex = 74964;

	class DPJPBNMHEAA : public ::DIELGJIPJDM
	{
	public:
		::RPG::Client::UIStateCtrl* GIMAEGBDOBL; // 0x158
		// static const ::System::String* DJCBDJMACFH; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPJPBNMHEAA_CTOR_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPJPBNMHEAA__ONBIND_OFFSET))(this);
		}

		::System::Void _SetupView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPJPBNMHEAA__SETUPVIEW_OFFSET))(this);
		}

		::System::Void EEAOKNGHCOG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPJPBNMHEAA_EEAOKNGHCOG_OFFSET))(this);
		}

	};
