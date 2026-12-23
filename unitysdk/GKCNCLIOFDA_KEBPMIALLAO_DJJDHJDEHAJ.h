#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MJKLAEILHPK.h"
#include "unitysdk/RPG/GameCore/TaskState.h"
#include "unitysdk/System/Object.h"
class GAJEPPFKCIA;
namespace RPG::GameCore { class PetPartyInteractionDefinition; }

#define GKCNCLIOFDA_KEBPMIALLAO_DJJDHJDEHAJ_BMOBJCFANLK_OFFSET UNITYSDK_OFFSET(0x1752D4D0)
#define GKCNCLIOFDA_KEBPMIALLAO_DJJDHJDEHAJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1752BDC0)
#define GKCNCLIOFDA_KEBPMIALLAO_DJJDHJDEHAJ_DJNNLPKCFPL_OFFSET UNITYSDK_OFFSET(0x1752C8D0)
#define GKCNCLIOFDA_KEBPMIALLAO_DJJDHJDEHAJ_GET_DEFINITION_OFFSET UNITYSDK_OFFSET(0x1752D9E0)
#define GKCNCLIOFDA_KEBPMIALLAO_DJJDHJDEHAJ_GPJMMBHFPOD_OFFSET UNITYSDK_OFFSET(0x1752D360)
#define GKCNCLIOFDA_KEBPMIALLAO_DJJDHJDEHAJ_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x1752C7F0)
#define GKCNCLIOFDA_KEBPMIALLAO_DJJDHJDEHAJ_LDKMIKEMHFO_OFFSET UNITYSDK_OFFSET(0x1752C7A0)
#define GKCNCLIOFDA_KEBPMIALLAO_DJJDHJDEHAJ_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0x1752D7D0)

inline static constexpr unsigned int GKCNCLIOFDA_KEBPMIALLAO_DJJDHJDEHAJ_TypeDefinitionIndex = 55829;

	class GKCNCLIOFDA_KEBPMIALLAO_DJJDHJDEHAJ : public ::System::Object
	{
	public:
		::RPG::GameCore::PetPartyInteractionDefinition* _Definition_k__BackingField; // 0x10
		::MJKLAEILHPK PBKCOEHAJGN; // 0x18
		::GAJEPPFKCIA* DDDNLILNMKA; // 0x48
		::System::Boolean HKOPHLNFBIO; // 0x50
		::System::Boolean GFAMGLFOMGI; // 0x51
		::System::Void _ctor(::RPG::GameCore::PetPartyInteractionDefinition* a1, ::GAJEPPFKCIA* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::PetPartyInteractionDefinition*, ::GAJEPPFKCIA*))((::PBYTE)hIl2Cpp + GKCNCLIOFDA_KEBPMIALLAO_DJJDHJDEHAJ_CTOR_OFFSET))(this, a1, a2);
		}

		::RPG::GameCore::PetPartyInteractionDefinition* get_Definition()
		{
			return ((::RPG::GameCore::PetPartyInteractionDefinition*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKCNCLIOFDA_KEBPMIALLAO_DJJDHJDEHAJ_GET_DEFINITION_OFFSET))(this);
		}

		::System::Boolean LDKMIKEMHFO()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GKCNCLIOFDA_KEBPMIALLAO_DJJDHJDEHAJ_LDKMIKEMHFO_OFFSET))(this);
		}

		::RPG::GameCore::TaskState DJNNLPKCFPL()
		{
			return ((::RPG::GameCore::TaskState(*)(::PVOID))((::PBYTE)hIl2Cpp + GKCNCLIOFDA_KEBPMIALLAO_DJJDHJDEHAJ_DJNNLPKCFPL_OFFSET))(this);
		}

		::System::Void NPAFMEBNFOB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKCNCLIOFDA_KEBPMIALLAO_DJJDHJDEHAJ_NPAFMEBNFOB_OFFSET))(this);
		}

		::System::Void JLANKNHFKCN(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GKCNCLIOFDA_KEBPMIALLAO_DJJDHJDEHAJ_JLANKNHFKCN_OFFSET))(this, a1);
		}

		::System::Void GPJMMBHFPOD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKCNCLIOFDA_KEBPMIALLAO_DJJDHJDEHAJ_GPJMMBHFPOD_OFFSET))(this);
		}

		::System::Void BMOBJCFANLK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKCNCLIOFDA_KEBPMIALLAO_DJJDHJDEHAJ_BMOBJCFANLK_OFFSET))(this);
		}

	};
