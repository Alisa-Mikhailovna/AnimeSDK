#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace SuperScrollView { class LoopStaggeredGridViewItem; }
namespace System { template <typename T> class Comparison_1; }

namespace SuperScrollView
{
	inline static constexpr unsigned int LoopStaggeredGridView___O_TypeDefinitionIndex = 49555;

	class LoopStaggeredGridView___O : public ::System::Object
	{
	public:
		static ::System::Comparison_1<::SuperScrollView::LoopStaggeredGridViewItem*>** StaticGet__0___CompareFadeInItem()
		{
			return (::System::Comparison_1<::SuperScrollView::LoopStaggeredGridViewItem*>**)UnitySDK::FromName("SuperScrollView", "<>O")->GetStaticField(0x1DB20);
		}

	};
}
