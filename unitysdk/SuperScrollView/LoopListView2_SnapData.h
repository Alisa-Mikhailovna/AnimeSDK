#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SuperScrollView/LoopListView2_PredictSnapValue.h"
#include "unitysdk/SuperScrollView/SnapStatus.h"
#include "unitysdk/System/Object.h"

#define SUPERSCROLLVIEW_LOOPLISTVIEW2_SNAPDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0xFEA3740)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_SNAPDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFEBA0B0)

namespace SuperScrollView
{
	inline static constexpr unsigned int LoopListView2_SnapData_TypeDefinitionIndex = 49541;

	class LoopListView2_SnapData : public ::System::Object
	{
	public:
		::System::Int32 mSnapTargetIndex; // 0x10
		::SuperScrollView::LoopListView2_PredictSnapValue predictSnapValue; // 0x14
		::System::Int32 mTempTargetIndex; // 0x28
		::System::Single mMoveMaxAbsVec; // 0x2C
		::SuperScrollView::SnapStatus mSnapStatus; // 0x30
		::System::Boolean mIsSnapWithPredict; // 0x34
		::System::Boolean mIsTempTarget; // 0x35
		::System::Boolean mIsFinishCallbackDone; // 0x36
		::System::Boolean mIsForceSnapTo; // 0x37
		::System::Int32 mIsSnapDirect; // 0x38
		::System::Single mCurSnapVal; // 0x3C
		::System::Single mTargetSnapVal; // 0x40
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SUPERSCROLLVIEW_LOOPLISTVIEW2_SNAPDATA_CTOR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SUPERSCROLLVIEW_LOOPLISTVIEW2_SNAPDATA_CLEAR_OFFSET))(this);
		}

	};
}
