#pragma once
#include "unitysdk/unitysdk.h"
class JNEJONLAJFA;

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGPREVIEWVIDEOWINDOW_CTOR_OFFSET UNITYSDK_OFFSET(0xD5BFFF0)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooCatalogPreviewVideoWindow_TypeDefinitionIndex = 88322;

	class BangbooCatalogPreviewVideoWindow
	{
	public:
		::System::Void _ctor(::JNEJONLAJFA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JNEJONLAJFA*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGPREVIEWVIDEOWINDOW_CTOR_OFFSET))(this, a1);
		}

	};
}
