#pragma once
#include "unitysdk/unitysdk.h"
class HIKAAGHELPH;
class IPDOAIGODNL;
namespace RPG::Client { class AnimatorButton; }
namespace RPG::Client { class ListView; }
namespace RPG::Client { class LocalizedText; }

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGDETAILPANELCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5BDE70)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGDETAILPANELCONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xD5BD330)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooCatalogDetailPanelControl_TypeDefinitionIndex = 88251;

	class BangbooCatalogDetailPanelControl
	{
	public:
		::RPG::Client::LocalizedText* _Name; // 0x60
		::RPG::Client::ListView* _TagListView; // 0x68
		::RPG::Client::ListView* _InfosListView; // 0x70
		::RPG::Client::AnimatorButton* _VideoBtn; // 0x78
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGDETAILPANELCONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGDETAILPANELCONTROL__BINDING_OFFSET))(this, a1);
		}

	};
}
