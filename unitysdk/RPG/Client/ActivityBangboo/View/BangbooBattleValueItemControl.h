#pragma once
#include "unitysdk/unitysdk.h"
class HIKAAGHELPH;
class IJMHEMNAJFP;
namespace RPG::Client { class LocalizedText; }
namespace UnityEngine::UI { class Image; }

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEVALUEITEMCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5B56A0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEVALUEITEMCONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xD5B4FA0)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooBattleValueItemControl_TypeDefinitionIndex = 88239;

	class BangbooBattleValueItemControl
	{
	public:
		::UnityEngine::UI::Image* _iconImage; // 0x60
		::RPG::Client::LocalizedText* _nameText; // 0x68
		::RPG::Client::LocalizedText* _valueText; // 0x70
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEVALUEITEMCONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEVALUEITEMCONTROL__BINDING_OFFSET))(this, a1);
		}

	};
}
