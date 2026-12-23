#pragma once
#include "unitysdk/unitysdk.h"
class ECJCDMMAKAK;
namespace System::Collections::Generic { template <typename T1, typename T2> class IReadOnlyDictionary_2; }

#define DEAHBFLFLED_CTOR_OFFSET UNITYSDK_OFFSET(0x108E90)
#define DEAHBFLFLED_GET_BANGBOODAMAGE_OFFSET UNITYSDK_OFFSET(0x2070)
#define DEAHBFLFLED_GET_COMBINEBANGBOOCOUNT_OFFSET UNITYSDK_OFFSET(0x3260)
#define DEAHBFLFLED_GET_COSTPOWER_OFFSET UNITYSDK_OFFSET(0x15E40)
#define DEAHBFLFLED_GET_CURRENTWAVE_OFFSET UNITYSDK_OFFSET(0xEE50)
#define DEAHBFLFLED_GET_EVOLVEBANGBOOCOUNT_OFFSET UNITYSDK_OFFSET(0x15E20)
#define DEAHBFLFLED_GET_ISPLAYERWIN_OFFSET UNITYSDK_OFFSET(0xC800)
#define DEAHBFLFLED_GET_PLACEBANGBOOCOUNT_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define DEAHBFLFLED_GET_REMOVEBANGBOOCOUNT_OFFSET UNITYSDK_OFFSET(0xEE60)
#define DEAHBFLFLED_GET_SKIPSETTLEMENTPRESENTATION_OFFSET UNITYSDK_OFFSET(0x1E460)
#define DEAHBFLFLED_GET_STATISTICS_OFFSET UNITYSDK_OFFSET(0xB300)
#define DEAHBFLFLED_GET_UPGRADESTARBANGBOOCOUNT_OFFSET UNITYSDK_OFFSET(0x15E30)

inline static constexpr unsigned int DEAHBFLFLED_TypeDefinitionIndex = 82781;

	struct alignas(8) DEAHBFLFLED
	{
		::System::Boolean _IsPlayerWin_k__BackingField; // 0x10
		::System::Byte _padding0[0x3];
		::System::Int32 _CurrentWave_k__BackingField; // 0x14
		::System::UInt32 _PlaceBangbooCount_k__BackingField; // 0x18
		::System::UInt32 _RemoveBangbooCount_k__BackingField; // 0x1C
		::System::UInt32 _CombineBangbooCount_k__BackingField; // 0x20
		::System::UInt32 _EvolveBangbooCount_k__BackingField; // 0x24
		::System::UInt32 _UpgradeStarBangbooCount_k__BackingField; // 0x28
		::System::UInt32 _CostPower_k__BackingField; // 0x2C
		::ECJCDMMAKAK* _Statistics_k__BackingField; // 0x30
		::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt32, ::System::UInt32>* _BangbooDamage_k__BackingField; // 0x38
		::System::Boolean _SkipSettlementPresentation_k__BackingField; // 0x40
		::System::Void _ctor(::System::Boolean a1, ::System::Int32 a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::UInt32 a5, ::System::UInt32 a6, ::System::UInt32 a7, ::System::UInt32 a8, ::ECJCDMMAKAK* a9, ::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt32, ::System::UInt32>* a10, ::System::Boolean a11)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Int32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::ECJCDMMAKAK*, ::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt32, ::System::UInt32>*, ::System::Boolean))((::PBYTE)hIl2Cpp + DEAHBFLFLED_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11);
		}

		::System::Boolean get_IsPlayerWin()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DEAHBFLFLED_GET_ISPLAYERWIN_OFFSET))(this);
		}

		::System::Int32 get_CurrentWave()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DEAHBFLFLED_GET_CURRENTWAVE_OFFSET))(this);
		}

		::System::UInt32 get_PlaceBangbooCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + DEAHBFLFLED_GET_PLACEBANGBOOCOUNT_OFFSET))(this);
		}

		::System::UInt32 get_RemoveBangbooCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + DEAHBFLFLED_GET_REMOVEBANGBOOCOUNT_OFFSET))(this);
		}

		::System::UInt32 get_CombineBangbooCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + DEAHBFLFLED_GET_COMBINEBANGBOOCOUNT_OFFSET))(this);
		}

		::System::UInt32 get_EvolveBangbooCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + DEAHBFLFLED_GET_EVOLVEBANGBOOCOUNT_OFFSET))(this);
		}

		::System::UInt32 get_UpgradeStarBangbooCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + DEAHBFLFLED_GET_UPGRADESTARBANGBOOCOUNT_OFFSET))(this);
		}

		::System::UInt32 get_CostPower()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + DEAHBFLFLED_GET_COSTPOWER_OFFSET))(this);
		}

		::ECJCDMMAKAK* get_Statistics()
		{
			return ((::ECJCDMMAKAK*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEAHBFLFLED_GET_STATISTICS_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt32, ::System::UInt32>* get_BangbooDamage()
		{
			return ((::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt32, ::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEAHBFLFLED_GET_BANGBOODAMAGE_OFFSET))(this);
		}

		::System::Boolean get_SkipSettlementPresentation()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DEAHBFLFLED_GET_SKIPSETTLEMENTPRESENTATION_OFFSET))(this);
		}

	};
