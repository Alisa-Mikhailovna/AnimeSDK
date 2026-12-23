#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonInventoryTabType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FPGGGNFAJBF_IKJJACPOPOL_CAGHDFCGOPN.h"
#include "unitysdk/R3/Unit.h"
class ABOFEACHGAL;
class AMHDFEBCLJK_JKFDLNOKDBA;
class BGIOALBOEEE;
class CNBNDIABOEF;
class CPJMIBDGOEN;
class IENOIGHMEKO_EFGCGMOCNPA;
class IFNNDOEIBOP;
class JBGDHKMFBLI;
class JDJIDCGFMNA;
class JDNPGMPPNLM;
class OKLPCAANEEC;
class OLJOACODPFO;
namespace ObservableCollections { template <typename T> class ObservableList_1; }
namespace System { class String; }

#define FPGGGNFAJBF_IKJJACPOPOL_BGKMAGHGLBH_OFFSET UNITYSDK_OFFSET(0x17347E70)
#define FPGGGNFAJBF_IKJJACPOPOL_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x173477F0)
#define FPGGGNFAJBF_IKJJACPOPOL_CFOJAHDINIP_OFFSET UNITYSDK_OFFSET(0x173481D0)
#define FPGGGNFAJBF_IKJJACPOPOL_CIABKDJICFD_OFFSET UNITYSDK_OFFSET(0x17347FE0)
#define FPGGGNFAJBF_IKJJACPOPOL_CTOR_OFFSET UNITYSDK_OFFSET(0x173477D0)
#define FPGGGNFAJBF_IKJJACPOPOL_NLANNFCOMEM_OFFSET UNITYSDK_OFFSET(0x17348390)

inline static constexpr unsigned int FPGGGNFAJBF_IKJJACPOPOL_TypeDefinitionIndex = 86637;

	class FPGGGNFAJBF_IKJJACPOPOL : public ::System::Object
	{
	public:
		::IENOIGHMEKO_EFGCGMOCNPA* FPAEBLKDDHI; // 0x10
		::JBGDHKMFBLI* LHKJODAIEAJ; // 0x18
		::AMHDFEBCLJK_JKFDLNOKDBA* FCMAEHONEIM; // 0x20
		::ABOFEACHGAL* MPFFGNPIDOA; // 0x28
		::BGIOALBOEEE* FPNMIGDJBIE; // 0x30
		::System::Void _ctor(::BGIOALBOEEE* a1, ::ABOFEACHGAL* a2, ::JBGDHKMFBLI* a3, ::IENOIGHMEKO_EFGCGMOCNPA* a4, ::AMHDFEBCLJK_JKFDLNOKDBA* a5)
		{
			return ((::System::Void(*)(::PVOID, ::BGIOALBOEEE*, ::ABOFEACHGAL*, ::JBGDHKMFBLI*, ::IENOIGHMEKO_EFGCGMOCNPA*, ::AMHDFEBCLJK_JKFDLNOKDBA*))((::PBYTE)hIl2Cpp + FPGGGNFAJBF_IKJJACPOPOL_CTOR_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::OLJOACODPFO* BPLPBPMEODA(::JDNPGMPPNLM* a1, ::System::Boolean a2, ::System::Boolean a3)
		{
			return ((::OLJOACODPFO*(*)(::PVOID, ::JDNPGMPPNLM*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + FPGGGNFAJBF_IKJJACPOPOL_BPLPBPMEODA_OFFSET))(this, a1, a2, a3);
		}

		::CNBNDIABOEF* BGKMAGHGLBH(::Il2CppArray<::System::UInt32>* a1, ::Il2CppArray<::System::UInt32>* a2, ::RPG::Client::DiceyDungeon::DiceyDungeonInventoryTabType a3)
		{
			return ((::CNBNDIABOEF*(*)(::PVOID, ::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::System::UInt32>*, ::RPG::Client::DiceyDungeon::DiceyDungeonInventoryTabType))((::PBYTE)hIl2Cpp + FPGGGNFAJBF_IKJJACPOPOL_BGKMAGHGLBH_OFFSET))(this, a1, a2, a3);
		}

		::System::Void CIABKDJICFD(::Il2CppArray<::System::UInt32>* a1, ::Il2CppArray<::System::UInt32>* a2, ::ObservableCollections::ObservableList_1<::CPJMIBDGOEN*>* a3, ::ObservableCollections::ObservableList_1<::IFNNDOEIBOP*>* a4, ::CNBNDIABOEF* a5, ::CNBNDIABOEF* a6)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::System::UInt32>*, ::ObservableCollections::ObservableList_1<::CPJMIBDGOEN*>*, ::ObservableCollections::ObservableList_1<::IFNNDOEIBOP*>*, ::CNBNDIABOEF*, ::CNBNDIABOEF*))((::PBYTE)hIl2Cpp + FPGGGNFAJBF_IKJJACPOPOL_CIABKDJICFD_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

		static ::FPGGGNFAJBF_IKJJACPOPOL_CAGHDFCGOPN CFOJAHDINIP(::OKLPCAANEEC* a1)
		{
			return ((::FPGGGNFAJBF_IKJJACPOPOL_CAGHDFCGOPN(*)(::OKLPCAANEEC*))((::PBYTE)hIl2Cpp + FPGGGNFAJBF_IKJJACPOPOL_CFOJAHDINIP_OFFSET))(a1);
		}

		::System::String* NLANNFCOMEM(::JDNPGMPPNLM* a1, ::JDJIDCGFMNA* a2)
		{
			return ((::System::String*(*)(::PVOID, ::JDNPGMPPNLM*, ::JDJIDCGFMNA*))((::PBYTE)hIl2Cpp + FPGGGNFAJBF_IKJJACPOPOL_NLANNFCOMEM_OFFSET))(this, a1, a2);
		}

	};
