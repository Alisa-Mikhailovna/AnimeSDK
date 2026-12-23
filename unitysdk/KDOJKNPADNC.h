#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KDOJKNPADNC_Phase.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
class GHJODDBAHLI;
class MACJPMIDFNL;
namespace RPG::GameCore { class FormationPatternConfig; }
namespace RPG::GameCore { class GameEntity; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KDOJKNPADNC_BCDIAHJGNED_OFFSET UNITYSDK_OFFSET(0xC2DCE90)
#define KDOJKNPADNC_BEFCGMHDBOP_OFFSET UNITYSDK_OFFSET(0xC2DBB60)
#define KDOJKNPADNC_BGFPKOLKPOO_OFFSET UNITYSDK_OFFSET(0xC2DB810)
#define KDOJKNPADNC_CJCOCOJJBBO_OFFSET UNITYSDK_OFFSET(0xC2DD400)
#define KDOJKNPADNC_CKDDODACNGE_OFFSET UNITYSDK_OFFSET(0xC2DD8E0)
#define KDOJKNPADNC_CMJMMCLGHGK_OFFSET UNITYSDK_OFFSET(0xC2DC080)
#define KDOJKNPADNC_CTOR_OFFSET UNITYSDK_OFFSET(0xC2DB550)
#define KDOJKNPADNC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC2DB5C0)
#define KDOJKNPADNC_DMCHEDILPKP_OFFSET UNITYSDK_OFFSET(0xC2DC7D0)
#define KDOJKNPADNC_EHIFAGNLNFP_OFFSET UNITYSDK_OFFSET(0xC2DD390)
#define KDOJKNPADNC_GET_AHEADDISTANCE_OFFSET UNITYSDK_OFFSET(0xC2DDDE0)
#define KDOJKNPADNC_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0xC2DDD80)
#define KDOJKNPADNC_GET_SPEED_OFFSET UNITYSDK_OFFSET(0xC2DDDC0)
#define KDOJKNPADNC_GET_STREAM_OFFSET UNITYSDK_OFFSET(0xC2DDDA0)
#define KDOJKNPADNC_GET_TELEPORTLOD_OFFSET UNITYSDK_OFFSET(0xC2DDE00)
#define KDOJKNPADNC_GFIJGKKMMIP_OFFSET UNITYSDK_OFFSET(0xC2DC670)
#define KDOJKNPADNC_GKMPBNOEPOB_OFFSET UNITYSDK_OFFSET(0xC2DDB30)
#define KDOJKNPADNC_GPOLBDHKLCI_OFFSET UNITYSDK_OFFSET(0xC2DBCE0)
#define KDOJKNPADNC_ICJGMELMLGO_OFFSET UNITYSDK_OFFSET(0xC2DD070)
#define KDOJKNPADNC_IECIAPPANHI_OFFSET UNITYSDK_OFFSET(0xC2DB9C0)
#define KDOJKNPADNC_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC2DCA10)
#define KDOJKNPADNC_KAGICIAJEEA_OFFSET UNITYSDK_OFFSET(0xC2DBFE0)
#define KDOJKNPADNC_KANMJJLKMMI_OFFSET UNITYSDK_OFFSET(0xC2DCE40)
#define KDOJKNPADNC_KDHCICFNAOC_OFFSET UNITYSDK_OFFSET(0xC2DC030)
#define KDOJKNPADNC_KEOKEELBKHI_OFFSET UNITYSDK_OFFSET(0xC2DC0D0)
#define KDOJKNPADNC_KPKCFMCJBCF_OFFSET UNITYSDK_OFFSET(0xC2DB780)
#define KDOJKNPADNC_LOGGIKCCIIJ_OFFSET UNITYSDK_OFFSET(0xC2DBE40)
#define KDOJKNPADNC_LPFBANCOMPE_OFFSET UNITYSDK_OFFSET(0xC2DC250)
#define KDOJKNPADNC_OBLGCIGBLKO_OFFSET UNITYSDK_OFFSET(0xC2DC460)
#define KDOJKNPADNC_OEKOFHHBAGD_OFFSET UNITYSDK_OFFSET(0xC2DC120)
#define KDOJKNPADNC_OHMHJFANEIF_OFFSET UNITYSDK_OFFSET(0xC2DB870)
#define KDOJKNPADNC_OOCHJEEPBHL_OFFSET UNITYSDK_OFFSET(0xC2DC540)
#define KDOJKNPADNC_PIOJEKPEIMI_OFFSET UNITYSDK_OFFSET(0xC2DD7B0)
#define KDOJKNPADNC_PLGNLKALBNN_OFFSET UNITYSDK_OFFSET(0xC2DC8F0)
#define KDOJKNPADNC_SET_AHEADDISTANCE_OFFSET UNITYSDK_OFFSET(0xC2DDDF0)
#define KDOJKNPADNC_SET_GROUPID_OFFSET UNITYSDK_OFFSET(0xC2DDD90)
#define KDOJKNPADNC_SET_SPEED_OFFSET UNITYSDK_OFFSET(0xC2DDDD0)
#define KDOJKNPADNC_SET_STREAM_OFFSET UNITYSDK_OFFSET(0xC2DDDB0)
#define KDOJKNPADNC_SET_TELEPORTLOD_OFFSET UNITYSDK_OFFSET(0xC2DDE10)

inline static constexpr unsigned int KDOJKNPADNC_TypeDefinitionIndex = 66874;

	class KDOJKNPADNC : public ::System::Object
	{
	public:
		::MACJPMIDFNL* _Stream_k__BackingField; // 0x10
		::System::Collections::Generic::List_1<::GHJODDBAHLI*>* EEMLILALOJM; // 0x18
		::RPG::GameCore::FormationPatternConfig* NEBBHLLJJLE; // 0x20
		::System::Int32 BMBJEBFACLK; // 0x28
		::System::Single _Speed_k__BackingField; // 0x2C
		::System::Int32 JLFNAFCKJEH; // 0x30
		::System::Single _AheadDistance_k__BackingField; // 0x34
		::System::UInt32 _GroupId_k__BackingField; // 0x38
		::KDOJKNPADNC_Phase NOHNKAIALPJ; // 0x3C
		::System::Int32 _TeleportLod_k__BackingField; // 0x40
		::System::Single BJOCBPFKJDP; // 0x44
		::System::Void _ctor(::System::UInt32 a1, ::RPG::GameCore::FormationPatternConfig* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::RPG::GameCore::FormationPatternConfig*))((::PBYTE)hIl2Cpp + KDOJKNPADNC_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDOJKNPADNC_DISPOSE_OFFSET))(this);
		}

		::System::Void KPKCFMCJBCF(::MACJPMIDFNL* a1, ::System::Single a2, ::System::Single a3, ::System::Int32 a4)
		{
			return ((::System::Void(*)(::PVOID, ::MACJPMIDFNL*, ::System::Single, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + KDOJKNPADNC_KPKCFMCJBCF_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void BGFPKOLKPOO(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + KDOJKNPADNC_BGFPKOLKPOO_OFFSET))(this, a1);
		}

		::System::Void OHMHJFANEIF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDOJKNPADNC_OHMHJFANEIF_OFFSET))(this);
		}

		::System::Void IECIAPPANHI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDOJKNPADNC_IECIAPPANHI_OFFSET))(this);
		}

		::System::Void BEFCGMHDBOP(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + KDOJKNPADNC_BEFCGMHDBOP_OFFSET))(this, a1);
		}

		::System::Void GPOLBDHKLCI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDOJKNPADNC_GPOLBDHKLCI_OFFSET))(this);
		}

		::System::Void LOGGIKCCIIJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDOJKNPADNC_LOGGIKCCIIJ_OFFSET))(this);
		}

		::System::Boolean KAGICIAJEEA()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KDOJKNPADNC_KAGICIAJEEA_OFFSET))(this);
		}

		::System::Boolean KDHCICFNAOC()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KDOJKNPADNC_KDHCICFNAOC_OFFSET))(this);
		}

		::System::Void CMJMMCLGHGK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDOJKNPADNC_CMJMMCLGHGK_OFFSET))(this);
		}

		::System::Boolean KEOKEELBKHI()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KDOJKNPADNC_KEOKEELBKHI_OFFSET))(this);
		}

		::System::Boolean OEKOFHHBAGD()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KDOJKNPADNC_OEKOFHHBAGD_OFFSET))(this);
		}

		::System::Void LPFBANCOMPE(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + KDOJKNPADNC_LPFBANCOMPE_OFFSET))(this, a1);
		}

		::System::Void OOCHJEEPBHL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDOJKNPADNC_OOCHJEEPBHL_OFFSET))(this);
		}

		::System::Void GFIJGKKMMIP(::System::Single a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + KDOJKNPADNC_GFIJGKKMMIP_OFFSET))(this, a1, a2);
		}

		::System::Void DMCHEDILPKP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDOJKNPADNC_DMCHEDILPKP_OFFSET))(this);
		}

		::System::Void PLGNLKALBNN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDOJKNPADNC_PLGNLKALBNN_OFFSET))(this);
		}

		::System::Void JLANKNHFKCN(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + KDOJKNPADNC_JLANKNHFKCN_OFFSET))(this, a1);
		}

		::System::Void KANMJJLKMMI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDOJKNPADNC_KANMJJLKMMI_OFFSET))(this);
		}

		::System::Void OBLGCIGBLKO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDOJKNPADNC_OBLGCIGBLKO_OFFSET))(this);
		}

		::System::Void ICJGMELMLGO(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::System::Int32 a3)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::System::Int32))((::PBYTE)hIl2Cpp + KDOJKNPADNC_ICJGMELMLGO_OFFSET))(this, a1, a2, a3);
		}

		::System::Single EHIFAGNLNFP()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + KDOJKNPADNC_EHIFAGNLNFP_OFFSET))(this);
		}

		::System::Single CJCOCOJJBBO(::System::Int32 a1)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KDOJKNPADNC_CJCOCOJJBBO_OFFSET))(this, a1);
		}

		::UnityEngine::Vector3 PIOJEKPEIMI(::System::Single a1)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + KDOJKNPADNC_PIOJEKPEIMI_OFFSET))(this, a1);
		}

		::System::Void CKDDODACNGE(::System::Single a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + KDOJKNPADNC_CKDDODACNGE_OFFSET))(this, a1, a2, a3);
		}

		::System::Void GKMPBNOEPOB(::System::Single a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + KDOJKNPADNC_GKMPBNOEPOB_OFFSET))(this, a1, a2);
		}

		::System::Void BCDIAHJGNED()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDOJKNPADNC_BCDIAHJGNED_OFFSET))(this);
		}

		::System::UInt32 get_GroupId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + KDOJKNPADNC_GET_GROUPID_OFFSET))(this);
		}

		::System::Void set_GroupId(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + KDOJKNPADNC_SET_GROUPID_OFFSET))(this, a1);
		}

		::MACJPMIDFNL* get_Stream()
		{
			return ((::MACJPMIDFNL*(*)(::PVOID))((::PBYTE)hIl2Cpp + KDOJKNPADNC_GET_STREAM_OFFSET))(this);
		}

		::System::Void set_Stream(::MACJPMIDFNL* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MACJPMIDFNL*))((::PBYTE)hIl2Cpp + KDOJKNPADNC_SET_STREAM_OFFSET))(this, a1);
		}

		::System::Single get_Speed()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + KDOJKNPADNC_GET_SPEED_OFFSET))(this);
		}

		::System::Void set_Speed(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + KDOJKNPADNC_SET_SPEED_OFFSET))(this, a1);
		}

		::System::Single get_AheadDistance()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + KDOJKNPADNC_GET_AHEADDISTANCE_OFFSET))(this);
		}

		::System::Void set_AheadDistance(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + KDOJKNPADNC_SET_AHEADDISTANCE_OFFSET))(this, a1);
		}

		::System::Int32 get_TeleportLod()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KDOJKNPADNC_GET_TELEPORTLOD_OFFSET))(this);
		}

		::System::Void set_TeleportLod(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KDOJKNPADNC_SET_TELEPORTLOD_OFFSET))(this, a1);
		}

	};
