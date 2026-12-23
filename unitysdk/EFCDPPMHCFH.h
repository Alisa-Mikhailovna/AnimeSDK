#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/RewardItem/ItemDetailGotoForbidFlags.h"
#include "unitysdk/System/Object.h"
class FCJKEBPNIED;
class LABEGKEFBPJ;
namespace RPG::Client { class ItemData; }
namespace RPG::Client { class ItemDisplayData; }

#define EFCDPPMHCFH_CTOR_OFFSET UNITYSDK_OFFSET(0x162E1E80)
#define EFCDPPMHCFH_IIKPAAKCFHB_OFFSET UNITYSDK_OFFSET(0x162E1D50)
#define EFCDPPMHCFH_JHJFLCLPGNJ_OFFSET UNITYSDK_OFFSET(0x162E1540)
#define EFCDPPMHCFH_LBOLBHEJGJE_OFFSET UNITYSDK_OFFSET(0x162E1380)
#define EFCDPPMHCFH_LIDCCEFPEPK_OFFSET UNITYSDK_OFFSET(0x162E1960)
#define EFCDPPMHCFH_NALNOKIADOB_OFFSET UNITYSDK_OFFSET(0x162E1770)
#define EFCDPPMHCFH_PODJLMDDBJB_OFFSET UNITYSDK_OFFSET(0x162E1B70)

inline static constexpr unsigned int EFCDPPMHCFH_TypeDefinitionIndex = 83824;

	class EFCDPPMHCFH : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFCDPPMHCFH_CTOR_OFFSET))(this);
		}

		::LABEGKEFBPJ* LBOLBHEJGJE(::System::UInt32 a1)
		{
			return ((::LABEGKEFBPJ*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EFCDPPMHCFH_LBOLBHEJGJE_OFFSET))(this, a1);
		}

		::LABEGKEFBPJ* NALNOKIADOB(::RPG::Client::ItemDisplayData* a1)
		{
			return ((::LABEGKEFBPJ*(*)(::PVOID, ::RPG::Client::ItemDisplayData*))((::PBYTE)hIl2Cpp + EFCDPPMHCFH_NALNOKIADOB_OFFSET))(this, a1);
		}

		::LABEGKEFBPJ* LIDCCEFPEPK(::System::UInt32 a1, ::System::UInt32 a2, ::System::Boolean a3, ::RPG::Client::RewardItem::ItemDetailGotoForbidFlags a4)
		{
			return ((::LABEGKEFBPJ*(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::RPG::Client::RewardItem::ItemDetailGotoForbidFlags))((::PBYTE)hIl2Cpp + EFCDPPMHCFH_LIDCCEFPEPK_OFFSET))(this, a1, a2, a3, a4);
		}

		::LABEGKEFBPJ* PODJLMDDBJB(::System::UInt32 a1, ::System::UInt32 a2)
		{
			return ((::LABEGKEFBPJ*(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + EFCDPPMHCFH_PODJLMDDBJB_OFFSET))(this, a1, a2);
		}

		static ::System::Void JHJFLCLPGNJ(::FCJKEBPNIED* a1, ::RPG::Client::ItemData* a2)
		{
			return ((::System::Void(*)(::FCJKEBPNIED*, ::RPG::Client::ItemData*))((::PBYTE)hIl2Cpp + EFCDPPMHCFH_JHJFLCLPGNJ_OFFSET))(a1, a2);
		}

		static ::System::Void IIKPAAKCFHB(::FCJKEBPNIED* a1, ::RPG::Client::ItemData* a2)
		{
			return ((::System::Void(*)(::FCJKEBPNIED*, ::RPG::Client::ItemData*))((::PBYTE)hIl2Cpp + EFCDPPMHCFH_IIKPAAKCFHB_OFFSET))(a1, a2);
		}

	};
