#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IALBJEGDCFI_OADCCJFBFFF.h"
#include "unitysdk/PLHLAIJKMOD.h"
#include "unitysdk/RPG/Client/MechCraft/MechCraftRotationType.h"

#define IALBJEGDCFI_FAPPNCPOIBL_CTOR_OFFSET UNITYSDK_OFFSET(0x179054C0)
#define IALBJEGDCFI_FAPPNCPOIBL_GET_TRANSFORM_OFFSET UNITYSDK_OFFSET(0x17905920)
#define IALBJEGDCFI_FAPPNCPOIBL_HNEADNPJHEB_OFFSET UNITYSDK_OFFSET(0x17905950)
#define IALBJEGDCFI_FAPPNCPOIBL_SET_TRANSFORM_OFFSET UNITYSDK_OFFSET(0x17905940)

inline static constexpr unsigned int IALBJEGDCFI_FAPPNCPOIBL_TypeDefinitionIndex = 84183;

	class IALBJEGDCFI_FAPPNCPOIBL : public ::IALBJEGDCFI_OADCCJFBFFF
	{
	public:
		::PLHLAIJKMOD _Transform_k__BackingField; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IALBJEGDCFI_FAPPNCPOIBL_CTOR_OFFSET))(this);
		}

		::PLHLAIJKMOD get_Transform()
		{
			return ((::PLHLAIJKMOD(*)(::PVOID))((::PBYTE)hIl2Cpp + IALBJEGDCFI_FAPPNCPOIBL_GET_TRANSFORM_OFFSET))(this);
		}

		::System::Void set_Transform(::PLHLAIJKMOD a1)
		{
			return ((::System::Void(*)(::PVOID, ::PLHLAIJKMOD))((::PBYTE)hIl2Cpp + IALBJEGDCFI_FAPPNCPOIBL_SET_TRANSFORM_OFFSET))(this, a1);
		}

		::RPG::Client::MechCraft::MechCraftRotationType HNEADNPJHEB()
		{
			return ((::RPG::Client::MechCraft::MechCraftRotationType(*)(::PVOID))((::PBYTE)hIl2Cpp + IALBJEGDCFI_FAPPNCPOIBL_HNEADNPJHEB_OFFSET))(this);
		}

	};
