#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define NEEJNCHJFKL_GRASSMEMORYCLASSIFYTOOL_CTOR_OFFSET UNITYSDK_OFFSET(0xCBD80C0)
#define NEEJNCHJFKL_GRASSMEMORYCLASSIFYTOOL_ONGUI_OFFSET UNITYSDK_OFFSET(0xCBD7E70)

inline static constexpr unsigned int NEEJNCHJFKL_GrassMemoryClassifyTool_TypeDefinitionIndex = 77151;

	class NEEJNCHJFKL_GrassMemoryClassifyTool : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEEJNCHJFKL_GRASSMEMORYCLASSIFYTOOL_CTOR_OFFSET))(this);
		}

		::System::Void OnGUI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEEJNCHJFKL_GRASSMEMORYCLASSIFYTOOL_ONGUI_OFFSET))(this);
		}

	};
