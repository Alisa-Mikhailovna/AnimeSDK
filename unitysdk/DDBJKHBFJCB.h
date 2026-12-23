#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class BMCNDLNONMO;
namespace RPG::Client { class IRogueTournPersonaModifier; }

#define DDBJKHBFJCB_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xFB5BEE0)

inline static constexpr unsigned int DDBJKHBFJCB_TypeDefinitionIndex = 70844;

	class DDBJKHBFJCB : public ::System::Object
	{
	public:
		static ::RPG::Client::IRogueTournPersonaModifier* BPLPBPMEODA(::BMCNDLNONMO* a1)
		{
			return ((::RPG::Client::IRogueTournPersonaModifier*(*)(::BMCNDLNONMO*))((::PBYTE)hIl2Cpp + DDBJKHBFJCB_BPLPBPMEODA_OFFSET))(a1);
		}

	};
