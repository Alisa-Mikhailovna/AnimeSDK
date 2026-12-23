#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/UI/UIStateCtrl/UIProceduralShapeParam.h"
namespace System { class Object; }
namespace System { class Type; }

#define RPG_CLIENT_UI_UISTATECTRL_UIPROCEDURALSHAPEBOOLPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xF7B5680)
#define RPG_CLIENT_UI_UISTATECTRL_UIPROCEDURALSHAPEBOOLPARAM_IMGLGAIIPCA_OFFSET UNITYSDK_OFFSET(0xF7B5620)
#define RPG_CLIENT_UI_UISTATECTRL_UIPROCEDURALSHAPEBOOLPARAM_MNGGAOFNGIP_OFFSET UNITYSDK_OFFSET(0xF7B55C0)

namespace RPG::Client::UI::UIStateCtrl
{
	inline static constexpr unsigned int UIProceduralShapeBoolParam_TypeDefinitionIndex = 77443;

	class UIProceduralShapeBoolParam : public ::RPG::Client::UI::UIStateCtrl::UIProceduralShapeParam
	{
	public:
		::System::Boolean _Value; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UI_UISTATECTRL_UIPROCEDURALSHAPEBOOLPARAM_CTOR_OFFSET))(this);
		}

		::System::Object* MNGGAOFNGIP()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UI_UISTATECTRL_UIPROCEDURALSHAPEBOOLPARAM_MNGGAOFNGIP_OFFSET))(this);
		}

		::System::Type* IMGLGAIIPCA()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UI_UISTATECTRL_UIPROCEDURALSHAPEBOOLPARAM_IMGLGAIIPCA_OFFSET))(this);
		}

	};
}
