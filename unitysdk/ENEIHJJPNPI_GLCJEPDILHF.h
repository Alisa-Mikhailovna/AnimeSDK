#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MFDEBKGHEIO.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/System/Object.h"
class ENEIHJJPNPI_HJFMAHEGHFE;
class PFMDDEGLECM;

#define ENEIHJJPNPI_GLCJEPDILHF_CTOR_OFFSET UNITYSDK_OFFSET(0x1EDFE0D0)
#define ENEIHJJPNPI_GLCJEPDILHF_FLKOLJJOKAO_OFFSET UNITYSDK_OFFSET(0x1EE01070)
#define ENEIHJJPNPI_GLCJEPDILHF_GET_MAXVALUE_OFFSET UNITYSDK_OFFSET(0x1EE01020)
#define ENEIHJJPNPI_GLCJEPDILHF_GET_MINVALUE_OFFSET UNITYSDK_OFFSET(0x1EE01000)
#define ENEIHJJPNPI_GLCJEPDILHF_GET_PROVIDER_OFFSET UNITYSDK_OFFSET(0x1EE01080)
#define ENEIHJJPNPI_GLCJEPDILHF_GET_READINFO_OFFSET UNITYSDK_OFFSET(0x1EE01040)
#define ENEIHJJPNPI_GLCJEPDILHF_GET_VAL_OFFSET UNITYSDK_OFFSET(0x1EE00FE0)
#define ENEIHJJPNPI_GLCJEPDILHF_NBHCPBBGAKA_OFFSET UNITYSDK_OFFSET(0x1EE010A0)
#define ENEIHJJPNPI_GLCJEPDILHF_SET_MAXVALUE_OFFSET UNITYSDK_OFFSET(0x1EE01030)
#define ENEIHJJPNPI_GLCJEPDILHF_SET_MINVALUE_OFFSET UNITYSDK_OFFSET(0x1EE01010)
#define ENEIHJJPNPI_GLCJEPDILHF_SET_PROVIDER_OFFSET UNITYSDK_OFFSET(0x1EE01090)
#define ENEIHJJPNPI_GLCJEPDILHF_SET_READINFO_OFFSET UNITYSDK_OFFSET(0x1EE01060)
#define ENEIHJJPNPI_GLCJEPDILHF_SET_VAL_OFFSET UNITYSDK_OFFSET(0x1EE00FF0)

inline static constexpr unsigned int ENEIHJJPNPI_GLCJEPDILHF_TypeDefinitionIndex = 11158;

	class ENEIHJJPNPI_GLCJEPDILHF : public ::System::Object
	{
	public:
		::MFDEBKGHEIO _ReadInfo_k__BackingField; // 0x10
		::PFMDDEGLECM* _Provider_k__BackingField; // 0x28
		::RPG::GameCore::FixPoint _Val_k__BackingField; // 0x30
		::RPG::GameCore::FixPoint _MinValue_k__BackingField; // 0x38
		::RPG::GameCore::FixPoint _MaxValue_k__BackingField; // 0x40
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENEIHJJPNPI_GLCJEPDILHF_CTOR_OFFSET))(this);
		}

		::RPG::GameCore::FixPoint get_Val()
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID))((::PBYTE)hIl2Cpp + ENEIHJJPNPI_GLCJEPDILHF_GET_VAL_OFFSET))(this);
		}

		::System::Void set_Val(::RPG::GameCore::FixPoint a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + ENEIHJJPNPI_GLCJEPDILHF_SET_VAL_OFFSET))(this, a1);
		}

		::RPG::GameCore::FixPoint get_MinValue()
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID))((::PBYTE)hIl2Cpp + ENEIHJJPNPI_GLCJEPDILHF_GET_MINVALUE_OFFSET))(this);
		}

		::System::Void set_MinValue(::RPG::GameCore::FixPoint a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + ENEIHJJPNPI_GLCJEPDILHF_SET_MINVALUE_OFFSET))(this, a1);
		}

		::RPG::GameCore::FixPoint get_MaxValue()
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID))((::PBYTE)hIl2Cpp + ENEIHJJPNPI_GLCJEPDILHF_GET_MAXVALUE_OFFSET))(this);
		}

		::System::Void set_MaxValue(::RPG::GameCore::FixPoint a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + ENEIHJJPNPI_GLCJEPDILHF_SET_MAXVALUE_OFFSET))(this, a1);
		}

		::MFDEBKGHEIO get_ReadInfo()
		{
			return ((::MFDEBKGHEIO(*)(::PVOID))((::PBYTE)hIl2Cpp + ENEIHJJPNPI_GLCJEPDILHF_GET_READINFO_OFFSET))(this);
		}

		::System::Void set_ReadInfo(::MFDEBKGHEIO a1)
		{
			return ((::System::Void(*)(::PVOID, ::MFDEBKGHEIO))((::PBYTE)hIl2Cpp + ENEIHJJPNPI_GLCJEPDILHF_SET_READINFO_OFFSET))(this, a1);
		}

		::System::Boolean FLKOLJJOKAO()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ENEIHJJPNPI_GLCJEPDILHF_FLKOLJJOKAO_OFFSET))(this);
		}

		::PFMDDEGLECM* get_Provider()
		{
			return ((::PFMDDEGLECM*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENEIHJJPNPI_GLCJEPDILHF_GET_PROVIDER_OFFSET))(this);
		}

		::System::Void set_Provider(::PFMDDEGLECM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::PFMDDEGLECM*))((::PBYTE)hIl2Cpp + ENEIHJJPNPI_GLCJEPDILHF_SET_PROVIDER_OFFSET))(this, a1);
		}

		::ENEIHJJPNPI_HJFMAHEGHFE* NBHCPBBGAKA()
		{
			return ((::ENEIHJJPNPI_HJFMAHEGHFE*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENEIHJJPNPI_GLCJEPDILHF_NBHCPBBGAKA_OFFSET))(this);
		}

	};
