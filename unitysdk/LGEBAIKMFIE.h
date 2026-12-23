#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OCMPJEJADKO.h"
#include "unitysdk/System/Object.h"
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define LGEBAIKMFIE_CTOR_OFFSET UNITYSDK_OFFSET(0xC684250)
#define LGEBAIKMFIE_GET_BANGBOODESTROYEDLIST_OFFSET UNITYSDK_OFFSET(0xC684200)
#define LGEBAIKMFIE_GET_BANGBOOGAIN_OFFSET UNITYSDK_OFFSET(0xC6841E0)
#define LGEBAIKMFIE_GET_BANGBOOLIST_OFFSET UNITYSDK_OFFSET(0xC6841C0)
#define LGEBAIKMFIE_GET_BANGBOOVALUE_OFFSET UNITYSDK_OFFSET(0xC6841F0)
#define LGEBAIKMFIE_GET_CARTUSECOUNT_OFFSET UNITYSDK_OFFSET(0xC684240)
#define LGEBAIKMFIE_GET_COSTSPENT_OFFSET UNITYSDK_OFFSET(0xC6841B0)
#define LGEBAIKMFIE_GET_NATURALGAIN_OFFSET UNITYSDK_OFFSET(0xC6841D0)
#define LGEBAIKMFIE_GET_PLACEBANGBOOCOUNT_OFFSET UNITYSDK_OFFSET(0xC684210)
#define LGEBAIKMFIE_GET_SPECIALCOMBINECOUNT_OFFSET UNITYSDK_OFFSET(0xC684230)
#define LGEBAIKMFIE_GET_UPGRADESTARCOUNT_OFFSET UNITYSDK_OFFSET(0xC684220)

inline static constexpr unsigned int LGEBAIKMFIE_TypeDefinitionIndex = 82754;

	class LGEBAIKMFIE : public ::System::Object
	{
	public:
		::System::Collections::Generic::IReadOnlyList_1<::OCMPJEJADKO>* _BangbooDestroyedList_k__BackingField; // 0x10
		::System::Collections::Generic::IReadOnlyList_1<::OCMPJEJADKO>* _BangbooList_k__BackingField; // 0x18
		::System::UInt32 _CostSpent_k__BackingField; // 0x20
		::System::UInt32 _UpgradeStarCount_k__BackingField; // 0x24
		::System::UInt32 _CartUseCount_k__BackingField; // 0x28
		::System::UInt32 _BangbooValue_k__BackingField; // 0x2C
		::System::UInt32 _SpecialCombineCount_k__BackingField; // 0x30
		::System::UInt32 _NaturalGain_k__BackingField; // 0x34
		::System::UInt32 _BangbooGain_k__BackingField; // 0x38
		::System::UInt32 _PlaceBangbooCount_k__BackingField; // 0x3C
		::System::Void _ctor(::System::UInt32 a1, ::System::Collections::Generic::IEnumerable_1<::OCMPJEJADKO>* a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::UInt32 a5, ::System::Collections::Generic::IEnumerable_1<::OCMPJEJADKO>* a6, ::System::UInt32 a7, ::System::UInt32 a8, ::System::UInt32 a9, ::System::UInt32 a10)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Collections::Generic::IEnumerable_1<::OCMPJEJADKO>*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Collections::Generic::IEnumerable_1<::OCMPJEJADKO>*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + LGEBAIKMFIE_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10);
		}

		::System::UInt32 get_CostSpent()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + LGEBAIKMFIE_GET_COSTSPENT_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::OCMPJEJADKO>* get_BangbooList()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::OCMPJEJADKO>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGEBAIKMFIE_GET_BANGBOOLIST_OFFSET))(this);
		}

		::System::UInt32 get_NaturalGain()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + LGEBAIKMFIE_GET_NATURALGAIN_OFFSET))(this);
		}

		::System::UInt32 get_BangbooGain()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + LGEBAIKMFIE_GET_BANGBOOGAIN_OFFSET))(this);
		}

		::System::UInt32 get_BangbooValue()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + LGEBAIKMFIE_GET_BANGBOOVALUE_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::OCMPJEJADKO>* get_BangbooDestroyedList()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::OCMPJEJADKO>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGEBAIKMFIE_GET_BANGBOODESTROYEDLIST_OFFSET))(this);
		}

		::System::UInt32 get_PlaceBangbooCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + LGEBAIKMFIE_GET_PLACEBANGBOOCOUNT_OFFSET))(this);
		}

		::System::UInt32 get_UpgradeStarCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + LGEBAIKMFIE_GET_UPGRADESTARCOUNT_OFFSET))(this);
		}

		::System::UInt32 get_SpecialCombineCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + LGEBAIKMFIE_GET_SPECIALCOMBINECOUNT_OFFSET))(this);
		}

		::System::UInt32 get_CartUseCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + LGEBAIKMFIE_GET_CARTUSECOUNT_OFFSET))(this);
		}

	};
