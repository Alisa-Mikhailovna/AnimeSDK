#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/UI/UIStateCtrl/UIProceduralShapeParam.h"
namespace System { class Object; }
namespace System { class Type; }
namespace UnityEngine { class Sprite; }

#define RPG_CLIENT_UI_UISTATECTRL_UIPROCEDURALSHAPESPRITEPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xF7B6340)
#define RPG_CLIENT_UI_UISTATECTRL_UIPROCEDURALSHAPESPRITEPARAM_IMGLGAIIPCA_OFFSET UNITYSDK_OFFSET(0xF7B62E0)
#define RPG_CLIENT_UI_UISTATECTRL_UIPROCEDURALSHAPESPRITEPARAM_MNGGAOFNGIP_OFFSET UNITYSDK_OFFSET(0xF7B62A0)

namespace RPG::Client::UI::UIStateCtrl
{
	inline static constexpr unsigned int UIProceduralShapeSpriteParam_TypeDefinitionIndex = 77449;

	class UIProceduralShapeSpriteParam : public ::RPG::Client::UI::UIStateCtrl::UIProceduralShapeParam
	{
	public:
		::UnityEngine::Sprite* _Value; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UI_UISTATECTRL_UIPROCEDURALSHAPESPRITEPARAM_CTOR_OFFSET))(this);
		}

		::System::Object* MNGGAOFNGIP()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UI_UISTATECTRL_UIPROCEDURALSHAPESPRITEPARAM_MNGGAOFNGIP_OFFSET))(this);
		}

		::System::Type* IMGLGAIIPCA()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UI_UISTATECTRL_UIPROCEDURALSHAPESPRITEPARAM_IMGLGAIIPCA_OFFSET))(this);
		}

	};
}
