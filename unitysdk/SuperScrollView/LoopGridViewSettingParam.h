#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }

#define SUPERSCROLLVIEW_LOOPGRIDVIEWSETTINGPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xFEA2850)

namespace SuperScrollView
{
	inline static constexpr unsigned int LoopGridViewSettingParam_TypeDefinitionIndex = 49529;

	class LoopGridViewSettingParam : public ::System::Object
	{
	public:
		::System::Object* mGridFixedType; // 0x10
		::System::Object* mItemPadding; // 0x18
		::System::Object* mItemSize; // 0x20
		::System::Object* mFixedRowOrColumnCount; // 0x28
		::System::Object* mPadding; // 0x30
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SUPERSCROLLVIEW_LOOPGRIDVIEWSETTINGPARAM_CTOR_OFFSET))(this);
		}

	};
}
