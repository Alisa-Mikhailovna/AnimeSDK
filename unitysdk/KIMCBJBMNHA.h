#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
class LEOOACHIEOJ;
namespace RPG::Client { class GridFightTrait; }
namespace System { class String; }

#define KIMCBJBMNHA_PDFDFFEKFAD_OFFSET UNITYSDK_OFFSET(0xC3C1EF0)
#define KIMCBJBMNHA_PIFFBNNOCJC_OFFSET UNITYSDK_OFFSET(0xC3C25A0)

inline static constexpr unsigned int KIMCBJBMNHA_TypeDefinitionIndex = 68262;

	class KIMCBJBMNHA : public ::System::Object
	{
	public:
		// static const ::System::Object GFPGIICBMEI; // 0x0
		// static const ::System::String* IKBPOLDGJJN; // 0x0
		static ::System::Boolean PDFDFFEKFAD(::System::String* a1, ::RPG::GameCore::FixPoint a2)
		{
			return ((::System::Boolean(*)(::System::String*, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + KIMCBJBMNHA_PDFDFFEKFAD_OFFSET))(a1, a2);
		}

		static ::LEOOACHIEOJ* PIFFBNNOCJC(::RPG::Client::GridFightTrait* a1, ::LEOOACHIEOJ* a2)
		{
			return ((::LEOOACHIEOJ*(*)(::RPG::Client::GridFightTrait*, ::LEOOACHIEOJ*))((::PBYTE)hIl2Cpp + KIMCBJBMNHA_PIFFBNNOCJC_OFFSET))(a1, a2);
		}

	};
