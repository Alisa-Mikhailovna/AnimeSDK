#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SuperScrollView/RowColumnPair.h"
#include "unitysdk/SuperScrollView/SnapStatus.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

#define SUPERSCROLLVIEW_LOOPGRIDVIEW_SNAPDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0xFE93480)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_SNAPDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFEA0CB0)

namespace SuperScrollView
{
	inline static constexpr unsigned int LoopGridView_SnapData_TypeDefinitionIndex = 49531;

	class LoopGridView_SnapData : public ::System::Object
	{
	public:
		::SuperScrollView::RowColumnPair mSnapTarget; // 0x10
		::System::Single mCurSnapVal; // 0x18
		::System::Single mTargetSnapVal; // 0x1C
		::System::Boolean mIsForceSnapTo; // 0x20
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector2 mSnapNeedMoveDir; // 0x24
		::SuperScrollView::SnapStatus mSnapStatus; // 0x2C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SUPERSCROLLVIEW_LOOPGRIDVIEW_SNAPDATA_CTOR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SUPERSCROLLVIEW_LOOPGRIDVIEW_SNAPDATA_CLEAR_OFFSET))(this);
		}

	};
}
