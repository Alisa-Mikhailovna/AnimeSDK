#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
namespace UnityEngine { class Component; }

#define RPGTOOLS_LDWHITEBOX_WHITEBOXEXPORTEDPREFAB_CONTAINS_OFFSET UNITYSDK_OFFSET(0xFD3FED0)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXEXPORTEDPREFAB_CTOR_OFFSET UNITYSDK_OFFSET(0xFD40040)

namespace RPGTools::LDWhiteBox
{
	inline static constexpr unsigned int WhiteBoxExportedPrefab_TypeDefinitionIndex = 50874;

	class WhiteBoxExportedPrefab : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPGTOOLS_LDWHITEBOX_WHITEBOXEXPORTEDPREFAB_CTOR_OFFSET))(this);
		}

		static ::System::Boolean Contains(::UnityEngine::Component* a1)
		{
			return ((::System::Boolean(*)(::UnityEngine::Component*))((::PBYTE)hIl2Cpp + RPGTOOLS_LDWHITEBOX_WHITEBOXEXPORTEDPREFAB_CONTAINS_OFFSET))(a1);
		}

	};
}
