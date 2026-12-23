#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonBuffJumpTextKind.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonHitImpactKind.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonDamageType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FDAANFBJJCB.h"
#include "unitysdk/MFPBFJAMJGE.h"
class OIGNBOFHIMM;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DFPAHODEOOP_NDKDGFAKFFK_AEEDKKDKENB_OFFSET UNITYSDK_OFFSET(0xFE31300)
#define DFPAHODEOOP_NDKDGFAKFFK_AOLBPOLCJGJ_OFFSET UNITYSDK_OFFSET(0xFE32440)
#define DFPAHODEOOP_NDKDGFAKFFK_CADDABLAOCH_OFFSET UNITYSDK_OFFSET(0xFE32BE0)
#define DFPAHODEOOP_NDKDGFAKFFK_CTOR_OFFSET UNITYSDK_OFFSET(0xFE30790)
#define DFPAHODEOOP_NDKDGFAKFFK_IFOOEPKGGAG_OFFSET UNITYSDK_OFFSET(0xFE318A0)
#define DFPAHODEOOP_NDKDGFAKFFK_KLHEAMBGJBI_OFFSET UNITYSDK_OFFSET(0xFE32E00)
#define DFPAHODEOOP_NDKDGFAKFFK_NIJPNLHBGBO_OFFSET UNITYSDK_OFFSET(0xFE30D00)
#define DFPAHODEOOP_NDKDGFAKFFK_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xFE31A00)

inline static constexpr unsigned int DFPAHODEOOP_NDKDGFAKFFK_TypeDefinitionIndex = 86203;

	class DFPAHODEOOP_NDKDGFAKFFK : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonDamageType, ::System::Int32>* KBELPMJNDMB; // 0x10
		::System::Collections::Generic::Dictionary_2<::RPG::Client::DiceyDungeon::DiceyDungeonBuffJumpTextKind, ::System::Int32>* JMFEAGMLOEA; // 0x18
		::System::Int32 CAJEKMNODIK; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFPAHODEOOP_NDKDGFAKFFK_CTOR_OFFSET))(this);
		}

		::System::Int32 NIJPNLHBGBO()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DFPAHODEOOP_NDKDGFAKFFK_NIJPNLHBGBO_OFFSET))(this);
		}

		::System::Void AOLBPOLCJGJ(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonDamageType a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonDamageType, ::System::Int32))((::PBYTE)hIl2Cpp + DFPAHODEOOP_NDKDGFAKFFK_AOLBPOLCJGJ_OFFSET))(this, a1, a2);
		}

		::System::Void IFOOEPKGGAG(::RPG::Client::DiceyDungeon::DiceyDungeonBuffJumpTextKind a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::DiceyDungeon::DiceyDungeonBuffJumpTextKind, ::System::Int32))((::PBYTE)hIl2Cpp + DFPAHODEOOP_NDKDGFAKFFK_IFOOEPKGGAG_OFFSET))(this, a1, a2);
		}

		::OIGNBOFHIMM* AEEDKKDKENB(::RPG::Client::DiceyDungeon::DiceyDungeonHitImpactKind a1)
		{
			return ((::OIGNBOFHIMM*(*)(::PVOID, ::RPG::Client::DiceyDungeon::DiceyDungeonHitImpactKind))((::PBYTE)hIl2Cpp + DFPAHODEOOP_NDKDGFAKFFK_AEEDKKDKENB_OFFSET))(this, a1);
		}

		::System::Void PJPFIHFAHGO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFPAHODEOOP_NDKDGFAKFFK_PJPFIHFAHGO_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::FDAANFBJJCB>* CADDABLAOCH()
		{
			return ((::System::Collections::Generic::List_1<::FDAANFBJJCB>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFPAHODEOOP_NDKDGFAKFFK_CADDABLAOCH_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::MFPBFJAMJGE>* KLHEAMBGJBI()
		{
			return ((::System::Collections::Generic::List_1<::MFPBFJAMJGE>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFPAHODEOOP_NDKDGFAKFFK_KLHEAMBGJBI_OFFSET))(this);
		}

	};
