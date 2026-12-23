#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NLNHLDICMNA.h"
#include "unitysdk/RPG/Client/ActivityBangboo/BangbooCombineHint.h"
namespace R3 { template <typename T> class ReactiveProperty_1; }

#define LBFHCFPEDFC_CTOR_OFFSET UNITYSDK_OFFSET(0xC5CAAF0)
#define LBFHCFPEDFC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC5CAD70)
#define LBFHCFPEDFC_GET_COMBINEHINT_OFFSET UNITYSDK_OFFSET(0xC5CAAE0)
#define LBFHCFPEDFC_GET_HASHEALTHBAR_OFFSET UNITYSDK_OFFSET(0xC5CAA70)
#define LBFHCFPEDFC_GET_HASSTAR_OFFSET UNITYSDK_OFFSET(0xC5CAA60)
#define LBFHCFPEDFC_GET_IMMUNITYCOUNT_OFFSET UNITYSDK_OFFSET(0xC5CAAC0)
#define LBFHCFPEDFC_GET_IMMUNITYMAXCOUNT_OFFSET UNITYSDK_OFFSET(0xC5CAAD0)
#define LBFHCFPEDFC_GET_ISCOMBATUNIT_OFFSET UNITYSDK_OFFSET(0xC5CAA50)
#define LBFHCFPEDFC_GET_ISHEALTHBARVISIBLE_OFFSET UNITYSDK_OFFSET(0xC5CAAB0)
#define LBFHCFPEDFC_GET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0xC5CAA90)
#define LBFHCFPEDFC_GET_ISTARGETED_OFFSET UNITYSDK_OFFSET(0xC5CAAA0)
#define LBFHCFPEDFC_GET_STAR_OFFSET UNITYSDK_OFFSET(0xC5CAA80)

inline static constexpr unsigned int LBFHCFPEDFC_TypeDefinitionIndex = 87850;

	class LBFHCFPEDFC : public ::NLNHLDICMNA
	{
	public:
		::R3::ReactiveProperty_1<::System::UInt32>* _Star_k__BackingField; // 0x30
		::R3::ReactiveProperty_1<::RPG::Client::ActivityBangboo::BangbooCombineHint>* _CombineHint_k__BackingField; // 0x38
		::R3::ReactiveProperty_1<::System::UInt32>* _ImmunityCount_k__BackingField; // 0x40
		::R3::ReactiveProperty_1<::System::Boolean>* _IsTargeted_k__BackingField; // 0x48
		::R3::ReactiveProperty_1<::System::Boolean>* _IsHealthBarVisible_k__BackingField; // 0x50
		::R3::ReactiveProperty_1<::System::Boolean>* _IsSelected_k__BackingField; // 0x58
		::R3::ReactiveProperty_1<::System::UInt32>* _ImmunityMaxCount_k__BackingField; // 0x60
		::System::Boolean _HasStar_k__BackingField; // 0x68
		::System::Boolean _IsCombatUnit_k__BackingField; // 0x69
		::System::Boolean _HasHealthBar_k__BackingField; // 0x6A
		::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Boolean a5)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + LBFHCFPEDFC_CTOR_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Boolean get_IsCombatUnit()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LBFHCFPEDFC_GET_ISCOMBATUNIT_OFFSET))(this);
		}

		::System::Boolean get_HasStar()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LBFHCFPEDFC_GET_HASSTAR_OFFSET))(this);
		}

		::System::Boolean get_HasHealthBar()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LBFHCFPEDFC_GET_HASHEALTHBAR_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::System::UInt32>* get_Star()
		{
			return ((::R3::ReactiveProperty_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LBFHCFPEDFC_GET_STAR_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::System::Boolean>* get_IsSelected()
		{
			return ((::R3::ReactiveProperty_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LBFHCFPEDFC_GET_ISSELECTED_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::System::Boolean>* get_IsTargeted()
		{
			return ((::R3::ReactiveProperty_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LBFHCFPEDFC_GET_ISTARGETED_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::System::Boolean>* get_IsHealthBarVisible()
		{
			return ((::R3::ReactiveProperty_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LBFHCFPEDFC_GET_ISHEALTHBARVISIBLE_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::System::UInt32>* get_ImmunityCount()
		{
			return ((::R3::ReactiveProperty_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LBFHCFPEDFC_GET_IMMUNITYCOUNT_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::System::UInt32>* get_ImmunityMaxCount()
		{
			return ((::R3::ReactiveProperty_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LBFHCFPEDFC_GET_IMMUNITYMAXCOUNT_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::RPG::Client::ActivityBangboo::BangbooCombineHint>* get_CombineHint()
		{
			return ((::R3::ReactiveProperty_1<::RPG::Client::ActivityBangboo::BangbooCombineHint>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LBFHCFPEDFC_GET_COMBINEHINT_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBFHCFPEDFC_DISPOSE_OFFSET))(this);
		}

	};
