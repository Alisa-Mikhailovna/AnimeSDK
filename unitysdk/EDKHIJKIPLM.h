#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/AvatarPropertyType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
class CIEEHMBGEIF;
class OFAKEFLLHNP;
namespace RPG::Client { class GridFightRole; }
namespace RPG::Client { class GridFightTraitElationEffect; }

#define EDKHIJKIPLM_CTOR_OFFSET UNITYSDK_OFFSET(0x15D0DFC0)
#define EDKHIJKIPLM_ENBIKBNMNMO_OFFSET UNITYSDK_OFFSET(0x15D0E120)
#define EDKHIJKIPLM_LNEPAFGAPJH_OFFSET UNITYSDK_OFFSET(0x15D0E0A0)
#define EDKHIJKIPLM_PAMKOLICNOL_OFFSET UNITYSDK_OFFSET(0x15D0EC70)
#define EDKHIJKIPLM_PFBNDKLPNKF_OFFSET UNITYSDK_OFFSET(0x15D0E9E0)

inline static constexpr unsigned int EDKHIJKIPLM_TypeDefinitionIndex = 68366;

	class EDKHIJKIPLM : public ::System::Object
	{
	public:
		::RPG::Client::GridFightTraitElationEffect* INKLGHHCKIK; // 0x10
		::CIEEHMBGEIF* IAFNNMFIMOI; // 0x18
		::System::Void _ctor(::RPG::Client::GridFightTraitElationEffect* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::GridFightTraitElationEffect*))((::PBYTE)hIl2Cpp + EDKHIJKIPLM_CTOR_OFFSET))(this, a1);
		}

		::System::Void LNEPAFGAPJH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDKHIJKIPLM_LNEPAFGAPJH_OFFSET))(this);
		}

		::RPG::GameCore::FixPoint PFBNDKLPNKF(::RPG::Client::GridFightRole* a1)
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID, ::RPG::Client::GridFightRole*))((::PBYTE)hIl2Cpp + EDKHIJKIPLM_PFBNDKLPNKF_OFFSET))(this, a1);
		}

		::RPG::GameCore::FixPoint ENBIKBNMNMO()
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID))((::PBYTE)hIl2Cpp + EDKHIJKIPLM_ENBIKBNMNMO_OFFSET))(this);
		}

		::OFAKEFLLHNP* PAMKOLICNOL(::RPG::GameCore::AvatarPropertyType a1)
		{
			return ((::OFAKEFLLHNP*(*)(::PVOID, ::RPG::GameCore::AvatarPropertyType))((::PBYTE)hIl2Cpp + EDKHIJKIPLM_PAMKOLICNOL_OFFSET))(this, a1);
		}

	};
