#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class GNLCAFJFGHO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define DAINILNCAOJ_CTOR_OFFSET UNITYSDK_OFFSET(0xF5AEBE0)
#define DAINILNCAOJ_GET_BANGBOODESTROYEDLIST_OFFSET UNITYSDK_OFFSET(0xF5AEB90)
#define DAINILNCAOJ_GET_BANGBOOGAIN_OFFSET UNITYSDK_OFFSET(0xF5AEB70)
#define DAINILNCAOJ_GET_BANGBOOLIST_OFFSET UNITYSDK_OFFSET(0xF5AEB50)
#define DAINILNCAOJ_GET_BANGBOOVALUE_OFFSET UNITYSDK_OFFSET(0xF5AEB80)
#define DAINILNCAOJ_GET_CARTUSECOUNT_OFFSET UNITYSDK_OFFSET(0xF5AEBD0)
#define DAINILNCAOJ_GET_COSTSPENT_OFFSET UNITYSDK_OFFSET(0xF5AEB40)
#define DAINILNCAOJ_GET_GAMETRANSNO_OFFSET UNITYSDK_OFFSET(0xF5AEB10)
#define DAINILNCAOJ_GET_HOLEID_OFFSET UNITYSDK_OFFSET(0xF5AEAF0)
#define DAINILNCAOJ_GET_ISFINAL_OFFSET UNITYSDK_OFFSET(0xF5AEB30)
#define DAINILNCAOJ_GET_NATURALGAIN_OFFSET UNITYSDK_OFFSET(0xF5AEB60)
#define DAINILNCAOJ_GET_PLACEBANGBOOCOUNT_OFFSET UNITYSDK_OFFSET(0xF5AEBA0)
#define DAINILNCAOJ_GET_SPECIALCOMBINECOUNT_OFFSET UNITYSDK_OFFSET(0xF5AEBC0)
#define DAINILNCAOJ_GET_STAGEID_OFFSET UNITYSDK_OFFSET(0xF5AEB00)
#define DAINILNCAOJ_GET_UPGRADESTARCOUNT_OFFSET UNITYSDK_OFFSET(0xF5AEBB0)
#define DAINILNCAOJ_GET_WAVEID_OFFSET UNITYSDK_OFFSET(0xF5AEB20)
#define DAINILNCAOJ_MBFDLBDENGI_OFFSET UNITYSDK_OFFSET(0xF5AEDB0)

inline static constexpr unsigned int DAINILNCAOJ_TypeDefinitionIndex = 87925;

	class DAINILNCAOJ : public ::System::Object
	{
	public:
		::System::Collections::Generic::IReadOnlyList_1<::GNLCAFJFGHO*>* _BangbooList_k__BackingField; // 0x10
		::System::String* _GameTransNo_k__BackingField; // 0x18
		::System::Collections::Generic::IReadOnlyList_1<::GNLCAFJFGHO*>* _BangbooDestroyedList_k__BackingField; // 0x20
		::System::Int32 _IsFinal_k__BackingField; // 0x28
		::System::UInt32 _BangbooValue_k__BackingField; // 0x2C
		::System::UInt32 _CartUseCount_k__BackingField; // 0x30
		::System::Int32 _WaveID_k__BackingField; // 0x34
		::System::UInt32 _StageID_k__BackingField; // 0x38
		::System::UInt32 _SpecialCombineCount_k__BackingField; // 0x3C
		::System::UInt32 _CostSpent_k__BackingField; // 0x40
		::System::UInt32 _UpgradeStarCount_k__BackingField; // 0x44
		::System::UInt32 _PlaceBangbooCount_k__BackingField; // 0x48
		::System::UInt32 _HoleID_k__BackingField; // 0x4C
		::System::UInt32 _NaturalGain_k__BackingField; // 0x50
		::System::UInt32 _BangbooGain_k__BackingField; // 0x54
		::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::String* a3, ::System::UInt32 a4, ::System::Collections::Generic::IReadOnlyList_1<::GNLCAFJFGHO*>* a5, ::System::UInt32 a6, ::System::UInt32 a7, ::System::UInt32 a8, ::System::Collections::Generic::IReadOnlyList_1<::GNLCAFJFGHO*>* a9, ::System::UInt32 a10, ::System::UInt32 a11, ::System::UInt32 a12, ::System::UInt32 a13, ::System::Int32 a14, ::System::Boolean a15)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::String*, ::System::UInt32, ::System::Collections::Generic::IReadOnlyList_1<::GNLCAFJFGHO*>*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Collections::Generic::IReadOnlyList_1<::GNLCAFJFGHO*>*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + DAINILNCAOJ_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15);
		}

		::System::UInt32 get_HoleID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + DAINILNCAOJ_GET_HOLEID_OFFSET))(this);
		}

		::System::UInt32 get_StageID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + DAINILNCAOJ_GET_STAGEID_OFFSET))(this);
		}

		::System::String* get_GameTransNo()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DAINILNCAOJ_GET_GAMETRANSNO_OFFSET))(this);
		}

		::System::Int32 get_WaveID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DAINILNCAOJ_GET_WAVEID_OFFSET))(this);
		}

		::System::Int32 get_IsFinal()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DAINILNCAOJ_GET_ISFINAL_OFFSET))(this);
		}

		::System::UInt32 get_CostSpent()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + DAINILNCAOJ_GET_COSTSPENT_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::GNLCAFJFGHO*>* get_BangbooList()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::GNLCAFJFGHO*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DAINILNCAOJ_GET_BANGBOOLIST_OFFSET))(this);
		}

		::System::UInt32 get_NaturalGain()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + DAINILNCAOJ_GET_NATURALGAIN_OFFSET))(this);
		}

		::System::UInt32 get_BangbooGain()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + DAINILNCAOJ_GET_BANGBOOGAIN_OFFSET))(this);
		}

		::System::UInt32 get_BangbooValue()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + DAINILNCAOJ_GET_BANGBOOVALUE_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::GNLCAFJFGHO*>* get_BangbooDestroyedList()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::GNLCAFJFGHO*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DAINILNCAOJ_GET_BANGBOODESTROYEDLIST_OFFSET))(this);
		}

		::System::UInt32 get_PlaceBangbooCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + DAINILNCAOJ_GET_PLACEBANGBOOCOUNT_OFFSET))(this);
		}

		::System::UInt32 get_UpgradeStarCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + DAINILNCAOJ_GET_UPGRADESTARCOUNT_OFFSET))(this);
		}

		::System::UInt32 get_SpecialCombineCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + DAINILNCAOJ_GET_SPECIALCOMBINECOUNT_OFFSET))(this);
		}

		::System::UInt32 get_CartUseCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + DAINILNCAOJ_GET_CARTUSECOUNT_OFFSET))(this);
		}

		static ::System::Collections::Generic::IReadOnlyList_1<::GNLCAFJFGHO*>* MBFDLBDENGI(::System::Collections::Generic::IReadOnlyList_1<::GNLCAFJFGHO*>* a1)
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::GNLCAFJFGHO*>*(*)(::System::Collections::Generic::IReadOnlyList_1<::GNLCAFJFGHO*>*))((::PBYTE)hIl2Cpp + DAINILNCAOJ_MBFDLBDENGI_OFFSET))(a1);
		}

	};
