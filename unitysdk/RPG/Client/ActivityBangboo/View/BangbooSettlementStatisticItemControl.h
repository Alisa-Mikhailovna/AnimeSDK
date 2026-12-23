#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/ActivityBangboo/BangbooSettlementStatisticKind.h"
#include "unitysdk/RPG/Client/TextID.h"
class HIKAAGHELPH;
class IIKIEDHPAMA;
namespace RPG::Client { class LocalizedText; }

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOSETTLEMENTSTATISTICITEMCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5E4350)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOSETTLEMENTSTATISTICITEMCONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xD5E3D00)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOSETTLEMENTSTATISTICITEMCONTROL__RESOLVELABEL_OFFSET UNITYSDK_OFFSET(0xD5E41C0)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooSettlementStatisticItemControl_TypeDefinitionIndex = 88295;

	class BangbooSettlementStatisticItemControl
	{
	public:
		::RPG::Client::LocalizedText* _labelText; // 0x60
		::RPG::Client::LocalizedText* _valueText; // 0x68
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOSETTLEMENTSTATISTICITEMCONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOSETTLEMENTSTATISTICITEMCONTROL__BINDING_OFFSET))(this, a1);
		}

		static ::RPG::Client::TextID _ResolveLabel(::RPG::Client::ActivityBangboo::BangbooSettlementStatisticKind a1)
		{
			return ((::RPG::Client::TextID(*)(::RPG::Client::ActivityBangboo::BangbooSettlementStatisticKind))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOSETTLEMENTSTATISTICITEMCONTROL__RESOLVELABEL_OFFSET))(a1);
		}

	};
}
