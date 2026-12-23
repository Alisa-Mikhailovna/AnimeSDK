#pragma once
#include "unitysdk/unitysdk.h"
class BOBBIAAPONL;
class HIKAAGHELPH;
namespace RPG::Client { class ListView; }
namespace RPG::Client { class LocalizedText; }

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELENEMYINFOCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5D5AA0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELENEMYINFOCONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xD5D5140)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooLevelEnemyInfoControl_TypeDefinitionIndex = 88283;

	class BangbooLevelEnemyInfoControl
	{
	public:
		::RPG::Client::LocalizedText* _nameText; // 0x60
		::RPG::Client::LocalizedText* _descriptionText; // 0x68
		::RPG::Client::ListView* _valueList; // 0x70
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELENEMYINFOCONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELENEMYINFOCONTROL__BINDING_OFFSET))(this, a1);
		}

	};
}
