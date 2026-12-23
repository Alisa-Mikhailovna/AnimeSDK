#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingEffectHintKind.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingDamage.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingKillPresentation.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/HKFPKFFNFLK.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/System/ValueTuple_2.h"
class AEBOHHAHKCI;
class AOPFJGOELGI;
class APFLEBPPFBN;
class EGAHIHLIIFL;
class GEIFBFHLGEC;
class KGCLMGEDEJE;
class LCFCELMIGKC;
class LLAJMFHDHNK;
class NGHNHALBLIC;
class OOOKBJMLIPC;
namespace RPG::GameCore { class BangbooVsChenlingEffectBindingConfig; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define EKKBCCGFNKL_BMFCEJIILOG_OFFSET UNITYSDK_OFFSET(0x16F17480)
#define EKKBCCGFNKL_BPNJBGFNBFB_1_OFFSET UNITYSDK_OFFSET(0x16F151E0)
#define EKKBCCGFNKL_BPNJBGFNBFB_OFFSET UNITYSDK_OFFSET(0x16F150B0)
#define EKKBCCGFNKL_CTOR_OFFSET UNITYSDK_OFFSET(0x16F14E90)
#define EKKBCCGFNKL_FLHMEDINBLO_OFFSET UNITYSDK_OFFSET(0x16F16490)
#define EKKBCCGFNKL_HJBPCHIBILK_OFFSET UNITYSDK_OFFSET(0x16F16280)
#define EKKBCCGFNKL_KGOGAAONHMI_OFFSET UNITYSDK_OFFSET(0x16F15F70)
#define EKKBCCGFNKL_NKHBCJNIJIB_OFFSET UNITYSDK_OFFSET(0x16F15DA0)
#define EKKBCCGFNKL_PAICPNJINBI_OFFSET UNITYSDK_OFFSET(0x16F15D20)

inline static constexpr unsigned int EKKBCCGFNKL_TypeDefinitionIndex = 82591;

	class EKKBCCGFNKL : public ::System::Object
	{
	public:
		::NGHNHALBLIC* AOJNPFLBOGA; // 0x10
		::KGCLMGEDEJE* IPAOJGIJDBA; // 0x18
		::APFLEBPPFBN* HINDODOFCLK; // 0x20
		::System::Func_3<::System::UInt32, ::System::UInt32, ::System::Boolean>* GHBNOKDHOFM; // 0x28
		::LLAJMFHDHNK* ALMIHDCMPHG; // 0x30
		::EGAHIHLIIFL* OCJICKIMNKB; // 0x38
		::AEBOHHAHKCI* LAKAJLPIHLC; // 0x40
		::LCFCELMIGKC* CFKHOKPGGCA; // 0x48
		::System::Void _ctor(::KGCLMGEDEJE* a1, ::APFLEBPPFBN* a2, ::EGAHIHLIIFL* a3, ::LLAJMFHDHNK* a4, ::AEBOHHAHKCI* a5, ::NGHNHALBLIC* a6, ::LCFCELMIGKC* a7, ::System::Func_3<::System::UInt32, ::System::UInt32, ::System::Boolean>* a8)
		{
			return ((::System::Void(*)(::PVOID, ::KGCLMGEDEJE*, ::APFLEBPPFBN*, ::EGAHIHLIIFL*, ::LLAJMFHDHNK*, ::AEBOHHAHKCI*, ::NGHNHALBLIC*, ::LCFCELMIGKC*, ::System::Func_3<::System::UInt32, ::System::UInt32, ::System::Boolean>*))((::PBYTE)hIl2Cpp + EKKBCCGFNKL_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8);
		}

		::OOOKBJMLIPC* BPNJBGFNBFB(::HKFPKFFNFLK a1, ::RPG::GameCore::FixPoint a2, ::RPG::GameCore::BangbooVsChenlingDamage a3, ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig* a4, ::RPG::GameCore::BangbooVsChenlingKillPresentation a5)
		{
			return ((::OOOKBJMLIPC*(*)(::PVOID, ::HKFPKFFNFLK, ::RPG::GameCore::FixPoint, ::RPG::GameCore::BangbooVsChenlingDamage, ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig*, ::RPG::GameCore::BangbooVsChenlingKillPresentation))((::PBYTE)hIl2Cpp + EKKBCCGFNKL_BPNJBGFNBFB_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::OOOKBJMLIPC* BPNJBGFNBFB_1(::HKFPKFFNFLK a1, ::RPG::GameCore::FixPoint a2, ::RPG::GameCore::BangbooVsChenlingDamage a3, ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig* a4, ::RPG::GameCore::BangbooVsChenlingKillPresentation a5, ::System::Collections::Generic::HashSet_1<::System::ValueTuple_2<::System::Int32, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingEffectHintKind>>* a6)
		{
			return ((::OOOKBJMLIPC*(*)(::PVOID, ::HKFPKFFNFLK, ::RPG::GameCore::FixPoint, ::RPG::GameCore::BangbooVsChenlingDamage, ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig*, ::RPG::GameCore::BangbooVsChenlingKillPresentation, ::System::Collections::Generic::HashSet_1<::System::ValueTuple_2<::System::Int32, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingEffectHintKind>>*))((::PBYTE)hIl2Cpp + EKKBCCGFNKL_BPNJBGFNBFB_1_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

		::OOOKBJMLIPC* BMFCEJIILOG(::HKFPKFFNFLK a1, ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig* a2, ::RPG::GameCore::BangbooVsChenlingKillPresentation a3)
		{
			return ((::OOOKBJMLIPC*(*)(::PVOID, ::HKFPKFFNFLK, ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig*, ::RPG::GameCore::BangbooVsChenlingKillPresentation))((::PBYTE)hIl2Cpp + EKKBCCGFNKL_BMFCEJIILOG_OFFSET))(this, a1, a2, a3);
		}

		::System::Void HJBPCHIBILK(::AOPFJGOELGI* a1, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingEffectHintKind a2, ::System::Collections::Generic::HashSet_1<::System::ValueTuple_2<::System::Int32, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingEffectHintKind>>* a3)
		{
			return ((::System::Void(*)(::PVOID, ::AOPFJGOELGI*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingEffectHintKind, ::System::Collections::Generic::HashSet_1<::System::ValueTuple_2<::System::Int32, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingEffectHintKind>>*))((::PBYTE)hIl2Cpp + EKKBCCGFNKL_HJBPCHIBILK_OFFSET))(this, a1, a2, a3);
		}

		static ::OOOKBJMLIPC* KGOGAAONHMI(::HKFPKFFNFLK a1, ::RPG::GameCore::FixPoint a2)
		{
			return ((::OOOKBJMLIPC*(*)(::HKFPKFFNFLK, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + EKKBCCGFNKL_KGOGAAONHMI_OFFSET))(a1, a2);
		}

		static ::System::Boolean NKHBCJNIJIB(::GEIFBFHLGEC* a1)
		{
			return ((::System::Boolean(*)(::GEIFBFHLGEC*))((::PBYTE)hIl2Cpp + EKKBCCGFNKL_NKHBCJNIJIB_OFFSET))(a1);
		}

		static ::OOOKBJMLIPC* PAICPNJINBI(::RPG::GameCore::FixPoint a1)
		{
			return ((::OOOKBJMLIPC*(*)(::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + EKKBCCGFNKL_PAICPNJINBI_OFFSET))(a1);
		}

		::System::Void FLHMEDINBLO(::HKFPKFFNFLK a1, ::OOOKBJMLIPC* a2, ::System::Boolean a3, ::RPG::GameCore::BangbooVsChenlingKillPresentation a4)
		{
			return ((::System::Void(*)(::PVOID, ::HKFPKFFNFLK, ::OOOKBJMLIPC*, ::System::Boolean, ::RPG::GameCore::BangbooVsChenlingKillPresentation))((::PBYTE)hIl2Cpp + EKKBCCGFNKL_FLHMEDINBLO_OFFSET))(this, a1, a2, a3, a4);
		}

	};
