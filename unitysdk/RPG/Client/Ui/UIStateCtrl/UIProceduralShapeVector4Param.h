#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/UI/UIStateCtrl/UIProceduralShapeParam.h"
#include "unitysdk/UnityEngine/Vector4.h"
namespace System { class Object; }
namespace System { class Type; }

#define RPG_CLIENT_UI_UISTATECTRL_UIPROCEDURALSHAPEVECTOR4PARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xF7B64E0)
#define RPG_CLIENT_UI_UISTATECTRL_UIPROCEDURALSHAPEVECTOR4PARAM_IMGLGAIIPCA_OFFSET UNITYSDK_OFFSET(0xF7B6480)
#define RPG_CLIENT_UI_UISTATECTRL_UIPROCEDURALSHAPEVECTOR4PARAM_MNGGAOFNGIP_OFFSET UNITYSDK_OFFSET(0xF7B6420)

namespace RPG::Client::UI::UIStateCtrl
{
	inline static constexpr unsigned int UIProceduralShapeVector4Param_TypeDefinitionIndex = 77451;

	class UIProceduralShapeVector4Param : public ::RPG::Client::UI::UIStateCtrl::UIProceduralShapeParam
	{
	public:
		::UnityEngine::Vector4 _Value; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UI_UISTATECTRL_UIPROCEDURALSHAPEVECTOR4PARAM_CTOR_OFFSET))(this);
		}

		::System::Object* MNGGAOFNGIP()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UI_UISTATECTRL_UIPROCEDURALSHAPEVECTOR4PARAM_MNGGAOFNGIP_OFFSET))(this);
		}

		::System::Type* IMGLGAIIPCA()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UI_UISTATECTRL_UIPROCEDURALSHAPEVECTOR4PARAM_IMGLGAIIPCA_OFFSET))(this);
		}

	};
}
