#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BattleQTEStatus.h"
#include "unitysdk/System/Object.h"
class GIBILAKDENF;
namespace System { class Object; }

#define OBEPKIPNAHF_ADJHLGOAIND_OFFSET UNITYSDK_OFFSET(0xCE53520)
#define OBEPKIPNAHF_BPHKLCDPGMC_OFFSET UNITYSDK_OFFSET(0xCE535B0)
#define OBEPKIPNAHF_CTOR_OFFSET UNITYSDK_OFFSET(0xCE53110)
#define OBEPKIPNAHF_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCE533F0)
#define OBEPKIPNAHF_EDBPHODBFCP_OFFSET UNITYSDK_OFFSET(0xCE539E0)
#define OBEPKIPNAHF_EEPJEMMMDNP_OFFSET UNITYSDK_OFFSET(0xCE538E0)
#define OBEPKIPNAHF_FJOIKLDIPNP_OFFSET UNITYSDK_OFFSET(0xCE53600)
#define OBEPKIPNAHF_GBIBBHLBAKI_OFFSET UNITYSDK_OFFSET(0xCE53120)
#define OBEPKIPNAHF_GET_STATUS_OFFSET UNITYSDK_OFFSET(0xCE53AC0)
#define OBEPKIPNAHF_GNBFAIBEGEI_OFFSET UNITYSDK_OFFSET(0xCE53360)
#define OBEPKIPNAHF_JCKDNNGALEO_OFFSET UNITYSDK_OFFSET(0xCE53AE0)
#define OBEPKIPNAHF_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xCE531A0)
#define OBEPKIPNAHF_LBEHPHODDBE_OFFSET UNITYSDK_OFFSET(0xCE537E0)
#define OBEPKIPNAHF_LDKMIKEMHFO_OFFSET UNITYSDK_OFFSET(0xCE53350)
#define OBEPKIPNAHF_LKIFDCACLOK_OFFSET UNITYSDK_OFFSET(0xCE53A60)
#define OBEPKIPNAHF_MJKKFEOGNGJ_OFFSET UNITYSDK_OFFSET(0xCE53A20)
#define OBEPKIPNAHF_SET_STATUS_OFFSET UNITYSDK_OFFSET(0xCE53AD0)

inline static constexpr unsigned int OBEPKIPNAHF_TypeDefinitionIndex = 58533;

	class OBEPKIPNAHF : public ::System::Object
	{
	public:
		::GIBILAKDENF* APPIHABBCGK; // 0x10
		::RPG::GameCore::BattleQTEStatus _Status_k__BackingField; // 0x18
		::System::Single OFPOEJFBKIM; // 0x1C
		::System::Boolean BLGIOFPJHGM; // 0x20
		::System::Void _ctor(::GIBILAKDENF* a1)
		{
			return ((::System::Void(*)(::PVOID, ::GIBILAKDENF*))((::PBYTE)hIl2Cpp + OBEPKIPNAHF_CTOR_OFFSET))(this, a1);
		}

		::System::Void GBIBBHLBAKI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBEPKIPNAHF_GBIBBHLBAKI_OFFSET))(this);
		}

		::System::Void JLANKNHFKCN(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OBEPKIPNAHF_JLANKNHFKCN_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBEPKIPNAHF_DISPOSE_OFFSET))(this);
		}

		::System::Void ADJHLGOAIND()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBEPKIPNAHF_ADJHLGOAIND_OFFSET))(this);
		}

		::System::Void GNBFAIBEGEI(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OBEPKIPNAHF_GNBFAIBEGEI_OFFSET))(this, a1);
		}

		::System::Void BPHKLCDPGMC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBEPKIPNAHF_BPHKLCDPGMC_OFFSET))(this);
		}

		::System::Void FJOIKLDIPNP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBEPKIPNAHF_FJOIKLDIPNP_OFFSET))(this);
		}

		::System::Void LBEHPHODDBE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBEPKIPNAHF_LBEHPHODDBE_OFFSET))(this);
		}

		::System::Void EEPJEMMMDNP(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + OBEPKIPNAHF_EEPJEMMMDNP_OFFSET))(this, a1);
		}

		::System::Void EDBPHODBFCP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBEPKIPNAHF_EDBPHODBFCP_OFFSET))(this);
		}

		::System::Void MJKKFEOGNGJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBEPKIPNAHF_MJKKFEOGNGJ_OFFSET))(this);
		}

		::System::Void LKIFDCACLOK(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OBEPKIPNAHF_LKIFDCACLOK_OFFSET))(this, a1);
		}

		::RPG::GameCore::BattleQTEStatus get_Status()
		{
			return ((::RPG::GameCore::BattleQTEStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + OBEPKIPNAHF_GET_STATUS_OFFSET))(this);
		}

		::System::Void set_Status(::RPG::GameCore::BattleQTEStatus a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::BattleQTEStatus))((::PBYTE)hIl2Cpp + OBEPKIPNAHF_SET_STATUS_OFFSET))(this, a1);
		}

		::System::Boolean LDKMIKEMHFO()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OBEPKIPNAHF_LDKMIKEMHFO_OFFSET))(this);
		}

		::System::Boolean JCKDNNGALEO()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OBEPKIPNAHF_JCKDNNGALEO_OFFSET))(this);
		}

	};
