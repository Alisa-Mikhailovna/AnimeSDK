#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MFDEBKGHEIO.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
class ENEIHJJPNPI_HJFMAHEGHFE;
class PFMDDEGLECM;
namespace RPG::GameCore { class DynamicFloat; }
namespace RPG::GameCore { class PropertyAdsorptionConfig; }

#define ENEIHJJPNPI_PFLDENMCDJD_CTOR_OFFSET UNITYSDK_OFFSET(0x1EDFE1C0)
#define ENEIHJJPNPI_PFLDENMCDJD_FLKOLJJOKAO_OFFSET UNITYSDK_OFFSET(0x1EE01730)
#define ENEIHJJPNPI_PFLDENMCDJD_GET_ADSORPTIONCONFIG_OFFSET UNITYSDK_OFFSET(0x1EE01710)
#define ENEIHJJPNPI_PFLDENMCDJD_GET_MAXVALUE_OFFSET UNITYSDK_OFFSET(0x1EE01470)
#define ENEIHJJPNPI_PFLDENMCDJD_GET_MINVALUE_OFFSET UNITYSDK_OFFSET(0x1EE01370)
#define ENEIHJJPNPI_PFLDENMCDJD_GET_PROVIDER_OFFSET UNITYSDK_OFFSET(0x1EE01740)
#define ENEIHJJPNPI_PFLDENMCDJD_GET_READINFO_OFFSET UNITYSDK_OFFSET(0x1EE016E0)
#define ENEIHJJPNPI_PFLDENMCDJD_GET_VAL_OFFSET UNITYSDK_OFFSET(0x1EE01250)
#define ENEIHJJPNPI_PFLDENMCDJD_GNHDPFKBDGD_OFFSET UNITYSDK_OFFSET(0x1EE01150)
#define ENEIHJJPNPI_PFLDENMCDJD_NBHCPBBGAKA_OFFSET UNITYSDK_OFFSET(0x1EE010F0)
#define ENEIHJJPNPI_PFLDENMCDJD_SET_ADSORPTIONCONFIG_OFFSET UNITYSDK_OFFSET(0x1EE01720)
#define ENEIHJJPNPI_PFLDENMCDJD_SET_MAXVALUE_OFFSET UNITYSDK_OFFSET(0x1EE01690)
#define ENEIHJJPNPI_PFLDENMCDJD_SET_MINVALUE_OFFSET UNITYSDK_OFFSET(0x1EE01640)
#define ENEIHJJPNPI_PFLDENMCDJD_SET_PROVIDER_OFFSET UNITYSDK_OFFSET(0x1EE01750)
#define ENEIHJJPNPI_PFLDENMCDJD_SET_READINFO_OFFSET UNITYSDK_OFFSET(0x1EE01700)
#define ENEIHJJPNPI_PFLDENMCDJD_SET_VAL_OFFSET UNITYSDK_OFFSET(0x1EE01570)

inline static constexpr unsigned int ENEIHJJPNPI_PFLDENMCDJD_TypeDefinitionIndex = 11159;

	class ENEIHJJPNPI_PFLDENMCDJD : public ::System::Object
	{
	public:
		::RPG::GameCore::DynamicFloat* FODMGGKPEDP; // 0x10
		::MFDEBKGHEIO _ReadInfo_k__BackingField; // 0x18
		::PFMDDEGLECM* _Provider_k__BackingField; // 0x30
		::RPG::GameCore::DynamicFloat* NDFKLOEADNN; // 0x38
		::RPG::GameCore::DynamicFloat* MGIHBPBIHFC; // 0x40
		::RPG::GameCore::PropertyAdsorptionConfig* _AdsorptionConfig_k__BackingField; // 0x48
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENEIHJJPNPI_PFLDENMCDJD_CTOR_OFFSET))(this);
		}

		::ENEIHJJPNPI_HJFMAHEGHFE* NBHCPBBGAKA()
		{
			return ((::ENEIHJJPNPI_HJFMAHEGHFE*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENEIHJJPNPI_PFLDENMCDJD_NBHCPBBGAKA_OFFSET))(this);
		}

		::RPG::GameCore::FixPoint GNHDPFKBDGD(::RPG::GameCore::DynamicFloat* a1)
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID, ::RPG::GameCore::DynamicFloat*))((::PBYTE)hIl2Cpp + ENEIHJJPNPI_PFLDENMCDJD_GNHDPFKBDGD_OFFSET))(this, a1);
		}

		::RPG::GameCore::FixPoint get_Val()
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID))((::PBYTE)hIl2Cpp + ENEIHJJPNPI_PFLDENMCDJD_GET_VAL_OFFSET))(this);
		}

		::System::Void set_Val(::RPG::GameCore::FixPoint a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + ENEIHJJPNPI_PFLDENMCDJD_SET_VAL_OFFSET))(this, a1);
		}

		::RPG::GameCore::FixPoint get_MinValue()
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID))((::PBYTE)hIl2Cpp + ENEIHJJPNPI_PFLDENMCDJD_GET_MINVALUE_OFFSET))(this);
		}

		::System::Void set_MinValue(::RPG::GameCore::FixPoint a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + ENEIHJJPNPI_PFLDENMCDJD_SET_MINVALUE_OFFSET))(this, a1);
		}

		::RPG::GameCore::FixPoint get_MaxValue()
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID))((::PBYTE)hIl2Cpp + ENEIHJJPNPI_PFLDENMCDJD_GET_MAXVALUE_OFFSET))(this);
		}

		::System::Void set_MaxValue(::RPG::GameCore::FixPoint a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + ENEIHJJPNPI_PFLDENMCDJD_SET_MAXVALUE_OFFSET))(this, a1);
		}

		::MFDEBKGHEIO get_ReadInfo()
		{
			return ((::MFDEBKGHEIO(*)(::PVOID))((::PBYTE)hIl2Cpp + ENEIHJJPNPI_PFLDENMCDJD_GET_READINFO_OFFSET))(this);
		}

		::System::Void set_ReadInfo(::MFDEBKGHEIO a1)
		{
			return ((::System::Void(*)(::PVOID, ::MFDEBKGHEIO))((::PBYTE)hIl2Cpp + ENEIHJJPNPI_PFLDENMCDJD_SET_READINFO_OFFSET))(this, a1);
		}

		::RPG::GameCore::PropertyAdsorptionConfig* get_AdsorptionConfig()
		{
			return ((::RPG::GameCore::PropertyAdsorptionConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENEIHJJPNPI_PFLDENMCDJD_GET_ADSORPTIONCONFIG_OFFSET))(this);
		}

		::System::Void set_AdsorptionConfig(::RPG::GameCore::PropertyAdsorptionConfig* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::PropertyAdsorptionConfig*))((::PBYTE)hIl2Cpp + ENEIHJJPNPI_PFLDENMCDJD_SET_ADSORPTIONCONFIG_OFFSET))(this, a1);
		}

		::System::Boolean FLKOLJJOKAO()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ENEIHJJPNPI_PFLDENMCDJD_FLKOLJJOKAO_OFFSET))(this);
		}

		::PFMDDEGLECM* get_Provider()
		{
			return ((::PFMDDEGLECM*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENEIHJJPNPI_PFLDENMCDJD_GET_PROVIDER_OFFSET))(this);
		}

		::System::Void set_Provider(::PFMDDEGLECM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::PFMDDEGLECM*))((::PBYTE)hIl2Cpp + ENEIHJJPNPI_PFLDENMCDJD_SET_PROVIDER_OFFSET))(this, a1);
		}

	};
