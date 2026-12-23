#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FAFFMDBPCGJ_JOMJHGJFAIJ.h"
#include "unitysdk/FAFFMDBPCGJ_OPFKCIBNAJM.h"
class FAFFMDBPCGJ_MFPNGOAFNMN;
class FAFFMDBPCGJ_NLBBIIFEBIE;
class FiveDimRenderingItem;
class INMMPMDELKE;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }

#define FAFFMDBPCGJ_MLIIMONHCPP_ABMHALPCCFE_OFFSET UNITYSDK_OFFSET(0x17066020)
#define FAFFMDBPCGJ_MLIIMONHCPP_ABPOLNLIIOO_OFFSET UNITYSDK_OFFSET(0x17063FC0)
#define FAFFMDBPCGJ_MLIIMONHCPP_BJODLBFDLHN_OFFSET UNITYSDK_OFFSET(0x17063310)
#define FAFFMDBPCGJ_MLIIMONHCPP_BKFIDAJDKHI_OFFSET UNITYSDK_OFFSET(0x17065CE0)
#define FAFFMDBPCGJ_MLIIMONHCPP_BNFAFBJCCIK_OFFSET UNITYSDK_OFFSET(0x17063360)
#define FAFFMDBPCGJ_MLIIMONHCPP_CHIKJGLJGPB_OFFSET UNITYSDK_OFFSET(0x17067670)
#define FAFFMDBPCGJ_MLIIMONHCPP_CTOR_OFFSET UNITYSDK_OFFSET(0x1705AE60)
#define FAFFMDBPCGJ_MLIIMONHCPP_DBMKIPBOGAB_OFFSET UNITYSDK_OFFSET(0x17064AF0)
#define FAFFMDBPCGJ_MLIIMONHCPP_DMJNKODIBBE_OFFSET UNITYSDK_OFFSET(0x17064880)
#define FAFFMDBPCGJ_MLIIMONHCPP_GET_ACTIVEITEMCOUNT_OFFSET UNITYSDK_OFFSET(0x17067400)
#define FAFFMDBPCGJ_MLIIMONHCPP_GET_CALCULATIONGENERATION_OFFSET UNITYSDK_OFFSET(0x17067420)
#define FAFFMDBPCGJ_MLIIMONHCPP_GET_DIRECTIONGENERATION_OFFSET UNITYSDK_OFFSET(0x17067440)
#define FAFFMDBPCGJ_MLIIMONHCPP_GHBOPNOBOJC_OFFSET UNITYSDK_OFFSET(0x17064560)
#define FAFFMDBPCGJ_MLIIMONHCPP_GKKPAONAENM_OFFSET UNITYSDK_OFFSET(0x170650D0)
#define FAFFMDBPCGJ_MLIIMONHCPP_GKNLBDBDODG_OFFSET UNITYSDK_OFFSET(0x17067460)
#define FAFFMDBPCGJ_MLIIMONHCPP_HNFEDGAKING_OFFSET UNITYSDK_OFFSET(0x17067720)
#define FAFFMDBPCGJ_MLIIMONHCPP_KEBHGNHMMBP_OFFSET UNITYSDK_OFFSET(0x17064670)
#define FAFFMDBPCGJ_MLIIMONHCPP_KHFDJEGNFMO_OFFSET UNITYSDK_OFFSET(0x17062140)
#define FAFFMDBPCGJ_MLIIMONHCPP_NAGADEEMABM_OFFSET UNITYSDK_OFFSET(0x1705C530)
#define FAFFMDBPCGJ_MLIIMONHCPP_OGGENAFFDIF_OFFSET UNITYSDK_OFFSET(0x170623A0)
#define FAFFMDBPCGJ_MLIIMONHCPP_OLALJFOCEBM_OFFSET UNITYSDK_OFFSET(0x170622A0)
#define FAFFMDBPCGJ_MLIIMONHCPP_PDPBNJDDNFB_OFFSET UNITYSDK_OFFSET(0x17062D70)
#define FAFFMDBPCGJ_MLIIMONHCPP_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x1705B890)
#define FAFFMDBPCGJ_MLIIMONHCPP_SET_ACTIVEITEMCOUNT_OFFSET UNITYSDK_OFFSET(0x17067410)
#define FAFFMDBPCGJ_MLIIMONHCPP_SET_CALCULATIONGENERATION_OFFSET UNITYSDK_OFFSET(0x17067430)
#define FAFFMDBPCGJ_MLIIMONHCPP_SET_DIRECTIONGENERATION_OFFSET UNITYSDK_OFFSET(0x17067450)

inline static constexpr unsigned int FAFFMDBPCGJ_MLIIMONHCPP_TypeDefinitionIndex = 80307;

	class FAFFMDBPCGJ_MLIIMONHCPP : public ::System::Object
	{
	public:
		::System::Collections::Generic::Stack_1<::System::Collections::Generic::List_1<::FiveDimRenderingItem*>*>* BMLAABKEEMN; // 0x10
		::System::Collections::Generic::List_1<::FiveDimRenderingItem*>* NDLBHGMFOAH; // 0x18
		::System::Collections::Generic::Dictionary_2<::FiveDimRenderingItem*, ::System::Object*>* EKFAKJOHBIO; // 0x20
		::System::Collections::Generic::Dictionary_2<::FiveDimRenderingItem*, ::System::Object*>* ONNAFNGPDPC; // 0x28
		::System::Collections::Generic::List_1<::System::Object*>* GCNPLBDPHLK; // 0x30
		::System::Collections::Generic::Dictionary_2<::INMMPMDELKE*, ::System::Object*>* CGCCGOIPAKE; // 0x38
		::System::Collections::Generic::List_1<::System::Object*>* GKBMDOMJFFP; // 0x40
		::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Object*>* ANKJKGBOEBC; // 0x48
		::System::UInt32 _DirectionGeneration_k__BackingField; // 0x50
		::System::Int32 _ActiveItemCount_k__BackingField; // 0x54
		::System::UInt32 _CalculationGeneration_k__BackingField; // 0x58
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFFMDBPCGJ_MLIIMONHCPP_CTOR_OFFSET))(this);
		}

		::System::Int32 get_ActiveItemCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFFMDBPCGJ_MLIIMONHCPP_GET_ACTIVEITEMCOUNT_OFFSET))(this);
		}

		::System::Void set_ActiveItemCount(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FAFFMDBPCGJ_MLIIMONHCPP_SET_ACTIVEITEMCOUNT_OFFSET))(this, a1);
		}

		::System::UInt32 get_CalculationGeneration()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFFMDBPCGJ_MLIIMONHCPP_GET_CALCULATIONGENERATION_OFFSET))(this);
		}

		::System::Void set_CalculationGeneration(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FAFFMDBPCGJ_MLIIMONHCPP_SET_CALCULATIONGENERATION_OFFSET))(this, a1);
		}

		::System::UInt32 get_DirectionGeneration()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFFMDBPCGJ_MLIIMONHCPP_GET_DIRECTIONGENERATION_OFFSET))(this);
		}

		::System::Void set_DirectionGeneration(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FAFFMDBPCGJ_MLIIMONHCPP_SET_DIRECTIONGENERATION_OFFSET))(this, a1);
		}

		::System::Void KHFDJEGNFMO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFFMDBPCGJ_MLIIMONHCPP_KHFDJEGNFMO_OFFSET))(this);
		}

		::System::Void BJODLBFDLHN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFFMDBPCGJ_MLIIMONHCPP_BJODLBFDLHN_OFFSET))(this);
		}

		::System::Void GHBOPNOBOJC(::FiveDimRenderingItem* a1)
		{
			return ((::System::Void(*)(::PVOID, ::FiveDimRenderingItem*))((::PBYTE)hIl2Cpp + FAFFMDBPCGJ_MLIIMONHCPP_GHBOPNOBOJC_OFFSET))(this, a1);
		}

		::FiveDimRenderingItem* BNFAFBJCCIK(::System::Int32 a1)
		{
			return ((::FiveDimRenderingItem*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FAFFMDBPCGJ_MLIIMONHCPP_BNFAFBJCCIK_OFFSET))(this, a1);
		}

		::System::Collections::Generic::List_1<::FiveDimRenderingItem*>* CHIKJGLJGPB()
		{
			return ((::System::Collections::Generic::List_1<::FiveDimRenderingItem*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFFMDBPCGJ_MLIIMONHCPP_CHIKJGLJGPB_OFFSET))(this);
		}

		::FAFFMDBPCGJ_MFPNGOAFNMN* DMJNKODIBBE(::FAFFMDBPCGJ_OPFKCIBNAJM a1)
		{
			return ((::FAFFMDBPCGJ_MFPNGOAFNMN*(*)(::PVOID, ::FAFFMDBPCGJ_OPFKCIBNAJM))((::PBYTE)hIl2Cpp + FAFFMDBPCGJ_MLIIMONHCPP_DMJNKODIBBE_OFFSET))(this, a1);
		}

		::System::Boolean DBMKIPBOGAB(::FAFFMDBPCGJ_OPFKCIBNAJM a1, ::FAFFMDBPCGJ_MFPNGOAFNMN* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::FAFFMDBPCGJ_OPFKCIBNAJM, ::FAFFMDBPCGJ_MFPNGOAFNMN*))((::PBYTE)hIl2Cpp + FAFFMDBPCGJ_MLIIMONHCPP_DBMKIPBOGAB_OFFSET))(this, a1, a2);
		}

		::System::Boolean OLALJFOCEBM()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFFMDBPCGJ_MLIIMONHCPP_OLALJFOCEBM_OFFSET))(this);
		}

		::System::Void ABPOLNLIIOO(::FAFFMDBPCGJ_OPFKCIBNAJM a1)
		{
			return ((::System::Void(*)(::PVOID, ::FAFFMDBPCGJ_OPFKCIBNAJM))((::PBYTE)hIl2Cpp + FAFFMDBPCGJ_MLIIMONHCPP_ABPOLNLIIOO_OFFSET))(this, a1);
		}

		::System::Void PDPBNJDDNFB(::FAFFMDBPCGJ_OPFKCIBNAJM a1)
		{
			return ((::System::Void(*)(::PVOID, ::FAFFMDBPCGJ_OPFKCIBNAJM))((::PBYTE)hIl2Cpp + FAFFMDBPCGJ_MLIIMONHCPP_PDPBNJDDNFB_OFFSET))(this, a1);
		}

		::System::Boolean KEBHGNHMMBP(::FiveDimRenderingItem* a1, ::FAFFMDBPCGJ_JOMJHGJFAIJ a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::FiveDimRenderingItem*, ::FAFFMDBPCGJ_JOMJHGJFAIJ))((::PBYTE)hIl2Cpp + FAFFMDBPCGJ_MLIIMONHCPP_KEBHGNHMMBP_OFFSET))(this, a1, a2);
		}

		::System::Boolean GKKPAONAENM(::FiveDimRenderingItem* a1, ::FAFFMDBPCGJ_NLBBIIFEBIE* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::FiveDimRenderingItem*, ::FAFFMDBPCGJ_NLBBIIFEBIE*))((::PBYTE)hIl2Cpp + FAFFMDBPCGJ_MLIIMONHCPP_GKKPAONAENM_OFFSET))(this, a1, a2);
		}

		::System::Boolean BKFIDAJDKHI(::INMMPMDELKE* a1, ::System::Int32 a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::INMMPMDELKE*, ::System::Int32))((::PBYTE)hIl2Cpp + FAFFMDBPCGJ_MLIIMONHCPP_BKFIDAJDKHI_OFFSET))(this, a1, a2);
		}

		::System::Void ABMHALPCCFE(::INMMPMDELKE* a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::INMMPMDELKE*, ::System::Int32))((::PBYTE)hIl2Cpp + FAFFMDBPCGJ_MLIIMONHCPP_ABMHALPCCFE_OFFSET))(this, a1, a2);
		}

		::System::Void NAGADEEMABM(::FiveDimRenderingItem* a1)
		{
			return ((::System::Void(*)(::PVOID, ::FiveDimRenderingItem*))((::PBYTE)hIl2Cpp + FAFFMDBPCGJ_MLIIMONHCPP_NAGADEEMABM_OFFSET))(this, a1);
		}

		::System::Void OGGENAFFDIF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFFMDBPCGJ_MLIIMONHCPP_OGGENAFFDIF_OFFSET))(this);
		}

		::System::Void PJPFIHFAHGO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFFMDBPCGJ_MLIIMONHCPP_PJPFIHFAHGO_OFFSET))(this);
		}

		::System::Void GKNLBDBDODG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFFMDBPCGJ_MLIIMONHCPP_GKNLBDBDODG_OFFSET))(this);
		}

		::System::Void HNFEDGAKING(::FAFFMDBPCGJ_MFPNGOAFNMN* a1)
		{
			return ((::System::Void(*)(::PVOID, ::FAFFMDBPCGJ_MFPNGOAFNMN*))((::PBYTE)hIl2Cpp + FAFFMDBPCGJ_MLIIMONHCPP_HNFEDGAKING_OFFSET))(this, a1);
		}

	};
