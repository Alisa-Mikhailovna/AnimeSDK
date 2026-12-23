#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace SuperScrollView { class LoopFlexibleGridView; }
namespace SuperScrollView { class LoopFlexibleGridViewItem; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace XLua { class LuaTable; }

#define SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW___C__DISPLAYCLASS31_0_CTOR_OFFSET UNITYSDK_OFFSET(0xFE8C800)
#define SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW___C__DISPLAYCLASS31_0__SETUPGRIDVIEW_B__0_OFFSET UNITYSDK_OFFSET(0xFE915E0)

namespace SuperScrollView
{
	inline static constexpr unsigned int LoopFlexibleGridView___c__DisplayClass31_0_TypeDefinitionIndex = 49522;

	class LoopFlexibleGridView___c__DisplayClass31_0 : public ::System::Object
	{
	public:
		::System::Func_2<::System::Int32, ::SuperScrollView::LoopFlexibleGridViewItem*>* onGetItemByIndex; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW___C__DISPLAYCLASS31_0_CTOR_OFFSET))(this);
		}

		::SuperScrollView::LoopFlexibleGridViewItem* _SetupGridView_b__0(::XLua::LuaTable* a1, ::SuperScrollView::LoopFlexibleGridView* a2, ::System::Int32 a3)
		{
			return ((::SuperScrollView::LoopFlexibleGridViewItem*(*)(::PVOID, ::XLua::LuaTable*, ::SuperScrollView::LoopFlexibleGridView*, ::System::Int32))((::PBYTE)hIl2Cpp + SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW___C__DISPLAYCLASS31_0__SETUPGRIDVIEW_B__0_OFFSET))(this, a1, a2, a3);
		}

	};
}
