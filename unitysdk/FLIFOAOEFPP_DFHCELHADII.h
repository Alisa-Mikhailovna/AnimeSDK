#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonRewardType.h"
#include "unitysdk/System/Object.h"
class FLIFOAOEFPP;
class HBBPNKMJFBF;
class HJLMNPJFEMI;
class LCIKABPABHK;
class NMNFJDBNBPG;
class OMDAIEBIDMP;

#define FLIFOAOEFPP_DFHCELHADII_BEOLENDHJII_OFFSET UNITYSDK_OFFSET(0x17294580)
#define FLIFOAOEFPP_DFHCELHADII_BIAKKKABHOM_OFFSET UNITYSDK_OFFSET(0x172945D0)
#define FLIFOAOEFPP_DFHCELHADII_CTOR_OFFSET UNITYSDK_OFFSET(0x17294240)
#define FLIFOAOEFPP_DFHCELHADII_EKCOJIFNHCB_OFFSET UNITYSDK_OFFSET(0x17294430)
#define FLIFOAOEFPP_DFHCELHADII_HIGNGFIDPPP_OFFSET UNITYSDK_OFFSET(0x17294300)
#define FLIFOAOEFPP_DFHCELHADII_ILNNNELLBDP_OFFSET UNITYSDK_OFFSET(0x172943B0)
#define FLIFOAOEFPP_DFHCELHADII_JFHALMNHFPG_OFFSET UNITYSDK_OFFSET(0x172942A0)
#define FLIFOAOEFPP_DFHCELHADII_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x17294250)
#define FLIFOAOEFPP_DFHCELHADII_MLNFBDJHHBB_OFFSET UNITYSDK_OFFSET(0x172944A0)
#define FLIFOAOEFPP_DFHCELHADII_OEIPPNCECNL_OFFSET UNITYSDK_OFFSET(0x17294510)

inline static constexpr unsigned int FLIFOAOEFPP_DFHCELHADII_TypeDefinitionIndex = 86114;

	class FLIFOAOEFPP_DFHCELHADII : public ::System::Object
	{
	public:
		::FLIFOAOEFPP* AMLLKHJKPOD; // 0x10
		::System::Void _ctor(::FLIFOAOEFPP* a1)
		{
			return ((::System::Void(*)(::PVOID, ::FLIFOAOEFPP*))((::PBYTE)hIl2Cpp + FLIFOAOEFPP_DFHCELHADII_CTOR_OFFSET))(this, a1);
		}

		::System::Void KHGIKBFDLFB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLIFOAOEFPP_DFHCELHADII_KHGIKBFDLFB_OFFSET))(this);
		}

		::System::Void JFHALMNHFPG(::LCIKABPABHK* a1)
		{
			return ((::System::Void(*)(::PVOID, ::LCIKABPABHK*))((::PBYTE)hIl2Cpp + FLIFOAOEFPP_DFHCELHADII_JFHALMNHFPG_OFFSET))(this, a1);
		}

		::System::Void HIGNGFIDPPP(::HBBPNKMJFBF* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HBBPNKMJFBF*))((::PBYTE)hIl2Cpp + FLIFOAOEFPP_DFHCELHADII_HIGNGFIDPPP_OFFSET))(this, a1);
		}

		::System::Boolean ILNNNELLBDP(::HBBPNKMJFBF* a1, ::System::UInt32 a2, ::System::UInt32 a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::HBBPNKMJFBF*, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + FLIFOAOEFPP_DFHCELHADII_ILNNNELLBDP_OFFSET))(this, a1, a2, a3);
		}

		::System::Boolean EKCOJIFNHCB(::HBBPNKMJFBF* a1, ::RPG::Client::DiceyDungeon::DiceyDungeonRewardType a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::HBBPNKMJFBF*, ::RPG::Client::DiceyDungeon::DiceyDungeonRewardType))((::PBYTE)hIl2Cpp + FLIFOAOEFPP_DFHCELHADII_EKCOJIFNHCB_OFFSET))(this, a1, a2);
		}

		::System::Boolean MLNFBDJHHBB(::HJLMNPJFEMI* a1, ::RPG::Client::DiceyDungeon::DiceyDungeonRewardType a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::HJLMNPJFEMI*, ::RPG::Client::DiceyDungeon::DiceyDungeonRewardType))((::PBYTE)hIl2Cpp + FLIFOAOEFPP_DFHCELHADII_MLNFBDJHHBB_OFFSET))(this, a1, a2);
		}

		::System::Boolean OEIPPNCECNL(::NMNFJDBNBPG* a1, ::OMDAIEBIDMP* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::NMNFJDBNBPG*, ::OMDAIEBIDMP*))((::PBYTE)hIl2Cpp + FLIFOAOEFPP_DFHCELHADII_OEIPPNCECNL_OFFSET))(this, a1, a2);
		}

		::System::Boolean BEOLENDHJII()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FLIFOAOEFPP_DFHCELHADII_BEOLENDHJII_OFFSET))(this);
		}

		::System::Boolean BIAKKKABHOM()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FLIFOAOEFPP_DFHCELHADII_BIAKKKABHOM_OFFSET))(this);
		}

	};
