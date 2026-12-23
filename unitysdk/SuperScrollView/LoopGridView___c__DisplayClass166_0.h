#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace SuperScrollView { class LoopGridView; }
namespace SuperScrollView { class LoopGridViewItem; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace XLua { class LuaTable; }

#define SUPERSCROLLVIEW_LOOPGRIDVIEW___C__DISPLAYCLASS166_0_CTOR_OFFSET UNITYSDK_OFFSET(0xFE9E260)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW___C__DISPLAYCLASS166_0__SETUPGRIDVIEW_B__0_OFFSET UNITYSDK_OFFSET(0xFEA0CD0)

namespace SuperScrollView
{
	inline static constexpr unsigned int LoopGridView___c__DisplayClass166_0_TypeDefinitionIndex = 49533;

	class LoopGridView___c__DisplayClass166_0 : public ::System::Object
	{
	public:
		::System::Func_2<::System::Int32, ::SuperScrollView::LoopGridViewItem*>* onGetItemByIndex; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SUPERSCROLLVIEW_LOOPGRIDVIEW___C__DISPLAYCLASS166_0_CTOR_OFFSET))(this);
		}

		::SuperScrollView::LoopGridViewItem* _SetupGridView_b__0(::XLua::LuaTable* a1, ::SuperScrollView::LoopGridView* a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5)
		{
			return ((::SuperScrollView::LoopGridViewItem*(*)(::PVOID, ::XLua::LuaTable*, ::SuperScrollView::LoopGridView*, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SUPERSCROLLVIEW_LOOPGRIDVIEW___C__DISPLAYCLASS166_0__SETUPGRIDVIEW_B__0_OFFSET))(this, a1, a2, a3, a4, a5);
		}

	};
}
