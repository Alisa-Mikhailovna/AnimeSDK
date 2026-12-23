#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingEffectHintKind.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingDamage.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingKillPresentation.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/HKFPKFFNFLK.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/System/ValueTuple_2.h"
class AOPFJGOELGI;
class DIPNCJEEFIB;
class EKKBCCGFNKL;
class EOKBDDNBFDN;
class OOOKBJMLIPC;
namespace RPG::GameCore { class BangbooVsChenlingDamageConfig; }
namespace RPG::GameCore { class BangbooVsChenlingEffectBindingConfig; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define FGHFMHMNEKJ_CMFLNJAKILB_OFFSET UNITYSDK_OFFSET(0x171AF3D0)
#define FGHFMHMNEKJ_CTOR_OFFSET UNITYSDK_OFFSET(0x171AEC50)
#define FGHFMHMNEKJ_GCOOHOKBNPI_OFFSET UNITYSDK_OFFSET(0x171AF5D0)
#define FGHFMHMNEKJ_ILEHKOKFHKL_OFFSET UNITYSDK_OFFSET(0x171AF0C0)
#define FGHFMHMNEKJ_KEDGCIHAPIE_OFFSET UNITYSDK_OFFSET(0x171AF2E0)
#define FGHFMHMNEKJ_KFCEKAKDIBH_OFFSET UNITYSDK_OFFSET(0x171AF900)
#define FGHFMHMNEKJ_NNGMOCFGPBN_1_OFFSET UNITYSDK_OFFSET(0x171AEF90)
#define FGHFMHMNEKJ_NNGMOCFGPBN_OFFSET UNITYSDK_OFFSET(0x171AED00)
#define FGHFMHMNEKJ_NOLLDGDEJAD_OFFSET UNITYSDK_OFFSET(0x171AF620)

inline static constexpr unsigned int FGHFMHMNEKJ_TypeDefinitionIndex = 82718;

	class FGHFMHMNEKJ : public ::System::Object
	{
	public:
		::EKKBCCGFNKL* JBOJBCCOKIK; // 0x10
		::EOKBDDNBFDN* MBLGADCPAHI; // 0x18
		::System::Boolean BBANOMOPIOC; // 0x20
		::System::Byte _padding0[0x3];
		::System::Int32 CBLJCLJKEHL; // 0x24
		// static const ::System::Object LDOGEONDBPI; // 0x0
		::System::Void _ctor(::EKKBCCGFNKL* a1, ::EOKBDDNBFDN* a2)
		{
			return ((::System::Void(*)(::PVOID, ::EKKBCCGFNKL*, ::EOKBDDNBFDN*))((::PBYTE)hIl2Cpp + FGHFMHMNEKJ_CTOR_OFFSET))(this, a1, a2);
		}

		::OOOKBJMLIPC* NNGMOCFGPBN(::HKFPKFFNFLK a1, ::RPG::GameCore::BangbooVsChenlingDamageConfig* a2, ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig* a3)
		{
			return ((::OOOKBJMLIPC*(*)(::PVOID, ::HKFPKFFNFLK, ::RPG::GameCore::BangbooVsChenlingDamageConfig*, ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig*))((::PBYTE)hIl2Cpp + FGHFMHMNEKJ_NNGMOCFGPBN_OFFSET))(this, a1, a2, a3);
		}

		::OOOKBJMLIPC* NNGMOCFGPBN_1(::HKFPKFFNFLK a1, ::RPG::GameCore::FixPoint a2, ::RPG::GameCore::BangbooVsChenlingDamage a3, ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig* a4, ::RPG::GameCore::BangbooVsChenlingKillPresentation a5)
		{
			return ((::OOOKBJMLIPC*(*)(::PVOID, ::HKFPKFFNFLK, ::RPG::GameCore::FixPoint, ::RPG::GameCore::BangbooVsChenlingDamage, ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig*, ::RPG::GameCore::BangbooVsChenlingKillPresentation))((::PBYTE)hIl2Cpp + FGHFMHMNEKJ_NNGMOCFGPBN_1_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::OOOKBJMLIPC* ILEHKOKFHKL(::HKFPKFFNFLK a1, ::RPG::GameCore::FixPoint a2, ::RPG::GameCore::BangbooVsChenlingDamage a3, ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig* a4, ::RPG::GameCore::BangbooVsChenlingKillPresentation a5, ::System::Collections::Generic::HashSet_1<::System::ValueTuple_2<::System::Int32, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingEffectHintKind>>* a6)
		{
			return ((::OOOKBJMLIPC*(*)(::PVOID, ::HKFPKFFNFLK, ::RPG::GameCore::FixPoint, ::RPG::GameCore::BangbooVsChenlingDamage, ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig*, ::RPG::GameCore::BangbooVsChenlingKillPresentation, ::System::Collections::Generic::HashSet_1<::System::ValueTuple_2<::System::Int32, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingEffectHintKind>>*))((::PBYTE)hIl2Cpp + FGHFMHMNEKJ_ILEHKOKFHKL_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

		::OOOKBJMLIPC* CMFLNJAKILB(::HKFPKFFNFLK a1, ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig* a2, ::RPG::GameCore::BangbooVsChenlingKillPresentation a3)
		{
			return ((::OOOKBJMLIPC*(*)(::PVOID, ::HKFPKFFNFLK, ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig*, ::RPG::GameCore::BangbooVsChenlingKillPresentation))((::PBYTE)hIl2Cpp + FGHFMHMNEKJ_CMFLNJAKILB_OFFSET))(this, a1, a2, a3);
		}

		::System::Void NOLLDGDEJAD(::DIPNCJEEFIB* a1, ::AOPFJGOELGI* a2, ::AOPFJGOELGI* a3)
		{
			return ((::System::Void(*)(::PVOID, ::DIPNCJEEFIB*, ::AOPFJGOELGI*, ::AOPFJGOELGI*))((::PBYTE)hIl2Cpp + FGHFMHMNEKJ_NOLLDGDEJAD_OFFSET))(this, a1, a2, a3);
		}

		::System::Void KFCEKAKDIBH(::HKFPKFFNFLK a1, ::Il2CppArray<::RPG::GameCore::BangbooVsChenlingDamageConfig*>* a2, ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig* a3)
		{
			return ((::System::Void(*)(::PVOID, ::HKFPKFFNFLK, ::Il2CppArray<::RPG::GameCore::BangbooVsChenlingDamageConfig*>*, ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig*))((::PBYTE)hIl2Cpp + FGHFMHMNEKJ_KFCEKAKDIBH_OFFSET))(this, a1, a2, a3);
		}

		::System::Boolean KEDGCIHAPIE()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FGHFMHMNEKJ_KEDGCIHAPIE_OFFSET))(this);
		}

		::System::Void GCOOHOKBNPI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGHFMHMNEKJ_GCOOHOKBNPI_OFFSET))(this);
		}

	};
