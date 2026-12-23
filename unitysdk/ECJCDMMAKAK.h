#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OCMPJEJADKO.h"
#include "unitysdk/System/Object.h"
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define ECJCDMMAKAK_CTOR_OFFSET UNITYSDK_OFFSET(0x15229660)
#define ECJCDMMAKAK_GET_BANGBOODESTROYEDLIST_OFFSET UNITYSDK_OFFSET(0x15229640)
#define ECJCDMMAKAK_GET_CARTUSECOUNT_OFFSET UNITYSDK_OFFSET(0x15229620)
#define ECJCDMMAKAK_GET_COSTPOWER_OFFSET UNITYSDK_OFFSET(0x15229560)
#define ECJCDMMAKAK_GET_COSTTIME_OFFSET UNITYSDK_OFFSET(0x15229540)
#define ECJCDMMAKAK_GET_ENERGYFROMBANGBOO_OFFSET UNITYSDK_OFFSET(0x15229600)
#define ECJCDMMAKAK_GET_ENERGYFROMLEVEL_OFFSET UNITYSDK_OFFSET(0x152295E0)
#define ECJCDMMAKAK_GET_NORMALCOMBINECOUNT_OFFSET UNITYSDK_OFFSET(0x152295A0)
#define ECJCDMMAKAK_GET_PLACEBANGBOOCOUNT_OFFSET UNITYSDK_OFFSET(0x15229580)
#define ECJCDMMAKAK_GET_SPECIALCOMBINECOUNT_OFFSET UNITYSDK_OFFSET(0x152295C0)
#define ECJCDMMAKAK_SET_BANGBOODESTROYEDLIST_OFFSET UNITYSDK_OFFSET(0x15229650)
#define ECJCDMMAKAK_SET_CARTUSECOUNT_OFFSET UNITYSDK_OFFSET(0x15229630)
#define ECJCDMMAKAK_SET_COSTPOWER_OFFSET UNITYSDK_OFFSET(0x15229570)
#define ECJCDMMAKAK_SET_COSTTIME_OFFSET UNITYSDK_OFFSET(0x15229550)
#define ECJCDMMAKAK_SET_ENERGYFROMBANGBOO_OFFSET UNITYSDK_OFFSET(0x15229610)
#define ECJCDMMAKAK_SET_ENERGYFROMLEVEL_OFFSET UNITYSDK_OFFSET(0x152295F0)
#define ECJCDMMAKAK_SET_NORMALCOMBINECOUNT_OFFSET UNITYSDK_OFFSET(0x152295B0)
#define ECJCDMMAKAK_SET_PLACEBANGBOOCOUNT_OFFSET UNITYSDK_OFFSET(0x15229590)
#define ECJCDMMAKAK_SET_SPECIALCOMBINECOUNT_OFFSET UNITYSDK_OFFSET(0x152295D0)

inline static constexpr unsigned int ECJCDMMAKAK_TypeDefinitionIndex = 82513;

	class ECJCDMMAKAK : public ::System::Object
	{
	public:
		::System::Collections::Generic::IReadOnlyList_1<::OCMPJEJADKO>* _BangbooDestroyedList_k__BackingField; // 0x10
		::System::UInt32 _EnergyFromBangboo_k__BackingField; // 0x18
		::System::Byte _padding0[0x4];
		::System::Double _CostTime_k__BackingField; // 0x20
		::System::UInt32 _SpecialCombineCount_k__BackingField; // 0x28
		::System::UInt32 _EnergyFromLevel_k__BackingField; // 0x2C
		::System::UInt32 _CartUseCount_k__BackingField; // 0x30
		::System::UInt32 _PlaceBangbooCount_k__BackingField; // 0x34
		::System::UInt32 _NormalCombineCount_k__BackingField; // 0x38
		::System::UInt32 _CostPower_k__BackingField; // 0x3C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECJCDMMAKAK_CTOR_OFFSET))(this);
		}

		::System::Double get_CostTime()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + ECJCDMMAKAK_GET_COSTTIME_OFFSET))(this);
		}

		::System::Void set_CostTime(::System::Double a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + ECJCDMMAKAK_SET_COSTTIME_OFFSET))(this, a1);
		}

		::System::UInt32 get_CostPower()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + ECJCDMMAKAK_GET_COSTPOWER_OFFSET))(this);
		}

		::System::Void set_CostPower(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + ECJCDMMAKAK_SET_COSTPOWER_OFFSET))(this, a1);
		}

		::System::UInt32 get_PlaceBangbooCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + ECJCDMMAKAK_GET_PLACEBANGBOOCOUNT_OFFSET))(this);
		}

		::System::Void set_PlaceBangbooCount(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + ECJCDMMAKAK_SET_PLACEBANGBOOCOUNT_OFFSET))(this, a1);
		}

		::System::UInt32 get_NormalCombineCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + ECJCDMMAKAK_GET_NORMALCOMBINECOUNT_OFFSET))(this);
		}

		::System::Void set_NormalCombineCount(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + ECJCDMMAKAK_SET_NORMALCOMBINECOUNT_OFFSET))(this, a1);
		}

		::System::UInt32 get_SpecialCombineCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + ECJCDMMAKAK_GET_SPECIALCOMBINECOUNT_OFFSET))(this);
		}

		::System::Void set_SpecialCombineCount(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + ECJCDMMAKAK_SET_SPECIALCOMBINECOUNT_OFFSET))(this, a1);
		}

		::System::UInt32 get_EnergyFromLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + ECJCDMMAKAK_GET_ENERGYFROMLEVEL_OFFSET))(this);
		}

		::System::Void set_EnergyFromLevel(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + ECJCDMMAKAK_SET_ENERGYFROMLEVEL_OFFSET))(this, a1);
		}

		::System::UInt32 get_EnergyFromBangboo()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + ECJCDMMAKAK_GET_ENERGYFROMBANGBOO_OFFSET))(this);
		}

		::System::Void set_EnergyFromBangboo(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + ECJCDMMAKAK_SET_ENERGYFROMBANGBOO_OFFSET))(this, a1);
		}

		::System::UInt32 get_CartUseCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + ECJCDMMAKAK_GET_CARTUSECOUNT_OFFSET))(this);
		}

		::System::Void set_CartUseCount(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + ECJCDMMAKAK_SET_CARTUSECOUNT_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IReadOnlyList_1<::OCMPJEJADKO>* get_BangbooDestroyedList()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::OCMPJEJADKO>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECJCDMMAKAK_GET_BANGBOODESTROYEDLIST_OFFSET))(this);
		}

		::System::Void set_BangbooDestroyedList(::System::Collections::Generic::IReadOnlyList_1<::OCMPJEJADKO>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::OCMPJEJADKO>*))((::PBYTE)hIl2Cpp + ECJCDMMAKAK_SET_BANGBOODESTROYEDLIST_OFFSET))(this, a1);
		}

	};
