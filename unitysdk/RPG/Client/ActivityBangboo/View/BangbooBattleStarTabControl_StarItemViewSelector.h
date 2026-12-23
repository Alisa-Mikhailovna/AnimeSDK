#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FPBBBGGNCIF.h"
class DDHHILGHOJA;
namespace RPG::Client { class ListView; }
namespace Sofa { class BaseSofaControl; }
namespace System { class IDisposable; }

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESTARTABCONTROL_STARITEMVIEWSELECTOR_BIND_OFFSET UNITYSDK_OFFSET(0xD5B1A10)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESTARTABCONTROL_STARITEMVIEWSELECTOR_CTOR_OFFSET UNITYSDK_OFFSET(0xD5B1690)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESTARTABCONTROL_STARITEMVIEWSELECTOR_SELECTINDEX_OFFSET UNITYSDK_OFFSET(0xD5B1970)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooBattleStarTabControl_StarItemViewSelector_TypeDefinitionIndex = 88233;

	class BangbooBattleStarTabControl_StarItemViewSelector : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESTARTABCONTROL_STARITEMVIEWSELECTOR_CTOR_OFFSET))(this);
		}

		::System::Int32 SelectIndex(::RPG::Client::ListView* a1, ::DDHHILGHOJA* a2)
		{
			return ((::System::Int32(*)(::PVOID, ::RPG::Client::ListView*, ::DDHHILGHOJA*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESTARTABCONTROL_STARITEMVIEWSELECTOR_SELECTINDEX_OFFSET))(this, a1, a2);
		}

		::System::IDisposable* Bind(::Sofa::BaseSofaControl* a1, ::DDHHILGHOJA* a2, ::FPBBBGGNCIF a3)
		{
			return ((::System::IDisposable*(*)(::PVOID, ::Sofa::BaseSofaControl*, ::DDHHILGHOJA*, ::FPBBBGGNCIF))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESTARTABCONTROL_STARITEMVIEWSELECTOR_BIND_OFFSET))(this, a1, a2, a3);
		}

	};
}
