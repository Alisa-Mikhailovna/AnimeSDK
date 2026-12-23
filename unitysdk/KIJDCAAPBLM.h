#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/RtBattleAnimMoveOption.h"
#include "unitysdk/RPG/MVector3.h"
#include "unitysdk/System/Object.h"
namespace RPG::GameCore { class GameEntity; }
namespace RPG::GameCore { class TransformComponent; }
namespace System { class String; }

#define KIJDCAAPBLM_AOOOLFJDMLP_OFFSET UNITYSDK_OFFSET(0xC3BDDE0)
#define KIJDCAAPBLM_BENPOPFBJDD_OFFSET UNITYSDK_OFFSET(0xC3BE1A0)
#define KIJDCAAPBLM_CTOR_OFFSET UNITYSDK_OFFSET(0xC3BE890)
#define KIJDCAAPBLM_JFENOKLCCME_OFFSET UNITYSDK_OFFSET(0xC3BDE60)
#define KIJDCAAPBLM_LCEAJKLNLKJ_OFFSET UNITYSDK_OFFSET(0xC3BE5E0)
#define KIJDCAAPBLM_PEKCCGNLGNO_OFFSET UNITYSDK_OFFSET(0xC3BE040)

inline static constexpr unsigned int KIJDCAAPBLM_TypeDefinitionIndex = 56486;

	class KIJDCAAPBLM : public ::System::Object
	{
	public:
		::RPG::GameCore::GameEntity* KDPPFKNCKIL; // 0x10
		::RPG::GameCore::GameEntity* MCLLALGABAB; // 0x18
		::System::String* GBIOGILHAHO; // 0x20
		::RPG::GameCore::RtBattleAnimMoveOption ALEGIFEHGLH; // 0x28
		::RPG::MVector3 HFPGLABPMMO; // 0x2C
		::System::Single NNNAGHMNFKB; // 0x38
		::System::Single DLOECBHBAGB; // 0x3C
		::RPG::MVector3 KEBGGHNKODJ; // 0x40
		::RPG::MVector3 FJBPOFJPFNP; // 0x4C
		::System::Single HJLOCBLHNLD; // 0x58
		::System::Boolean NPEHDAMFOCH; // 0x5C
		::System::Byte _padding0[0x3];
		::RPG::MVector3 LOFKEOFNMKA; // 0x60
		::System::Single HJKMFPPHEJH; // 0x6C
		::System::Single KJIOHLANNHA; // 0x70
		::System::Single ACCBAMDABCA; // 0x74
		::System::Single FMHMAHCNDGB; // 0x78
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIJDCAAPBLM_CTOR_OFFSET))(this);
		}

		::RPG::MVector3 AOOOLFJDMLP()
		{
			return ((::RPG::MVector3(*)(::PVOID))((::PBYTE)hIl2Cpp + KIJDCAAPBLM_AOOOLFJDMLP_OFFSET))(this);
		}

		::RPG::MVector3 PEKCCGNLGNO()
		{
			return ((::RPG::MVector3(*)(::PVOID))((::PBYTE)hIl2Cpp + KIJDCAAPBLM_PEKCCGNLGNO_OFFSET))(this);
		}

		::RPG::MVector3 JFENOKLCCME(::RPG::MVector3 a1)
		{
			return ((::RPG::MVector3(*)(::PVOID, ::RPG::MVector3))((::PBYTE)hIl2Cpp + KIJDCAAPBLM_JFENOKLCCME_OFFSET))(this, a1);
		}

		::System::Boolean BENPOPFBJDD(::RPG::GameCore::TransformComponent* a1, ::RPG::MVector3 a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::GameCore::TransformComponent*, ::RPG::MVector3))((::PBYTE)hIl2Cpp + KIJDCAAPBLM_BENPOPFBJDD_OFFSET))(this, a1, a2);
		}

		::System::Void LCEAJKLNLKJ(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KIJDCAAPBLM_LCEAJKLNLKJ_OFFSET))(this, a1);
		}

	};
