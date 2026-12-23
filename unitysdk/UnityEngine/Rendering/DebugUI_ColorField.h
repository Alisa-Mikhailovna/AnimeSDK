#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Color.h"

#define UNITYENGINE_RENDERING_DEBUGUI_COLORFIELD_CTOR_OFFSET UNITYSDK_OFFSET(0x21465AA0)
#define UNITYENGINE_RENDERING_DEBUGUI_COLORFIELD_VALIDATEVALUE_OFFSET UNITYSDK_OFFSET(0x21465A60)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int DebugUI_ColorField_TypeDefinitionIndex = 37225;

	class DebugUI_ColorField
	{
	public:
		::System::Int32 decimals; // 0x50
		::System::Boolean showAlpha; // 0x54
		::System::Boolean showPicker; // 0x55
		::System::Boolean hdr; // 0x56
		::System::Byte _padding0[0x1];
		::System::Single incStepMult; // 0x58
		::System::Single incStep; // 0x5C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGUI_COLORFIELD_CTOR_OFFSET))(this);
		}

		::UnityEngine::Color ValidateValue(::UnityEngine::Color a1)
		{
			return ((::UnityEngine::Color(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGUI_COLORFIELD_VALIDATEVALUE_OFFSET))(this, a1);
		}

	};
}
