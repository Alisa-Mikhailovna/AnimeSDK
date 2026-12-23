#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AFNKILGFDBB.h"
#include "unitysdk/BJHLHAGONOL.h"
#include "unitysdk/HKFPKFFNFLK.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
class APJDNLGCCMK;
class OMALHIKKDIJ;
namespace RPG::GameCore { class BangbooVsChenlingHealthLossThresholdActionConfig; }
namespace RPG::GameCore { class BangbooVsChenlingHealthLossThresholdModifierConfig; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define OBJMPKPGJOG_BHAAFAJAANE_OFFSET UNITYSDK_OFFSET(0xCE677D0)
#define OBJMPKPGJOG_CTOR_OFFSET UNITYSDK_OFFSET(0xCE67610)
#define OBJMPKPGJOG_FNCBAOHPKCK_OFFSET UNITYSDK_OFFSET(0xCE68120)
#define OBJMPKPGJOG_HHHIIOABGNO_OFFSET UNITYSDK_OFFSET(0xCE68230)
#define OBJMPKPGJOG_LKIFDCACLOK_OFFSET UNITYSDK_OFFSET(0xCE680B0)
#define OBJMPKPGJOG_MJGEFGGOLBM_OFFSET UNITYSDK_OFFSET(0xCE67BB0)
#define OBJMPKPGJOG_NENKKMABFEA_OFFSET UNITYSDK_OFFSET(0xCE67770)

inline static constexpr unsigned int OBJMPKPGJOG_TypeDefinitionIndex = 82655;

	class OBJMPKPGJOG : public ::AFNKILGFDBB
	{
	public:
		::RPG::GameCore::BangbooVsChenlingHealthLossThresholdActionConfig* KKDPKCAMPOP; // 0x88
		::System::Collections::Generic::HashSet_1<::RPG::GameCore::BangbooVsChenlingHealthLossThresholdActionConfig*>* ECBCMBNMELP; // 0x90
		::RPG::GameCore::BangbooVsChenlingHealthLossThresholdModifierConfig* IGHAHBNLIJA; // 0x98
		::System::Boolean PAIFMEHBBDP; // 0xA0
		::System::Void _ctor(::RPG::GameCore::BangbooVsChenlingHealthLossThresholdModifierConfig* a1, ::OMALHIKKDIJ* a2, ::APJDNLGCCMK* a3, ::HKFPKFFNFLK a4)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingHealthLossThresholdModifierConfig*, ::OMALHIKKDIJ*, ::APJDNLGCCMK*, ::HKFPKFFNFLK))((::PBYTE)hIl2Cpp + OBJMPKPGJOG_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void NENKKMABFEA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBJMPKPGJOG_NENKKMABFEA_OFFSET))(this);
		}

		::System::Void LKIFDCACLOK(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OBJMPKPGJOG_LKIFDCACLOK_OFFSET))(this, a1);
		}

		::System::Boolean FNCBAOHPKCK(::BJHLHAGONOL a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::BJHLHAGONOL))((::PBYTE)hIl2Cpp + OBJMPKPGJOG_FNCBAOHPKCK_OFFSET))(this, a1);
		}

		::System::Void HHHIIOABGNO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBJMPKPGJOG_HHHIIOABGNO_OFFSET))(this);
		}

		::System::Void MJGEFGGOLBM(::RPG::GameCore::FixPoint a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::FixPoint, ::System::Boolean))((::PBYTE)hIl2Cpp + OBJMPKPGJOG_MJGEFGGOLBM_OFFSET))(this, a1, a2);
		}

		::RPG::GameCore::FixPoint BHAAFAJAANE()
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID))((::PBYTE)hIl2Cpp + OBJMPKPGJOG_BHAAFAJAANE_OFFSET))(this);
		}

	};
