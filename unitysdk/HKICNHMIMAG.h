#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OCMPJEJADKO.h"
#include "unitysdk/System/Object.h"
namespace System::Collections::Generic { template <typename T1, typename T2> class IReadOnlyDictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define HKICNHMIMAG_CTOR_OFFSET UNITYSDK_OFFSET(0x17816E00)
#define HKICNHMIMAG_GDAADICJAOH_OFFSET UNITYSDK_OFFSET(0x17816D40)
#define HKICNHMIMAG_GET_BANGBOOCOMBINECOUNTLIST_OFFSET UNITYSDK_OFFSET(0x17816DE0)
#define HKICNHMIMAG_GET_BANGBOOCOUNTATENDLIST_OFFSET UNITYSDK_OFFSET(0x17816DB0)
#define HKICNHMIMAG_GET_BANGBOODAMAGE_OFFSET UNITYSDK_OFFSET(0x17816D10)
#define HKICNHMIMAG_GET_BANGBOODEATHCOUNTLIST_OFFSET UNITYSDK_OFFSET(0x17816DD0)
#define HKICNHMIMAG_GET_BANGBOOPLACECOUNTLIST_OFFSET UNITYSDK_OFFSET(0x17816DC0)
#define HKICNHMIMAG_GET_BANGBOOTOTALVALUE_OFFSET UNITYSDK_OFFSET(0x17816D70)
#define HKICNHMIMAG_GET_CARTTRIGGERCOUNT_OFFSET UNITYSDK_OFFSET(0x17816D90)
#define HKICNHMIMAG_GET_COMBINEBANGBOOCOUNT_OFFSET UNITYSDK_OFFSET(0x17816CE0)
#define HKICNHMIMAG_GET_COSTPOWER_OFFSET UNITYSDK_OFFSET(0x17816D00)
#define HKICNHMIMAG_GET_COSTTIME_OFFSET UNITYSDK_OFFSET(0x17816D50)
#define HKICNHMIMAG_GET_ENERGYATEND_OFFSET UNITYSDK_OFFSET(0x17816D60)
#define HKICNHMIMAG_GET_ENERGYFROMBANGBOO_OFFSET UNITYSDK_OFFSET(0x17816D30)
#define HKICNHMIMAG_GET_ENERGYFROMLEVEL_OFFSET UNITYSDK_OFFSET(0x17816D20)
#define HKICNHMIMAG_GET_EVOLVEBANGBOOCOUNT_OFFSET UNITYSDK_OFFSET(0x17816CF0)
#define HKICNHMIMAG_GET_MAXSIMULTANEOUSBANGBOOIDCOUNT_OFFSET UNITYSDK_OFFSET(0x17816D80)
#define HKICNHMIMAG_GET_PLACEBANGBOOCOUNT_OFFSET UNITYSDK_OFFSET(0x17816CC0)
#define HKICNHMIMAG_GET_REMOVEBANGBOOCOUNT_OFFSET UNITYSDK_OFFSET(0x17816CD0)
#define HKICNHMIMAG_GET_STARTBANGBOOIDLIST_OFFSET UNITYSDK_OFFSET(0x17816DF0)
#define HKICNHMIMAG_GET_TACTICSBANGBOOKILLCOUNT_OFFSET UNITYSDK_OFFSET(0x17816DA0)

inline static constexpr unsigned int HKICNHMIMAG_TypeDefinitionIndex = 82753;

	class HKICNHMIMAG : public ::System::Object
	{
	public:
		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* _StartBangbooIdList_k__BackingField; // 0x10
		::System::Collections::Generic::IReadOnlyList_1<::OCMPJEJADKO>* _BangbooCountAtEndList_k__BackingField; // 0x18
		::System::Collections::Generic::IReadOnlyList_1<::OCMPJEJADKO>* _BangbooPlaceCountList_k__BackingField; // 0x20
		::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt32, ::System::UInt32>* _BangbooDamage_k__BackingField; // 0x28
		::System::Collections::Generic::IReadOnlyList_1<::OCMPJEJADKO>* _BangbooCombineCountList_k__BackingField; // 0x30
		::System::Collections::Generic::IReadOnlyList_1<::OCMPJEJADKO>* _BangbooDeathCountList_k__BackingField; // 0x38
		::System::UInt32 _EnergyFromLevel_k__BackingField; // 0x40
		::System::UInt32 _MaxSimultaneousBangbooIdCount_k__BackingField; // 0x44
		::System::UInt32 _EnergyAtEnd_k__BackingField; // 0x48
		::System::UInt32 _EvolveBangbooCount_k__BackingField; // 0x4C
		::System::UInt32 _PlaceBangbooCount_k__BackingField; // 0x50
		::System::UInt32 _CombineBangbooCount_k__BackingField; // 0x54
		::System::UInt32 _CostTime_k__BackingField; // 0x58
		::System::UInt32 _TacticsBangbooKillCount_k__BackingField; // 0x5C
		::System::UInt32 _RemoveBangbooCount_k__BackingField; // 0x60
		::System::UInt32 _CartTriggerCount_k__BackingField; // 0x64
		::System::UInt32 _EnergyFromBangboo_k__BackingField; // 0x68
		::System::UInt32 _BangbooTotalValue_k__BackingField; // 0x6C
		::System::UInt32 _CostPower_k__BackingField; // 0x70
		::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::UInt32 a5, ::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt32, ::System::UInt32>* a6, ::System::UInt32 a7, ::System::UInt32 a8, ::System::UInt32 a9, ::System::UInt32 a10, ::System::UInt32 a11, ::System::UInt32 a12, ::System::UInt32 a13, ::System::UInt32 a14, ::System::Collections::Generic::IEnumerable_1<::OCMPJEJADKO>* a15, ::System::Collections::Generic::IEnumerable_1<::OCMPJEJADKO>* a16, ::System::Collections::Generic::IEnumerable_1<::OCMPJEJADKO>* a17, ::System::Collections::Generic::IEnumerable_1<::OCMPJEJADKO>* a18, ::System::Collections::Generic::IEnumerable_1<::System::UInt32>* a19)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt32, ::System::UInt32>*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Collections::Generic::IEnumerable_1<::OCMPJEJADKO>*, ::System::Collections::Generic::IEnumerable_1<::OCMPJEJADKO>*, ::System::Collections::Generic::IEnumerable_1<::OCMPJEJADKO>*, ::System::Collections::Generic::IEnumerable_1<::OCMPJEJADKO>*, ::System::Collections::Generic::IEnumerable_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + HKICNHMIMAG_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19);
		}

		::System::UInt32 get_PlaceBangbooCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HKICNHMIMAG_GET_PLACEBANGBOOCOUNT_OFFSET))(this);
		}

		::System::UInt32 get_RemoveBangbooCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HKICNHMIMAG_GET_REMOVEBANGBOOCOUNT_OFFSET))(this);
		}

		::System::UInt32 get_CombineBangbooCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HKICNHMIMAG_GET_COMBINEBANGBOOCOUNT_OFFSET))(this);
		}

		::System::UInt32 get_EvolveBangbooCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HKICNHMIMAG_GET_EVOLVEBANGBOOCOUNT_OFFSET))(this);
		}

		::System::UInt32 get_CostPower()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HKICNHMIMAG_GET_COSTPOWER_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt32, ::System::UInt32>* get_BangbooDamage()
		{
			return ((::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt32, ::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HKICNHMIMAG_GET_BANGBOODAMAGE_OFFSET))(this);
		}

		::System::UInt32 get_EnergyFromLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HKICNHMIMAG_GET_ENERGYFROMLEVEL_OFFSET))(this);
		}

		::System::UInt32 get_EnergyFromBangboo()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HKICNHMIMAG_GET_ENERGYFROMBANGBOO_OFFSET))(this);
		}

		::System::UInt32 GDAADICJAOH()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HKICNHMIMAG_GDAADICJAOH_OFFSET))(this);
		}

		::System::UInt32 get_CostTime()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HKICNHMIMAG_GET_COSTTIME_OFFSET))(this);
		}

		::System::UInt32 get_EnergyAtEnd()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HKICNHMIMAG_GET_ENERGYATEND_OFFSET))(this);
		}

		::System::UInt32 get_BangbooTotalValue()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HKICNHMIMAG_GET_BANGBOOTOTALVALUE_OFFSET))(this);
		}

		::System::UInt32 get_MaxSimultaneousBangbooIdCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HKICNHMIMAG_GET_MAXSIMULTANEOUSBANGBOOIDCOUNT_OFFSET))(this);
		}

		::System::UInt32 get_CartTriggerCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HKICNHMIMAG_GET_CARTTRIGGERCOUNT_OFFSET))(this);
		}

		::System::UInt32 get_TacticsBangbooKillCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HKICNHMIMAG_GET_TACTICSBANGBOOKILLCOUNT_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::OCMPJEJADKO>* get_BangbooCountAtEndList()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::OCMPJEJADKO>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HKICNHMIMAG_GET_BANGBOOCOUNTATENDLIST_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::OCMPJEJADKO>* get_BangbooPlaceCountList()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::OCMPJEJADKO>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HKICNHMIMAG_GET_BANGBOOPLACECOUNTLIST_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::OCMPJEJADKO>* get_BangbooDeathCountList()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::OCMPJEJADKO>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HKICNHMIMAG_GET_BANGBOODEATHCOUNTLIST_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::OCMPJEJADKO>* get_BangbooCombineCountList()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::OCMPJEJADKO>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HKICNHMIMAG_GET_BANGBOOCOMBINECOUNTLIST_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* get_StartBangbooIdList()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HKICNHMIMAG_GET_STARTBANGBOOIDLIST_OFFSET))(this);
		}

	};
