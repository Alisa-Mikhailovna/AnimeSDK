#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IALBJEGDCFI_OADCCJFBFFF.h"
#include "unitysdk/RPG/Client/MechCraft/MechCraftRotationType.h"
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class ReactiveProperty_1; }

#define IALBJEGDCFI_EKIFKPHKJGN_CTOR_OFFSET UNITYSDK_OFFSET(0x179058E0)
#define IALBJEGDCFI_EKIFKPHKJGN_GET_MUTABLESHOULDHINTROTATIONIMPROPER_OFFSET UNITYSDK_OFFSET(0x17905850)
#define IALBJEGDCFI_EKIFKPHKJGN_GET_ROTATION_OFFSET UNITYSDK_OFFSET(0x17905830)
#define IALBJEGDCFI_EKIFKPHKJGN_HNEADNPJHEB_OFFSET UNITYSDK_OFFSET(0x179058A0)
#define IALBJEGDCFI_EKIFKPHKJGN_OIDLGEHDOOE_OFFSET UNITYSDK_OFFSET(0x17905860)
#define IALBJEGDCFI_EKIFKPHKJGN_SET_ROTATION_OFFSET UNITYSDK_OFFSET(0x17905840)

inline static constexpr unsigned int IALBJEGDCFI_EKIFKPHKJGN_TypeDefinitionIndex = 84184;

	class IALBJEGDCFI_EKIFKPHKJGN : public ::IALBJEGDCFI_OADCCJFBFFF
	{
	public:
		::R3::ReactiveProperty_1<::System::Boolean>* _MutableShouldHintRotationImproper_k__BackingField; // 0x10
		::RPG::Client::MechCraft::MechCraftRotationType _Rotation_k__BackingField; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IALBJEGDCFI_EKIFKPHKJGN_CTOR_OFFSET))(this);
		}

		::RPG::Client::MechCraft::MechCraftRotationType get_Rotation()
		{
			return ((::RPG::Client::MechCraft::MechCraftRotationType(*)(::PVOID))((::PBYTE)hIl2Cpp + IALBJEGDCFI_EKIFKPHKJGN_GET_ROTATION_OFFSET))(this);
		}

		::System::Void set_Rotation(::RPG::Client::MechCraft::MechCraftRotationType a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::MechCraft::MechCraftRotationType))((::PBYTE)hIl2Cpp + IALBJEGDCFI_EKIFKPHKJGN_SET_ROTATION_OFFSET))(this, a1);
		}

		::R3::ReactiveProperty_1<::System::Boolean>* get_MutableShouldHintRotationImproper()
		{
			return ((::R3::ReactiveProperty_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IALBJEGDCFI_EKIFKPHKJGN_GET_MUTABLESHOULDHINTROTATIONIMPROPER_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* OIDLGEHDOOE()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IALBJEGDCFI_EKIFKPHKJGN_OIDLGEHDOOE_OFFSET))(this);
		}

		::RPG::Client::MechCraft::MechCraftRotationType HNEADNPJHEB()
		{
			return ((::RPG::Client::MechCraft::MechCraftRotationType(*)(::PVOID))((::PBYTE)hIl2Cpp + IALBJEGDCFI_EKIFKPHKJGN_HNEADNPJHEB_OFFSET))(this);
		}

	};
