#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MFDEBKGHEIO.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/RPG/GameCore/StringHash.h"
#include "unitysdk/System/Object.h"
class ENEIHJJPNPI_HJFMAHEGHFE;
class PFMDDEGLECM;
namespace RPG::GameCore { class DynamicFloat; }
namespace RPG::GameCore { class PropertyAdsorptionConfig; }
namespace RPG::GameCore { class TaskConfig; }

#define ENEIHJJPNPI_AJNJLEDHJNH_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EE00F20)
#define ENEIHJJPNPI_AJNJLEDHJNH_CTOR_OFFSET UNITYSDK_OFFSET(0x1EDFE2B0)
#define ENEIHJJPNPI_AJNJLEDHJNH_DHLKBKHHFMG_OFFSET UNITYSDK_OFFSET(0x1EE008F0)
#define ENEIHJJPNPI_AJNJLEDHJNH_FLKOLJJOKAO_OFFSET UNITYSDK_OFFSET(0x1EE00E80)
#define ENEIHJJPNPI_AJNJLEDHJNH_GET_ADSORPTIONCONFIG_OFFSET UNITYSDK_OFFSET(0x1EE00900)
#define ENEIHJJPNPI_AJNJLEDHJNH_GET_MAXVALUE_OFFSET UNITYSDK_OFFSET(0x1EE00B70)
#define ENEIHJJPNPI_AJNJLEDHJNH_GET_MINVALUE_OFFSET UNITYSDK_OFFSET(0x1EE00A20)
#define ENEIHJJPNPI_AJNJLEDHJNH_GET_PROVIDER_OFFSET UNITYSDK_OFFSET(0x1EE00E60)
#define ENEIHJJPNPI_AJNJLEDHJNH_GET_READINFO_OFFSET UNITYSDK_OFFSET(0x1EE00E90)
#define ENEIHJJPNPI_AJNJLEDHJNH_GET_VAL_OFFSET UNITYSDK_OFFSET(0x1EE00CC0)
#define ENEIHJJPNPI_AJNJLEDHJNH_GNHDPFKBDGD_OFFSET UNITYSDK_OFFSET(0x1EE00920)
#define ENEIHJJPNPI_AJNJLEDHJNH_NBHCPBBGAKA_OFFSET UNITYSDK_OFFSET(0x1EE00EC0)
#define ENEIHJJPNPI_AJNJLEDHJNH_SET_ADSORPTIONCONFIG_OFFSET UNITYSDK_OFFSET(0x1EE00910)
#define ENEIHJJPNPI_AJNJLEDHJNH_SET_MAXVALUE_OFFSET UNITYSDK_OFFSET(0x1EE00C70)
#define ENEIHJJPNPI_AJNJLEDHJNH_SET_MINVALUE_OFFSET UNITYSDK_OFFSET(0x1EE00B20)
#define ENEIHJJPNPI_AJNJLEDHJNH_SET_PROVIDER_OFFSET UNITYSDK_OFFSET(0x1EE00E70)
#define ENEIHJJPNPI_AJNJLEDHJNH_SET_READINFO_OFFSET UNITYSDK_OFFSET(0x1EE00EB0)
#define ENEIHJJPNPI_AJNJLEDHJNH_SET_VAL_OFFSET UNITYSDK_OFFSET(0x1EE00E00)

inline static constexpr unsigned int ENEIHJJPNPI_AJNJLEDHJNH_TypeDefinitionIndex = 11160;

	class ENEIHJJPNPI_AJNJLEDHJNH : public ::System::Object
	{
	public:
		::RPG::GameCore::TaskConfig* EJGLBFLIJEF; // 0x10
		::RPG::GameCore::DynamicFloat* NDFKLOEADNN; // 0x18
		::RPG::GameCore::PropertyAdsorptionConfig* _AdsorptionConfig_k__BackingField; // 0x20
		::MFDEBKGHEIO _ReadInfo_k__BackingField; // 0x28
		::RPG::GameCore::DynamicFloat* FODMGGKPEDP; // 0x40
		::PFMDDEGLECM* _Provider_k__BackingField; // 0x48
		::RPG::GameCore::FixPoint BMMCPCJNPPD; // 0x50
		::RPG::GameCore::StringHash BKNPNNKCFFB; // 0x58
		static ::RPG::GameCore::StringHash* StaticGet_GHBCIKDOLNM()
		{
			return (::RPG::GameCore::StringHash*)UnitySDK::FromName("", "AJNJLEDHJNH")->GetStaticField(0x139D0);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENEIHJJPNPI_AJNJLEDHJNH_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ENEIHJJPNPI_AJNJLEDHJNH_CCTOR_OFFSET))();
		}

		::System::Void DHLKBKHHFMG(::RPG::GameCore::StringHash a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::StringHash))((::PBYTE)hIl2Cpp + ENEIHJJPNPI_AJNJLEDHJNH_DHLKBKHHFMG_OFFSET))(this, a1);
		}

		::RPG::GameCore::PropertyAdsorptionConfig* get_AdsorptionConfig()
		{
			return ((::RPG::GameCore::PropertyAdsorptionConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENEIHJJPNPI_AJNJLEDHJNH_GET_ADSORPTIONCONFIG_OFFSET))(this);
		}

		::System::Void set_AdsorptionConfig(::RPG::GameCore::PropertyAdsorptionConfig* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::PropertyAdsorptionConfig*))((::PBYTE)hIl2Cpp + ENEIHJJPNPI_AJNJLEDHJNH_SET_ADSORPTIONCONFIG_OFFSET))(this, a1);
		}

		::RPG::GameCore::FixPoint GNHDPFKBDGD(::RPG::GameCore::DynamicFloat* a1)
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID, ::RPG::GameCore::DynamicFloat*))((::PBYTE)hIl2Cpp + ENEIHJJPNPI_AJNJLEDHJNH_GNHDPFKBDGD_OFFSET))(this, a1);
		}

		::RPG::GameCore::FixPoint get_MinValue()
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID))((::PBYTE)hIl2Cpp + ENEIHJJPNPI_AJNJLEDHJNH_GET_MINVALUE_OFFSET))(this);
		}

		::System::Void set_MinValue(::RPG::GameCore::FixPoint a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + ENEIHJJPNPI_AJNJLEDHJNH_SET_MINVALUE_OFFSET))(this, a1);
		}

		::RPG::GameCore::FixPoint get_MaxValue()
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID))((::PBYTE)hIl2Cpp + ENEIHJJPNPI_AJNJLEDHJNH_GET_MAXVALUE_OFFSET))(this);
		}

		::System::Void set_MaxValue(::RPG::GameCore::FixPoint a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + ENEIHJJPNPI_AJNJLEDHJNH_SET_MAXVALUE_OFFSET))(this, a1);
		}

		::RPG::GameCore::FixPoint get_Val()
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID))((::PBYTE)hIl2Cpp + ENEIHJJPNPI_AJNJLEDHJNH_GET_VAL_OFFSET))(this);
		}

		::System::Void set_Val(::RPG::GameCore::FixPoint a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + ENEIHJJPNPI_AJNJLEDHJNH_SET_VAL_OFFSET))(this, a1);
		}

		::PFMDDEGLECM* get_Provider()
		{
			return ((::PFMDDEGLECM*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENEIHJJPNPI_AJNJLEDHJNH_GET_PROVIDER_OFFSET))(this);
		}

		::System::Void set_Provider(::PFMDDEGLECM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::PFMDDEGLECM*))((::PBYTE)hIl2Cpp + ENEIHJJPNPI_AJNJLEDHJNH_SET_PROVIDER_OFFSET))(this, a1);
		}

		::System::Boolean FLKOLJJOKAO()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ENEIHJJPNPI_AJNJLEDHJNH_FLKOLJJOKAO_OFFSET))(this);
		}

		::MFDEBKGHEIO get_ReadInfo()
		{
			return ((::MFDEBKGHEIO(*)(::PVOID))((::PBYTE)hIl2Cpp + ENEIHJJPNPI_AJNJLEDHJNH_GET_READINFO_OFFSET))(this);
		}

		::System::Void set_ReadInfo(::MFDEBKGHEIO a1)
		{
			return ((::System::Void(*)(::PVOID, ::MFDEBKGHEIO))((::PBYTE)hIl2Cpp + ENEIHJJPNPI_AJNJLEDHJNH_SET_READINFO_OFFSET))(this, a1);
		}

		::ENEIHJJPNPI_HJFMAHEGHFE* NBHCPBBGAKA()
		{
			return ((::ENEIHJJPNPI_HJFMAHEGHFE*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENEIHJJPNPI_AJNJLEDHJNH_NBHCPBBGAKA_OFFSET))(this);
		}

	};
