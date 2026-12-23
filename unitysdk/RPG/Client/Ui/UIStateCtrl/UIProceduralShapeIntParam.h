#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/UI/UIStateCtrl/UIProceduralShapeParam.h"
namespace System { class Object; }
namespace System { class Type; }

#define RPG_CLIENT_UI_UISTATECTRL_UIPROCEDURALSHAPEINTPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xF7B5C20)
#define RPG_CLIENT_UI_UISTATECTRL_UIPROCEDURALSHAPEINTPARAM_IMGLGAIIPCA_OFFSET UNITYSDK_OFFSET(0xF7B5BC0)
#define RPG_CLIENT_UI_UISTATECTRL_UIPROCEDURALSHAPEINTPARAM_MNGGAOFNGIP_OFFSET UNITYSDK_OFFSET(0xF7B5B60)

namespace RPG::Client::UI::UIStateCtrl
{
	inline static constexpr unsigned int UIProceduralShapeIntParam_TypeDefinitionIndex = 77447;

	class UIProceduralShapeIntParam : public ::RPG::Client::UI::UIStateCtrl::UIProceduralShapeParam
	{
	public:
		::System::Int32 _Value; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UI_UISTATECTRL_UIPROCEDURALSHAPEINTPARAM_CTOR_OFFSET))(this);
		}

		::System::Object* MNGGAOFNGIP()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UI_UISTATECTRL_UIPROCEDURALSHAPEINTPARAM_MNGGAOFNGIP_OFFSET))(this);
		}

		::System::Type* IMGLGAIIPCA()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UI_UISTATECTRL_UIPROCEDURALSHAPEINTPARAM_IMGLGAIIPCA_OFFSET))(this);
		}

	};
}
