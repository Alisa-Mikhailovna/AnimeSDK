#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DAPPLLICPIN.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/NADDFHBPAGM.h"
namespace RPG::GameCore { class BangbooVsChenlingEntityConfig; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define MMLFLECBDOA_JPKADCJGGKE_CTOR_OFFSET UNITYSDK_OFFSET(0xCA28870)
#define MMLFLECBDOA_JPKADCJGGKE_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0xCA288F0)
#define MMLFLECBDOA_JPKADCJGGKE_GET_DEFINITIONID_OFFSET UNITYSDK_OFFSET(0xCA288D0)
#define MMLFLECBDOA_JPKADCJGGKE_GET_FALLBACKCELLINDEX_OFFSET UNITYSDK_OFFSET(0xCA28940)
#define MMLFLECBDOA_JPKADCJGGKE_GET_FALLBACKLANEINDEX_OFFSET UNITYSDK_OFFSET(0xCA28930)
#define MMLFLECBDOA_JPKADCJGGKE_GET_IDENTITY_OFFSET UNITYSDK_OFFSET(0xCA28900)
#define MMLFLECBDOA_JPKADCJGGKE_GET_PARAMETERS_OFFSET UNITYSDK_OFFSET(0xCA28920)
#define MMLFLECBDOA_JPKADCJGGKE_GET_PRODUCTID_OFFSET UNITYSDK_OFFSET(0xCA288C0)
#define MMLFLECBDOA_JPKADCJGGKE_GET_STAR_OFFSET UNITYSDK_OFFSET(0xCA288E0)
#define MMLFLECBDOA_JPKADCJGGKE_HFBJHIIBNCN_OFFSET UNITYSDK_OFFSET(0xCA25BB0)

inline static constexpr unsigned int MMLFLECBDOA_JPKADCJGGKE_TypeDefinitionIndex = 82720;

	class MMLFLECBDOA_JPKADCJGGKE : public ::System::Object
	{
	public:
		::RPG::GameCore::BangbooVsChenlingEntityConfig* _Config_k__BackingField; // 0x10
		::DAPPLLICPIN _Identity_k__BackingField; // 0x18
		::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::FixPoint>* _Parameters_k__BackingField; // 0x30
		::System::UInt32 _DefinitionID_k__BackingField; // 0x38
		::System::Int32 _FallbackCellIndex_k__BackingField; // 0x3C
		::System::Int32 _FallbackLaneIndex_k__BackingField; // 0x40
		::System::Int32 _ProductID_k__BackingField; // 0x44
		::System::UInt32 _Star_k__BackingField; // 0x48
		::System::Void _ctor(::System::Int32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::RPG::GameCore::BangbooVsChenlingEntityConfig* a4, ::DAPPLLICPIN a5, ::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::FixPoint>* a6, ::System::Int32 a7, ::System::Int32 a8)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, ::DAPPLLICPIN, ::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::FixPoint>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MMLFLECBDOA_JPKADCJGGKE_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8);
		}

		::System::Int32 get_ProductID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MMLFLECBDOA_JPKADCJGGKE_GET_PRODUCTID_OFFSET))(this);
		}

		::System::UInt32 get_DefinitionID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MMLFLECBDOA_JPKADCJGGKE_GET_DEFINITIONID_OFFSET))(this);
		}

		::System::UInt32 get_Star()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MMLFLECBDOA_JPKADCJGGKE_GET_STAR_OFFSET))(this);
		}

		::RPG::GameCore::BangbooVsChenlingEntityConfig* get_Config()
		{
			return ((::RPG::GameCore::BangbooVsChenlingEntityConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + MMLFLECBDOA_JPKADCJGGKE_GET_CONFIG_OFFSET))(this);
		}

		::DAPPLLICPIN get_Identity()
		{
			return ((::DAPPLLICPIN(*)(::PVOID))((::PBYTE)hIl2Cpp + MMLFLECBDOA_JPKADCJGGKE_GET_IDENTITY_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::FixPoint>* get_Parameters()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::FixPoint>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MMLFLECBDOA_JPKADCJGGKE_GET_PARAMETERS_OFFSET))(this);
		}

		::System::Int32 get_FallbackLaneIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MMLFLECBDOA_JPKADCJGGKE_GET_FALLBACKLANEINDEX_OFFSET))(this);
		}

		::System::Int32 get_FallbackCellIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MMLFLECBDOA_JPKADCJGGKE_GET_FALLBACKCELLINDEX_OFFSET))(this);
		}

		::NADDFHBPAGM HFBJHIIBNCN()
		{
			return ((::NADDFHBPAGM(*)(::PVOID))((::PBYTE)hIl2Cpp + MMLFLECBDOA_JPKADCJGGKE_HFBJHIIBNCN_OFFSET))(this);
		}

	};
