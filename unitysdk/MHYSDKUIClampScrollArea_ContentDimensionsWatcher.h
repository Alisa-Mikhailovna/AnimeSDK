#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
namespace System { class Action; }

#define MHYSDKUICLAMPSCROLLAREA_CONTENTDIMENSIONSWATCHER_CTOR_OFFSET UNITYSDK_OFFSET(0xB8E7700)
#define MHYSDKUICLAMPSCROLLAREA_CONTENTDIMENSIONSWATCHER_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET UNITYSDK_OFFSET(0xB8E76E0)

inline static constexpr unsigned int MHYSDKUIClampScrollArea_ContentDimensionsWatcher_TypeDefinitionIndex = 47779;

	class MHYSDKUIClampScrollArea_ContentDimensionsWatcher : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Action* onDimensionsChanged; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHYSDKUICLAMPSCROLLAREA_CONTENTDIMENSIONSWATCHER_CTOR_OFFSET))(this);
		}

		::System::Void OnRectTransformDimensionsChange()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHYSDKUICLAMPSCROLLAREA_CONTENTDIMENSIONSWATCHER_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET))(this);
		}

	};
