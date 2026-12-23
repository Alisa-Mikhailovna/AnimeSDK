#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/UI/UIStateCtrl/UIProceduralShapeParam.h"
#include "unitysdk/UnityEngine/Color.h"
namespace System { class Object; }
namespace System { class Type; }

#define RPG_CLIENT_UI_UISTATECTRL_UIPROCEDURALSHAPECOLORPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xF7B5760)
#define RPG_CLIENT_UI_UISTATECTRL_UIPROCEDURALSHAPECOLORPARAM_IMGLGAIIPCA_OFFSET UNITYSDK_OFFSET(0xF7B5700)
#define RPG_CLIENT_UI_UISTATECTRL_UIPROCEDURALSHAPECOLORPARAM_MNGGAOFNGIP_OFFSET UNITYSDK_OFFSET(0xF7B56A0)

namespace RPG::Client::UI::UIStateCtrl
{
	inline static constexpr unsigned int UIProceduralShapeColorParam_TypeDefinitionIndex = 77444;

	class UIProceduralShapeColorParam : public ::RPG::Client::UI::UIStateCtrl::UIProceduralShapeParam
	{
	public:
		::UnityEngine::Color _Value; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UI_UISTATECTRL_UIPROCEDURALSHAPECOLORPARAM_CTOR_OFFSET))(this);
		}

		::System::Object* MNGGAOFNGIP()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UI_UISTATECTRL_UIPROCEDURALSHAPECOLORPARAM_MNGGAOFNGIP_OFFSET))(this);
		}

		::System::Type* IMGLGAIIPCA()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UI_UISTATECTRL_UIPROCEDURALSHAPECOLORPARAM_IMGLGAIIPCA_OFFSET))(this);
		}

	};
}
