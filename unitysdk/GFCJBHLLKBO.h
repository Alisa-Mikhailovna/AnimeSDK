#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class GFCJBHLLKBO_BAMHBFEBKBK;
namespace RPG::Client { class TarotBookInteraction; }
namespace System { template <typename T> class Action_1; }

#define GFCJBHLLKBO_CLLANDGCOPJ_OFFSET UNITYSDK_OFFSET(0x174731B0)
#define GFCJBHLLKBO_CTOR_OFFSET UNITYSDK_OFFSET(0x17473920)
#define GFCJBHLLKBO_DHBJHMFMLCI_OFFSET UNITYSDK_OFFSET(0x17473760)
#define GFCJBHLLKBO_EAKIHFBEJJD_OFFSET UNITYSDK_OFFSET(0x174730E0)
#define GFCJBHLLKBO_GET_LASTINTERACTION_OFFSET UNITYSDK_OFFSET(0x17473130)
#define GFCJBHLLKBO_HFKFNFKIEON_OFFSET UNITYSDK_OFFSET(0x174734C0)
#define GFCJBHLLKBO_MMDCJOAPDCD_OFFSET UNITYSDK_OFFSET(0x17473150)
#define GFCJBHLLKBO_SET_LASTINTERACTION_OFFSET UNITYSDK_OFFSET(0x17473140)

inline static constexpr unsigned int GFCJBHLLKBO_TypeDefinitionIndex = 71212;

	class GFCJBHLLKBO : public ::System::Object
	{
	public:
		::RPG::Client::TarotBookInteraction* _LastInteraction_k__BackingField; // 0x10
		::GFCJBHLLKBO_BAMHBFEBKBK* EEFMDEHLLFI; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFCJBHLLKBO_CTOR_OFFSET))(this);
		}

		::System::Boolean EAKIHFBEJJD()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GFCJBHLLKBO_EAKIHFBEJJD_OFFSET))(this);
		}

		::RPG::Client::TarotBookInteraction* get_LastInteraction()
		{
			return ((::RPG::Client::TarotBookInteraction*(*)(::PVOID))((::PBYTE)hIl2Cpp + GFCJBHLLKBO_GET_LASTINTERACTION_OFFSET))(this);
		}

		::System::Void set_LastInteraction(::RPG::Client::TarotBookInteraction* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TarotBookInteraction*))((::PBYTE)hIl2Cpp + GFCJBHLLKBO_SET_LASTINTERACTION_OFFSET))(this, a1);
		}

		::RPG::Client::TarotBookInteraction* MMDCJOAPDCD()
		{
			return ((::RPG::Client::TarotBookInteraction*(*)(::PVOID))((::PBYTE)hIl2Cpp + GFCJBHLLKBO_MMDCJOAPDCD_OFFSET))(this);
		}

		::System::Boolean CLLANDGCOPJ(::RPG::Client::TarotBookInteraction* a1, ::System::Action_1<::RPG::Client::TarotBookInteraction*>* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::TarotBookInteraction*, ::System::Action_1<::RPG::Client::TarotBookInteraction*>*))((::PBYTE)hIl2Cpp + GFCJBHLLKBO_CLLANDGCOPJ_OFFSET))(this, a1, a2);
		}

		::System::Void HFKFNFKIEON()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFCJBHLLKBO_HFKFNFKIEON_OFFSET))(this);
		}

		::System::Void DHBJHMFMLCI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFCJBHLLKBO_DHBJHMFMLCI_OFFSET))(this);
		}

	};
