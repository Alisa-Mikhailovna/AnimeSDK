#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class IAssetOperation; }
namespace RPG::Client { class OnAssetOperationDelegate; }

#define FEMJNDGPBKO_BMLEPCDNCGH_CTOR_OFFSET UNITYSDK_OFFSET(0x171693A0)
#define FEMJNDGPBKO_BMLEPCDNCGH_DCOLLBEIGPL_OFFSET UNITYSDK_OFFSET(0x171693F0)
#define FEMJNDGPBKO_BMLEPCDNCGH_EIOEPGGKKKK_OFFSET UNITYSDK_OFFSET(0x17168AB0)
#define FEMJNDGPBKO_BMLEPCDNCGH_FCIMEFBNPIF_OFFSET UNITYSDK_OFFSET(0x171693B0)
#define FEMJNDGPBKO_BMLEPCDNCGH_FDHFIHDPHGD_OFFSET UNITYSDK_OFFSET(0x17169470)
#define FEMJNDGPBKO_BMLEPCDNCGH_IDPFIMKAMDN_OFFSET UNITYSDK_OFFSET(0x171694B0)
#define FEMJNDGPBKO_BMLEPCDNCGH_OIBKPJEGPOK_OFFSET UNITYSDK_OFFSET(0x17169400)

inline static constexpr unsigned int FEMJNDGPBKO_BMLEPCDNCGH_TypeDefinitionIndex = 51065;

	class FEMJNDGPBKO_BMLEPCDNCGH : public ::System::Object
	{
	public:
		::RPG::Client::OnAssetOperationDelegate* JAIBONACADL; // 0x10
		::RPG::Client::IAssetOperation* EMBCGFNJJIH; // 0x18
		::System::Boolean JJGABAMOFCI; // 0x20
		::System::Void _ctor(::RPG::Client::IAssetOperation* a1, ::RPG::Client::OnAssetOperationDelegate* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::IAssetOperation*, ::RPG::Client::OnAssetOperationDelegate*))((::PBYTE)hIl2Cpp + FEMJNDGPBKO_BMLEPCDNCGH_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void FCIMEFBNPIF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEMJNDGPBKO_BMLEPCDNCGH_FCIMEFBNPIF_OFFSET))(this);
		}

		::System::Boolean DCOLLBEIGPL()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FEMJNDGPBKO_BMLEPCDNCGH_DCOLLBEIGPL_OFFSET))(this);
		}

		::System::Void OIBKPJEGPOK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEMJNDGPBKO_BMLEPCDNCGH_OIBKPJEGPOK_OFFSET))(this);
		}

		::System::Boolean FDHFIHDPHGD()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FEMJNDGPBKO_BMLEPCDNCGH_FDHFIHDPHGD_OFFSET))(this);
		}

		::System::Void EIOEPGGKKKK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEMJNDGPBKO_BMLEPCDNCGH_EIOEPGGKKKK_OFFSET))(this);
		}

		::System::Single IDPFIMKAMDN()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FEMJNDGPBKO_BMLEPCDNCGH_IDPFIMKAMDN_OFFSET))(this);
		}

	};
