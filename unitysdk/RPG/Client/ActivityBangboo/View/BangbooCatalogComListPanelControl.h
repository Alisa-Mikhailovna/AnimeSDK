#pragma once
#include "unitysdk/unitysdk.h"
class HIKAAGHELPH;
class OMFKDKHICGK;
namespace RPG::Client { class ListView; }
namespace RPG::Client { class LocalizedText; }

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGCOMLISTPANELCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5BC2C0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGCOMLISTPANELCONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xD5BBA40)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooCatalogComListPanelControl_TypeDefinitionIndex = 88247;

	class BangbooCatalogComListPanelControl
	{
	public:
		::RPG::Client::ListView* _listView; // 0x60
		::RPG::Client::LocalizedText* _titleText; // 0x68
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGCOMLISTPANELCONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGCOMLISTPANELCONTROL__BINDING_OFFSET))(this, a1);
		}

	};
}
