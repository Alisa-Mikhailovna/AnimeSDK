#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/MVector3.h"
#include "unitysdk/System/Object.h"
class FKIODIMJPNA;
namespace RPG::GameCore { class CharacterInputData; }

#define IDMPBNELEDH_KJDHJDHKIDJ_KGLCDICPEBD_AHBHFIMGBJC_OFFSET UNITYSDK_OFFSET(0x179CF600)
#define IDMPBNELEDH_KJDHJDHKIDJ_KGLCDICPEBD_BKJGMFOKKKN_OFFSET UNITYSDK_OFFSET(0x179CED80)
#define IDMPBNELEDH_KJDHJDHKIDJ_KGLCDICPEBD_CTOR_OFFSET UNITYSDK_OFFSET(0x179CED70)
#define IDMPBNELEDH_KJDHJDHKIDJ_KGLCDICPEBD_DKPPOOIHCPB_OFFSET UNITYSDK_OFFSET(0x179CF670)
#define IDMPBNELEDH_KJDHJDHKIDJ_KGLCDICPEBD_GNCJAGHKEPO_OFFSET UNITYSDK_OFFSET(0x179CEFD0)

inline static constexpr unsigned int IDMPBNELEDH_KJDHJDHKIDJ_KGLCDICPEBD_TypeDefinitionIndex = 62637;

	class IDMPBNELEDH_KJDHJDHKIDJ_KGLCDICPEBD : public ::System::Object
	{
	public:
		::FKIODIMJPNA* MIPCILCJBMP; // 0x10
		::RPG::MVector3 MDKGDLJDCLC; // 0x18
		::System::Single NPNKJAPMINI; // 0x24
		::System::Boolean AMNFEGCAHKB; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDMPBNELEDH_KJDHJDHKIDJ_KGLCDICPEBD_CTOR_OFFSET))(this);
		}

		::System::Void AHBHFIMGBJC(::RPG::MVector3 a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::MVector3))((::PBYTE)hIl2Cpp + IDMPBNELEDH_KJDHJDHKIDJ_KGLCDICPEBD_AHBHFIMGBJC_OFFSET))(this, a1);
		}

		::System::Void BKJGMFOKKKN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDMPBNELEDH_KJDHJDHKIDJ_KGLCDICPEBD_BKJGMFOKKKN_OFFSET))(this);
		}

		::System::Void GNCJAGHKEPO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDMPBNELEDH_KJDHJDHKIDJ_KGLCDICPEBD_GNCJAGHKEPO_OFFSET))(this);
		}

		::System::Void DKPPOOIHCPB(::RPG::GameCore::CharacterInputData* a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::CharacterInputData*, ::System::Single))((::PBYTE)hIl2Cpp + IDMPBNELEDH_KJDHJDHKIDJ_KGLCDICPEBD_DKPPOOIHCPB_OFFSET))(this, a1, a2);
		}

	};
