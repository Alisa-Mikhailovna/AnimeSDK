#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/INGNCPPMOFG.h"
#include "unitysdk/RPG/GameCore/OperationType.h"
#include "unitysdk/System/Object.h"
class FPBPHFDOEOM;
class HPLNOGAJHKC;
class JMHDGNNIFCA;
class OKFLAHFIBCM;
namespace RPG::GameCore { class BattleInstance; }
namespace RPG::GameCore { class BattleLineupData; }
namespace RPG::GameCore { class TurnBasedGameMode; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JDGIIPJCPID_CIODEELKNPC_OFFSET UNITYSDK_OFFSET(0xBFEED40)
#define JDGIIPJCPID_CTOR_1_OFFSET UNITYSDK_OFFSET(0xBFECCD0)
#define JDGIIPJCPID_CTOR_OFFSET UNITYSDK_OFFSET(0xBFECC10)
#define JDGIIPJCPID_DAMECECDJHH_OFFSET UNITYSDK_OFFSET(0xBFEEE00)
#define JDGIIPJCPID_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBFEE420)
#define JDGIIPJCPID_DJKNAOANOCG_OFFSET UNITYSDK_OFFSET(0xBFEF250)
#define JDGIIPJCPID_EICNMIBJMIB_OFFSET UNITYSDK_OFFSET(0xBFEE470)
#define JDGIIPJCPID_GET_OPERATIONLIST_OFFSET UNITYSDK_OFFSET(0xBFF1CA0)
#define JDGIIPJCPID_GET_SNAPSHOTHASHLIST_OFFSET UNITYSDK_OFFSET(0xBFF1CE0)
#define JDGIIPJCPID_GET_SNAPSHOTLIST_OFFSET UNITYSDK_OFFSET(0xBFF1CC0)
#define JDGIIPJCPID_GJKKKDDMOOM_OFFSET UNITYSDK_OFFSET(0xBFEE340)
#define JDGIIPJCPID_HCPELJHADCI_OFFSET UNITYSDK_OFFSET(0xBFF1A80)
#define JDGIIPJCPID_HIPCDOCEEEE_OFFSET UNITYSDK_OFFSET(0xBFF1B60)
#define JDGIIPJCPID_HMPDCLHIPHI_OFFSET UNITYSDK_OFFSET(0xBFEF510)
#define JDGIIPJCPID_IPFDGAKOGOA_OFFSET UNITYSDK_OFFSET(0xBFEE4D0)
#define JDGIIPJCPID_KMAFJACMGHD_OFFSET UNITYSDK_OFFSET(0xBFEF140)
#define JDGIIPJCPID_KPEANPONMII_OFFSET UNITYSDK_OFFSET(0xBFEED00)
#define JDGIIPJCPID_MPBCMOIFPGB_OFFSET UNITYSDK_OFFSET(0xBFEE8B0)
#define JDGIIPJCPID_NIPBGMJLFNC_OFFSET UNITYSDK_OFFSET(0xBFF18A0)
#define JDGIIPJCPID_OHNBANJEPJL_OFFSET UNITYSDK_OFFSET(0xBFEF190)
#define JDGIIPJCPID_SET_OPERATIONLIST_OFFSET UNITYSDK_OFFSET(0xBFF1CB0)
#define JDGIIPJCPID_SET_SNAPSHOTHASHLIST_OFFSET UNITYSDK_OFFSET(0xBFF1CF0)
#define JDGIIPJCPID_SET_SNAPSHOTLIST_OFFSET UNITYSDK_OFFSET(0xBFF1CD0)

inline static constexpr unsigned int JDGIIPJCPID_TypeDefinitionIndex = 61419;

	class JDGIIPJCPID : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::UInt32>* _SnapshotHashList_k__BackingField; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::HPLNOGAJHKC*>* AAFJGBFJFHE; // 0x18
		::RPG::GameCore::BattleLineupData* PCIGECMCAJM; // 0x20
		::Il2CppArray<::JMHDGNNIFCA*>* _SnapshotList_k__BackingField; // 0x28
		::JMHDGNNIFCA* ENFNBBJHLEM; // 0x30
		::System::Collections::Generic::List_1<::INGNCPPMOFG>* _OperationList_k__BackingField; // 0x38
		::System::Int32 PFIPKLJOPLJ; // 0x40
		::System::UInt32 BBFPALEAHAE; // 0x44
		::System::UInt32 DPDNOGAGALP; // 0x48
		::System::Int32 ADFKGHILJKL; // 0x4C
		::System::UInt32 NJIOMOHBILM; // 0x50
		::System::UInt32 FFLDMJCEMDC; // 0x54
		::System::UInt32 CFOIPGKACMJ; // 0x58
		::System::UInt32 ABNPHONMCEP; // 0x5C
		::System::UInt32 HNEIIAGADGO; // 0x60
		::System::UInt32 FIMNPJLNLEE; // 0x64
		::System::UInt32 BIIEFLDLGLL; // 0x68
		::System::UInt32 BIDGBCELLJK; // 0x6C
		::System::Boolean IIHAKBBPLEK; // 0x70
		::System::Boolean LJPCGDPEGFO; // 0x71
		::System::Boolean DEBAOCJBBNB; // 0x72
		::System::Boolean NIMOCMOJGGJ; // 0x73
		::System::Int32 PMIPHKEANNP; // 0x74
		// static const ::System::Object BFGBPLIKBDH; // 0x0
		// static const ::System::Object PGOJGJJODGJ; // 0x0
		// static const ::System::Object IIOIMBNIGAF; // 0x0
		// static const ::System::Object AAMDFIGCPHE; // 0x0
		// static const ::System::Object GGDIAEKELMG; // 0x0
		// static const ::System::Object APBBHNCDGDA; // 0x0
		// static const ::System::Object BODGLNBDCMH; // 0x0
		// static const ::System::Object GJDEDGFBBLD; // 0x0
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JDGIIPJCPID_CTOR_OFFSET))(this, a1);
		}

		::System::Void _ctor_1(::OKFLAHFIBCM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::OKFLAHFIBCM*))((::PBYTE)hIl2Cpp + JDGIIPJCPID_CTOR_1_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDGIIPJCPID_DISPOSE_OFFSET))(this);
		}

		::System::Void EICNMIBJMIB(::System::UInt32 a1, ::System::UInt32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + JDGIIPJCPID_EICNMIBJMIB_OFFSET))(this, a1, a2);
		}

		::System::Void IPFDGAKOGOA(::RPG::GameCore::TurnBasedGameMode* a1, ::System::UInt32 a2, ::System::UInt32 a3, ::RPG::GameCore::OperationType a4, ::System::Int32 a5, ::System::UInt32 a6, ::System::String* a7)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TurnBasedGameMode*, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::OperationType, ::System::Int32, ::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + JDGIIPJCPID_IPFDGAKOGOA_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7);
		}

		::System::Void MPBCMOIFPGB(::RPG::GameCore::BattleInstance* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::BattleInstance*))((::PBYTE)hIl2Cpp + JDGIIPJCPID_MPBCMOIFPGB_OFFSET))(this, a1);
		}

		::FPBPHFDOEOM* KPEANPONMII()
		{
			return ((::FPBPHFDOEOM*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDGIIPJCPID_KPEANPONMII_OFFSET))(this);
		}

		static ::System::String* CIODEELKNPC()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + JDGIIPJCPID_CIODEELKNPC_OFFSET))();
		}

		static ::System::String* DAMECECDJHH()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + JDGIIPJCPID_DAMECECDJHH_OFFSET))();
		}

		::System::Void KMAFJACMGHD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDGIIPJCPID_KMAFJACMGHD_OFFSET))(this);
		}

		::Il2CppArray<::System::Byte>* DJKNAOANOCG(::System::Int32 a1, ::System::Int32 a2)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + JDGIIPJCPID_DJKNAOANOCG_OFFSET))(this, a1, a2);
		}

		::System::Void NIPBGMJLFNC(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + JDGIIPJCPID_NIPBGMJLFNC_OFFSET))(this, a1, a2, a3);
		}

		::OKFLAHFIBCM* HMPDCLHIPHI(::System::Int32 a1, ::System::Int32 a2)
		{
			return ((::OKFLAHFIBCM*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + JDGIIPJCPID_HMPDCLHIPHI_OFFSET))(this, a1, a2);
		}

		::JMHDGNNIFCA* HIPCDOCEEEE(::System::Int32 a1)
		{
			return ((::JMHDGNNIFCA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JDGIIPJCPID_HIPCDOCEEEE_OFFSET))(this, a1);
		}

		::Il2CppArray<::System::Byte>* HCPELJHADCI()
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDGIIPJCPID_HCPELJHADCI_OFFSET))(this);
		}

		::System::Void OHNBANJEPJL(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + JDGIIPJCPID_OHNBANJEPJL_OFFSET))(this, a1);
		}

		::System::Int32 GJKKKDDMOOM(::System::Int32 a1)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JDGIIPJCPID_GJKKKDDMOOM_OFFSET))(this, a1);
		}

		::System::Collections::Generic::List_1<::INGNCPPMOFG>* get_OperationList()
		{
			return ((::System::Collections::Generic::List_1<::INGNCPPMOFG>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDGIIPJCPID_GET_OPERATIONLIST_OFFSET))(this);
		}

		::System::Void set_OperationList(::System::Collections::Generic::List_1<::INGNCPPMOFG>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::INGNCPPMOFG>*))((::PBYTE)hIl2Cpp + JDGIIPJCPID_SET_OPERATIONLIST_OFFSET))(this, a1);
		}

		::Il2CppArray<::JMHDGNNIFCA*>* get_SnapshotList()
		{
			return ((::Il2CppArray<::JMHDGNNIFCA*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDGIIPJCPID_GET_SNAPSHOTLIST_OFFSET))(this);
		}

		::System::Void set_SnapshotList(::Il2CppArray<::JMHDGNNIFCA*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::JMHDGNNIFCA*>*))((::PBYTE)hIl2Cpp + JDGIIPJCPID_SET_SNAPSHOTLIST_OFFSET))(this, a1);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* get_SnapshotHashList()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDGIIPJCPID_GET_SNAPSHOTHASHLIST_OFFSET))(this);
		}

		::System::Void set_SnapshotHashList(::System::Collections::Generic::List_1<::System::UInt32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + JDGIIPJCPID_SET_SNAPSHOTHASHLIST_OFFSET))(this, a1);
		}

	};
