#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/UI/GridLayoutGroup_RowColumnPair.h"
namespace UnityEngine::UI { class GridLayoutGroup_RowColumnComparer; }

#define UNITYENGINE_UI_GRIDLAYOUTGROUP_ROWCOLUMNCOMPARER_CCTOR_OFFSET UNITYSDK_OFFSET(0x216A6960)
#define UNITYENGINE_UI_GRIDLAYOUTGROUP_ROWCOLUMNCOMPARER_CTOR_OFFSET UNITYSDK_OFFSET(0x216A6950)
#define UNITYENGINE_UI_GRIDLAYOUTGROUP_ROWCOLUMNCOMPARER_EQUALS_OFFSET UNITYSDK_OFFSET(0x216A6930)
#define UNITYENGINE_UI_GRIDLAYOUTGROUP_ROWCOLUMNCOMPARER_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x216A6940)

namespace UnityEngine::UI
{
	inline static constexpr unsigned int GridLayoutGroup_RowColumnComparer_TypeDefinitionIndex = 6797;

	class GridLayoutGroup_RowColumnComparer : public ::System::Object
	{
	public:
		static ::UnityEngine::UI::GridLayoutGroup_RowColumnComparer** StaticGet_comparer()
		{
			return (::UnityEngine::UI::GridLayoutGroup_RowColumnComparer**)UnitySDK::FromName("UnityEngine.UI", "RowColumnComparer")->GetStaticField(0x6E20);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_GRIDLAYOUTGROUP_ROWCOLUMNCOMPARER_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UI_GRIDLAYOUTGROUP_ROWCOLUMNCOMPARER_CCTOR_OFFSET))();
		}

		::System::Boolean Equals(::UnityEngine::UI::GridLayoutGroup_RowColumnPair a1, ::UnityEngine::UI::GridLayoutGroup_RowColumnPair a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UI::GridLayoutGroup_RowColumnPair, ::UnityEngine::UI::GridLayoutGroup_RowColumnPair))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_GRIDLAYOUTGROUP_ROWCOLUMNCOMPARER_EQUALS_OFFSET))(this, a1, a2);
		}

		::System::Int32 GetHashCode(::UnityEngine::UI::GridLayoutGroup_RowColumnPair a1)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::UI::GridLayoutGroup_RowColumnPair))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_GRIDLAYOUTGROUP_ROWCOLUMNCOMPARER_GETHASHCODE_OFFSET))(this, a1);
		}

	};
}
