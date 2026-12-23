#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/AvatarPropertyType.h"
#include "unitysdk/System/Object.h"
class CIEEHMBGEIF;
class OFAKEFLLHNP;
namespace RPG::Client { class GridFightTraitElationLaughPointEffect; }

#define NFMGBKNCDLK_CTOR_OFFSET UNITYSDK_OFFSET(0xCC1B560)
#define NFMGBKNCDLK_PAMKOLICNOL_OFFSET UNITYSDK_OFFSET(0xCC1B630)

inline static constexpr unsigned int NFMGBKNCDLK_TypeDefinitionIndex = 68383;

	class NFMGBKNCDLK : public ::System::Object
	{
	public:
		::CIEEHMBGEIF* IAFNNMFIMOI; // 0x10
		::RPG::Client::GridFightTraitElationLaughPointEffect* LBNBPMIFDHI; // 0x18
		::System::Void _ctor(::RPG::Client::GridFightTraitElationLaughPointEffect* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::GridFightTraitElationLaughPointEffect*))((::PBYTE)hIl2Cpp + NFMGBKNCDLK_CTOR_OFFSET))(this, a1);
		}

		::OFAKEFLLHNP* PAMKOLICNOL(::RPG::GameCore::AvatarPropertyType a1)
		{
			return ((::OFAKEFLLHNP*(*)(::PVOID, ::RPG::GameCore::AvatarPropertyType))((::PBYTE)hIl2Cpp + NFMGBKNCDLK_PAMKOLICNOL_OFFSET))(this, a1);
		}

	};
