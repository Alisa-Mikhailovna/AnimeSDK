#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace SuperScrollView { class LoopStaggeredGridView; }
namespace SuperScrollView { class LoopStaggeredGridViewItem; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace XLua { class LuaTable; }

#define SUPERSCROLLVIEW_LOOPSTAGGEREDGRIDVIEW___C__DISPLAYCLASS66_0_CTOR_OFFSET UNITYSDK_OFFSET(0xFEBF4C0)
#define SUPERSCROLLVIEW_LOOPSTAGGEREDGRIDVIEW___C__DISPLAYCLASS66_0__SETUPGRIDVIEW_B__0_OFFSET UNITYSDK_OFFSET(0xFEC64D0)

namespace SuperScrollView
{
	inline static constexpr unsigned int LoopStaggeredGridView___c__DisplayClass66_0_TypeDefinitionIndex = 49556;

	class LoopStaggeredGridView___c__DisplayClass66_0 : public ::System::Object
	{
	public:
		::System::Func_2<::System::Int32, ::SuperScrollView::LoopStaggeredGridViewItem*>* onGetItemByItemIndex; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SUPERSCROLLVIEW_LOOPSTAGGEREDGRIDVIEW___C__DISPLAYCLASS66_0_CTOR_OFFSET))(this);
		}

		::SuperScrollView::LoopStaggeredGridViewItem* _SetupGridView_b__0(::XLua::LuaTable* a1, ::SuperScrollView::LoopStaggeredGridView* a2, ::System::Int32 a3)
		{
			return ((::SuperScrollView::LoopStaggeredGridViewItem*(*)(::PVOID, ::XLua::LuaTable*, ::SuperScrollView::LoopStaggeredGridView*, ::System::Int32))((::PBYTE)hIl2Cpp + SUPERSCROLLVIEW_LOOPSTAGGEREDGRIDVIEW___C__DISPLAYCLASS66_0__SETUPGRIDVIEW_B__0_OFFSET))(this, a1, a2, a3);
		}

	};
}
