#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingPositionAxis.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/HKFPKFFNFLK.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
class BMKBCAEIOIJ;
class LLAJMFHDHNK;
namespace RPG::GameCore { class BangbooVsChenlingExpressionValueProviderConfig; }
namespace RPG::GameCore { class BangbooVsChenlingStringValueProviderConfig; }
namespace RPG::GameCore { class BangbooVsChenlingTakenHealthDamageValueProviderConfig; }
namespace RPG::GameCore { class BangbooVsChenlingValueProvierConfig; }
namespace System { class String; }

#define EOKBDDNBFDN_CTOR_OFFSET UNITYSDK_OFFSET(0x16FA56E0)
#define EOKBDDNBFDN_DGCCHLOKMKO_OFFSET UNITYSDK_OFFSET(0x16FA5EB0)
#define EOKBDDNBFDN_EDCGHHEKMAL_OFFSET UNITYSDK_OFFSET(0x16FA6390)
#define EOKBDDNBFDN_HGOLKBFLCMH_OFFSET UNITYSDK_OFFSET(0x16FA6210)
#define EOKBDDNBFDN_KAJFEOGIMNA_OFFSET UNITYSDK_OFFSET(0x16FA5C50)
#define EOKBDDNBFDN_KHJNHDOJDDP_OFFSET UNITYSDK_OFFSET(0x16FA5760)
#define EOKBDDNBFDN_KMPPPKGMIKJ_OFFSET UNITYSDK_OFFSET(0x16FA6490)
#define EOKBDDNBFDN_PJKPAPJLCGK_1_OFFSET UNITYSDK_OFFSET(0x16FA67C0)
#define EOKBDDNBFDN_PJKPAPJLCGK_OFFSET UNITYSDK_OFFSET(0x16FA6760)

inline static constexpr unsigned int EOKBDDNBFDN_TypeDefinitionIndex = 82771;

	class EOKBDDNBFDN : public ::System::Object
	{
	public:
		::LLAJMFHDHNK* ALMIHDCMPHG; // 0x10
		::System::Void _ctor(::LLAJMFHDHNK* a1)
		{
			return ((::System::Void(*)(::PVOID, ::LLAJMFHDHNK*))((::PBYTE)hIl2Cpp + EOKBDDNBFDN_CTOR_OFFSET))(this, a1);
		}

		::RPG::GameCore::FixPoint KHJNHDOJDDP(::RPG::GameCore::BangbooVsChenlingValueProvierConfig* a1, ::HKFPKFFNFLK a2)
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingValueProvierConfig*, ::HKFPKFFNFLK))((::PBYTE)hIl2Cpp + EOKBDDNBFDN_KHJNHDOJDDP_OFFSET))(this, a1, a2);
		}

		::System::String* PJKPAPJLCGK(::RPG::GameCore::BangbooVsChenlingStringValueProviderConfig* a1, ::HKFPKFFNFLK a2)
		{
			return ((::System::String*(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingStringValueProviderConfig*, ::HKFPKFFNFLK))((::PBYTE)hIl2Cpp + EOKBDDNBFDN_PJKPAPJLCGK_OFFSET))(this, a1, a2);
		}

		static ::System::String* PJKPAPJLCGK_1(::RPG::GameCore::BangbooVsChenlingStringValueProviderConfig* a1, ::BMKBCAEIOIJ* a2)
		{
			return ((::System::String*(*)(::RPG::GameCore::BangbooVsChenlingStringValueProviderConfig*, ::BMKBCAEIOIJ*))((::PBYTE)hIl2Cpp + EOKBDDNBFDN_PJKPAPJLCGK_1_OFFSET))(a1, a2);
		}

		static ::RPG::GameCore::FixPoint EDCGHHEKMAL(::System::String* a1, ::HKFPKFFNFLK a2)
		{
			return ((::RPG::GameCore::FixPoint(*)(::System::String*, ::HKFPKFFNFLK))((::PBYTE)hIl2Cpp + EOKBDDNBFDN_EDCGHHEKMAL_OFFSET))(a1, a2);
		}

		::RPG::GameCore::FixPoint KMPPPKGMIKJ(::RPG::GameCore::BangbooVsChenlingPositionAxis a1, ::HKFPKFFNFLK a2)
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingPositionAxis, ::HKFPKFFNFLK))((::PBYTE)hIl2Cpp + EOKBDDNBFDN_KMPPPKGMIKJ_OFFSET))(this, a1, a2);
		}

		::RPG::GameCore::FixPoint KAJFEOGIMNA(::RPG::GameCore::BangbooVsChenlingExpressionValueProviderConfig* a1, ::HKFPKFFNFLK a2)
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingExpressionValueProviderConfig*, ::HKFPKFFNFLK))((::PBYTE)hIl2Cpp + EOKBDDNBFDN_KAJFEOGIMNA_OFFSET))(this, a1, a2);
		}

		::RPG::GameCore::FixPoint HGOLKBFLCMH(::RPG::GameCore::BangbooVsChenlingTakenHealthDamageValueProviderConfig* a1, ::HKFPKFFNFLK a2)
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingTakenHealthDamageValueProviderConfig*, ::HKFPKFFNFLK))((::PBYTE)hIl2Cpp + EOKBDDNBFDN_HGOLKBFLCMH_OFFSET))(this, a1, a2);
		}

		::RPG::GameCore::FixPoint DGCCHLOKMKO(::System::UInt32 a1, ::HKFPKFFNFLK a2)
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID, ::System::UInt32, ::HKFPKFFNFLK))((::PBYTE)hIl2Cpp + EOKBDDNBFDN_DGCCHLOKMKO_OFFSET))(this, a1, a2);
		}

	};
