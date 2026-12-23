#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/POODOMJGMHG.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingAttributeLayerOperation.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingAttributeLayerStackPolicy.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingAttributeType.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/System/Object.h"
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NBCIJKNAENF_AHAGKCJHAPC_OFFSET UNITYSDK_OFFSET(0x1E947C60)
#define NBCIJKNAENF_ANDLCGBOGCP_OFFSET UNITYSDK_OFFSET(0x1E947C10)
#define NBCIJKNAENF_BJMACKGEPDK_OFFSET UNITYSDK_OFFSET(0x1E9482D0)
#define NBCIJKNAENF_CTOR_OFFSET UNITYSDK_OFFSET(0x1E947540)
#define NBCIJKNAENF_DACFFNLEJKL_OFFSET UNITYSDK_OFFSET(0x1E9477A0)
#define NBCIJKNAENF_FHAPPCADGCE_OFFSET UNITYSDK_OFFSET(0x1E9475F0)
#define NBCIJKNAENF_GET_BASEVALUE_OFFSET UNITYSDK_OFFSET(0x1E947500)
#define NBCIJKNAENF_GET_MAXIMUMVALUE_OFFSET UNITYSDK_OFFSET(0x1E947520)
#define NBCIJKNAENF_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x1E9474D0)
#define NBCIJKNAENF_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x1E9474E0)
#define NBCIJKNAENF_HFNNKAMDGHA_OFFSET UNITYSDK_OFFSET(0x1E948430)
#define NBCIJKNAENF_IEKOFDCAPGI_OFFSET UNITYSDK_OFFSET(0x1E947A40)
#define NBCIJKNAENF_JONNEMCMBDH_OFFSET UNITYSDK_OFFSET(0x1E948180)
#define NBCIJKNAENF_KFIDAFPGHOG_OFFSET UNITYSDK_OFFSET(0x1E948010)
#define NBCIJKNAENF_LEADJALCAOP_OFFSET UNITYSDK_OFFSET(0x1E948580)
#define NBCIJKNAENF_LFFGKNCODLM_OFFSET UNITYSDK_OFFSET(0x1E9480C0)
#define NBCIJKNAENF_LLAGGBNFDKL_OFFSET UNITYSDK_OFFSET(0x1E9483C0)
#define NBCIJKNAENF_PKMHKPPFJMH_OFFSET UNITYSDK_OFFSET(0x1E947F60)
#define NBCIJKNAENF_PLHANDJBKEN_OFFSET UNITYSDK_OFFSET(0x1E9484B0)
#define NBCIJKNAENF_SET_BASEVALUE_OFFSET UNITYSDK_OFFSET(0x1E947510)
#define NBCIJKNAENF_SET_MAXIMUMVALUE_OFFSET UNITYSDK_OFFSET(0x1E947530)
#define NBCIJKNAENF_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x1E9474F0)

inline static constexpr unsigned int NBCIJKNAENF_TypeDefinitionIndex = 45601;

	class NBCIJKNAENF : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::POODOMJGMHG>* GEKNAHPEDIE; // 0x10
		::RPG::GameCore::FixPoint _Value_k__BackingField; // 0x18
		::System::Int64 LONAFDLCCAK; // 0x20
		::RPG::GameCore::FixPoint _MaximumValue_k__BackingField; // 0x28
		::RPG::GameCore::FixPoint _BaseValue_k__BackingField; // 0x30
		::RPG::GameCore::BangbooVsChenlingAttributeType _Type_k__BackingField; // 0x38
		::System::Int32 BAJEOADHPNI; // 0x3C
		::System::Void _ctor(::RPG::GameCore::BangbooVsChenlingAttributeType a1, ::RPG::GameCore::FixPoint a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingAttributeType, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + NBCIJKNAENF_CTOR_OFFSET))(this, a1, a2);
		}

		::RPG::GameCore::BangbooVsChenlingAttributeType get_Type()
		{
			return ((::RPG::GameCore::BangbooVsChenlingAttributeType(*)(::PVOID))((::PBYTE)hIl2Cpp + NBCIJKNAENF_GET_TYPE_OFFSET))(this);
		}

		::RPG::GameCore::FixPoint get_Value()
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID))((::PBYTE)hIl2Cpp + NBCIJKNAENF_GET_VALUE_OFFSET))(this);
		}

		::System::Void set_Value(::RPG::GameCore::FixPoint a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + NBCIJKNAENF_SET_VALUE_OFFSET))(this, a1);
		}

		::RPG::GameCore::FixPoint get_BaseValue()
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID))((::PBYTE)hIl2Cpp + NBCIJKNAENF_GET_BASEVALUE_OFFSET))(this);
		}

		::System::Void set_BaseValue(::RPG::GameCore::FixPoint a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + NBCIJKNAENF_SET_BASEVALUE_OFFSET))(this, a1);
		}

		::RPG::GameCore::FixPoint get_MaximumValue()
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID))((::PBYTE)hIl2Cpp + NBCIJKNAENF_GET_MAXIMUMVALUE_OFFSET))(this);
		}

		::System::Void set_MaximumValue(::RPG::GameCore::FixPoint a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + NBCIJKNAENF_SET_MAXIMUMVALUE_OFFSET))(this, a1);
		}

		::System::Void FHAPPCADGCE(::RPG::GameCore::FixPoint a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + NBCIJKNAENF_FHAPPCADGCE_OFFSET))(this, a1);
		}

		::System::Void ANDLCGBOGCP(::RPG::GameCore::FixPoint a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + NBCIJKNAENF_ANDLCGBOGCP_OFFSET))(this, a1);
		}

		::System::Int32 AHAGKCJHAPC(::System::UInt32 a1, ::System::Int32 a2, ::RPG::GameCore::BangbooVsChenlingAttributeLayerOperation a3, ::RPG::GameCore::FixPoint a4, ::System::Int32 a5, ::RPG::GameCore::BangbooVsChenlingAttributeLayerStackPolicy a6)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32, ::System::Int32, ::RPG::GameCore::BangbooVsChenlingAttributeLayerOperation, ::RPG::GameCore::FixPoint, ::System::Int32, ::RPG::GameCore::BangbooVsChenlingAttributeLayerStackPolicy))((::PBYTE)hIl2Cpp + NBCIJKNAENF_AHAGKCJHAPC_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

		::System::Int32 HFNNKAMDGHA(::System::UInt32 a1, ::System::Int32 a2)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + NBCIJKNAENF_HFNNKAMDGHA_OFFSET))(this, a1, a2);
		}

		::System::Int32 JONNEMCMBDH(::System::UInt32 a1, ::System::Int32 a2)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + NBCIJKNAENF_JONNEMCMBDH_OFFSET))(this, a1, a2);
		}

		::System::Int32 LFFGKNCODLM(::System::UInt32 a1, ::System::Int32 a2)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + NBCIJKNAENF_LFFGKNCODLM_OFFSET))(this, a1, a2);
		}

		::System::Int32 BJMACKGEPDK()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NBCIJKNAENF_BJMACKGEPDK_OFFSET))(this);
		}

		::System::Boolean PLHANDJBKEN(::System::Int32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NBCIJKNAENF_PLHANDJBKEN_OFFSET))(this, a1);
		}

		::System::Int64 LLAGGBNFDKL()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + NBCIJKNAENF_LLAGGBNFDKL_OFFSET))(this);
		}

		::System::Void LEADJALCAOP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBCIJKNAENF_LEADJALCAOP_OFFSET))(this);
		}

		static ::System::Void PKMHKPPFJMH(::RPG::GameCore::BangbooVsChenlingAttributeLayerOperation a1)
		{
			return ((::System::Void(*)(::RPG::GameCore::BangbooVsChenlingAttributeLayerOperation))((::PBYTE)hIl2Cpp + NBCIJKNAENF_PKMHKPPFJMH_OFFSET))(a1);
		}

		static ::System::Void KFIDAFPGHOG(::RPG::GameCore::BangbooVsChenlingAttributeLayerStackPolicy a1)
		{
			return ((::System::Void(*)(::RPG::GameCore::BangbooVsChenlingAttributeLayerStackPolicy))((::PBYTE)hIl2Cpp + NBCIJKNAENF_KFIDAFPGHOG_OFFSET))(a1);
		}

		::System::Void IEKOFDCAPGI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBCIJKNAENF_IEKOFDCAPGI_OFFSET))(this);
		}

		::System::Void DACFFNLEJKL(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, ::RPG::GameCore::FixPoint a3, ::System::Boolean a4, ::RPG::GameCore::FixPoint a5, ::System::Int32 a6, ::System::Int64 a7)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::System::Boolean, ::RPG::GameCore::FixPoint, ::System::Int32, ::System::Int64))((::PBYTE)hIl2Cpp + NBCIJKNAENF_DACFFNLEJKL_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7);
		}

	};
