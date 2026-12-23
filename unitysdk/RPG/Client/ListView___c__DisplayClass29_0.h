#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class StaticListViewItem; }
namespace SuperScrollView { class LoopFlexibleGridViewItem; }
namespace SuperScrollView { class LoopGridViewItem; }
namespace SuperScrollView { class LoopListViewItem2; }
namespace SuperScrollView { class LoopStaggeredGridViewItem; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class GameObject; }

#define RPG_CLIENT_LISTVIEW___C__DISPLAYCLASS29_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE7D74A0)
#define RPG_CLIENT_LISTVIEW___C__DISPLAYCLASS29_0__INIT_B__0_OFFSET UNITYSDK_OFFSET(0xE7DB4C0)
#define RPG_CLIENT_LISTVIEW___C__DISPLAYCLASS29_0__INIT_B__1_OFFSET UNITYSDK_OFFSET(0xE7DB590)
#define RPG_CLIENT_LISTVIEW___C__DISPLAYCLASS29_0__INIT_B__2_OFFSET UNITYSDK_OFFSET(0xE7DB630)
#define RPG_CLIENT_LISTVIEW___C__DISPLAYCLASS29_0__INIT_B__3_OFFSET UNITYSDK_OFFSET(0xE7DB680)
#define RPG_CLIENT_LISTVIEW___C__DISPLAYCLASS29_0__INIT_B__4_OFFSET UNITYSDK_OFFSET(0xE7DB720)
#define RPG_CLIENT_LISTVIEW___C__DISPLAYCLASS29_0__INIT_B__5_OFFSET UNITYSDK_OFFSET(0xE7DB770)
#define RPG_CLIENT_LISTVIEW___C__DISPLAYCLASS29_0__INIT_B__6_OFFSET UNITYSDK_OFFSET(0xE7DB840)
#define RPG_CLIENT_LISTVIEW___C__DISPLAYCLASS29_0__INIT_B__7_OFFSET UNITYSDK_OFFSET(0xE7DB890)
#define RPG_CLIENT_LISTVIEW___C__DISPLAYCLASS29_0__INIT_B__8_OFFSET UNITYSDK_OFFSET(0xE7DB960)

namespace RPG::Client
{
	inline static constexpr unsigned int ListView___c__DisplayClass29_0_TypeDefinitionIndex = 75853;

	class ListView___c__DisplayClass29_0 : public ::System::Object
	{
	public:
		::System::Action_1<::UnityEngine::GameObject*>* onItemRecycle; // 0x10
		::System::Func_2<::System::Int32, ::UnityEngine::GameObject*>* onGetItemByIndex; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_LISTVIEW___C__DISPLAYCLASS29_0_CTOR_OFFSET))(this);
		}

		::RPG::Client::StaticListViewItem* _Init_b__0(::System::Int32 a1)
		{
			return ((::RPG::Client::StaticListViewItem*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_LISTVIEW___C__DISPLAYCLASS29_0__INIT_B__0_OFFSET))(this, a1);
		}

		::SuperScrollView::LoopListViewItem2* _Init_b__1(::System::Int32 a1)
		{
			return ((::SuperScrollView::LoopListViewItem2*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_LISTVIEW___C__DISPLAYCLASS29_0__INIT_B__1_OFFSET))(this, a1);
		}

		::System::Void _Init_b__2(::SuperScrollView::LoopListViewItem2* a1)
		{
			return ((::System::Void(*)(::PVOID, ::SuperScrollView::LoopListViewItem2*))((::PBYTE)hIl2Cpp + RPG_CLIENT_LISTVIEW___C__DISPLAYCLASS29_0__INIT_B__2_OFFSET))(this, a1);
		}

		::SuperScrollView::LoopGridViewItem* _Init_b__3(::System::Int32 a1)
		{
			return ((::SuperScrollView::LoopGridViewItem*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_LISTVIEW___C__DISPLAYCLASS29_0__INIT_B__3_OFFSET))(this, a1);
		}

		::System::Void _Init_b__4(::SuperScrollView::LoopGridViewItem* a1)
		{
			return ((::System::Void(*)(::PVOID, ::SuperScrollView::LoopGridViewItem*))((::PBYTE)hIl2Cpp + RPG_CLIENT_LISTVIEW___C__DISPLAYCLASS29_0__INIT_B__4_OFFSET))(this, a1);
		}

		::SuperScrollView::LoopStaggeredGridViewItem* _Init_b__5(::System::Int32 a1)
		{
			return ((::SuperScrollView::LoopStaggeredGridViewItem*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_LISTVIEW___C__DISPLAYCLASS29_0__INIT_B__5_OFFSET))(this, a1);
		}

		::System::Void _Init_b__6(::SuperScrollView::LoopStaggeredGridViewItem* a1)
		{
			return ((::System::Void(*)(::PVOID, ::SuperScrollView::LoopStaggeredGridViewItem*))((::PBYTE)hIl2Cpp + RPG_CLIENT_LISTVIEW___C__DISPLAYCLASS29_0__INIT_B__6_OFFSET))(this, a1);
		}

		::SuperScrollView::LoopFlexibleGridViewItem* _Init_b__7(::System::Int32 a1)
		{
			return ((::SuperScrollView::LoopFlexibleGridViewItem*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_LISTVIEW___C__DISPLAYCLASS29_0__INIT_B__7_OFFSET))(this, a1);
		}

		::System::Void _Init_b__8(::SuperScrollView::LoopFlexibleGridViewItem* a1)
		{
			return ((::System::Void(*)(::PVOID, ::SuperScrollView::LoopFlexibleGridViewItem*))((::PBYTE)hIl2Cpp + RPG_CLIENT_LISTVIEW___C__DISPLAYCLASS29_0__INIT_B__8_OFFSET))(this, a1);
		}

	};
}
