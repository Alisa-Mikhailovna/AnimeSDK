#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEVALUEPROPERTYREADER_CTOR_OFFSET UNITYSDK_OFFSET(0x2166B520)

namespace UnityEngine::UIElements::StyleSheets
{
	inline static constexpr unsigned int StyleValuePropertyReader_TypeDefinitionIndex = 6032;

	class StyleValuePropertyReader : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEVALUEPROPERTYREADER_CTOR_OFFSET))(this);
		}

	};
}
