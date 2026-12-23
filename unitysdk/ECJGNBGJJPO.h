#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/RegionSourceProfile.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
class APLEMBNFLAA;
class KGDADKNPPOL;
namespace RPG::Client { class RuntimeRegionVolume; }
namespace RPG::GameCore { class StageRegionConnection; }
namespace RPG::GameCore { class StageVolumeConfigV2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define ECJGNBGJJPO_ALABLOMELOA_OFFSET UNITYSDK_OFFSET(0x1522C990)
#define ECJGNBGJJPO_BIMMMHHHIBI_1_OFFSET UNITYSDK_OFFSET(0x1522C1E0)
#define ECJGNBGJJPO_BIMMMHHHIBI_2_OFFSET UNITYSDK_OFFSET(0x1522C530)
#define ECJGNBGJJPO_BIMMMHHHIBI_OFFSET UNITYSDK_OFFSET(0x1522BF80)
#define ECJGNBGJJPO_BJOCHKIPFFI_OFFSET UNITYSDK_OFFSET(0x1522C8A0)
#define ECJGNBGJJPO_CTOR_OFFSET UNITYSDK_OFFSET(0x1522AD90)
#define ECJGNBGJJPO_DAGPJJDFMBM_OFFSET UNITYSDK_OFFSET(0x1522CAF0)
#define ECJGNBGJJPO_DCGEJDKKMJD_OFFSET UNITYSDK_OFFSET(0x1522C940)
#define ECJGNBGJJPO_DLGNOIEGDGA_OFFSET UNITYSDK_OFFSET(0x1522BE60)
#define ECJGNBGJJPO_FBDGGHLDKEE_1_OFFSET UNITYSDK_OFFSET(0x1522B7A0)
#define ECJGNBGJJPO_FBDGGHLDKEE_2_OFFSET UNITYSDK_OFFSET(0x1522BAF0)
#define ECJGNBGJJPO_FBDGGHLDKEE_OFFSET UNITYSDK_OFFSET(0x1522B620)
#define ECJGNBGJJPO_FHADCHOMAHP_OFFSET UNITYSDK_OFFSET(0x1522B500)
#define ECJGNBGJJPO_GET_TARGETREGION_OFFSET UNITYSDK_OFFSET(0x1522CA30)
#define ECJGNBGJJPO_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x1522B370)
#define ECJGNBGJJPO_JDOMOOEIOCP_OFFSET UNITYSDK_OFFSET(0x1522C9D0)
#define ECJGNBGJJPO_LDKBCLJLCPK_OFFSET UNITYSDK_OFFSET(0x1522CA50)
#define ECJGNBGJJPO_MBKJPIBKGGM_OFFSET UNITYSDK_OFFSET(0x1522C180)
#define ECJGNBGJJPO_OHBBIFDAMMG_OFFSET UNITYSDK_OFFSET(0x1522CAB0)
#define ECJGNBGJJPO_OMPPPOIDAAB_OFFSET UNITYSDK_OFFSET(0x1522B300)
#define ECJGNBGJJPO_SET_TARGETREGION_OFFSET UNITYSDK_OFFSET(0x1522CA40)

inline static constexpr unsigned int ECJGNBGJJPO_TypeDefinitionIndex = 64742;

	class ECJGNBGJJPO : public ::System::Object
	{
	public:
		::KGDADKNPPOL* BLAOBOPHAEA; // 0x10
		::UnityEngine::GameObject* KMIKGEFBCHM; // 0x18
		::KGDADKNPPOL* _TargetRegion_k__BackingField; // 0x20
		::System::Collections::Generic::List_1<::RPG::Client::RuntimeRegionVolume*>* LCFBELGKIJF; // 0x28
		::System::Collections::Generic::List_1<::RPG::Client::RuntimeRegionVolume*>* BBIMDOMJEMJ; // 0x30
		::RPG::GameCore::StageRegionConnection* OFKGLJOAMLD; // 0x38
		::System::Void _ctor(::KGDADKNPPOL* a1, ::KGDADKNPPOL* a2, ::RPG::GameCore::StageRegionConnection* a3)
		{
			return ((::System::Void(*)(::PVOID, ::KGDADKNPPOL*, ::KGDADKNPPOL*, ::RPG::GameCore::StageRegionConnection*))((::PBYTE)hIl2Cpp + ECJGNBGJJPO_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::Void HADOHLNHHGB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECJGNBGJJPO_HADOHLNHHGB_OFFSET))(this);
		}

		::System::Void FHADCHOMAHP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECJGNBGJJPO_FHADCHOMAHP_OFFSET))(this);
		}

		::System::Boolean FBDGGHLDKEE(::UnityEngine::Vector3 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + ECJGNBGJJPO_FBDGGHLDKEE_OFFSET))(this, a1);
		}

		::System::Boolean FBDGGHLDKEE_1(::APLEMBNFLAA* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::APLEMBNFLAA*))((::PBYTE)hIl2Cpp + ECJGNBGJJPO_FBDGGHLDKEE_1_OFFSET))(this, a1);
		}

		::System::Boolean FBDGGHLDKEE_2(::APLEMBNFLAA* a1, ::RPG::Client::RegionSourceProfile a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::APLEMBNFLAA*, ::RPG::Client::RegionSourceProfile))((::PBYTE)hIl2Cpp + ECJGNBGJJPO_FBDGGHLDKEE_2_OFFSET))(this, a1, a2);
		}

		::System::Boolean BIMMMHHHIBI(::UnityEngine::Vector3 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + ECJGNBGJJPO_BIMMMHHHIBI_OFFSET))(this, a1);
		}

		::System::Boolean BIMMMHHHIBI_1(::APLEMBNFLAA* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::APLEMBNFLAA*))((::PBYTE)hIl2Cpp + ECJGNBGJJPO_BIMMMHHHIBI_1_OFFSET))(this, a1);
		}

		::System::Boolean BIMMMHHHIBI_2(::APLEMBNFLAA* a1, ::RPG::Client::RegionSourceProfile a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::APLEMBNFLAA*, ::RPG::Client::RegionSourceProfile))((::PBYTE)hIl2Cpp + ECJGNBGJJPO_BIMMMHHHIBI_2_OFFSET))(this, a1, a2);
		}

		static ::System::Boolean DLGNOIEGDGA(::APLEMBNFLAA* a1, ::RPG::Client::RegionSourceProfile a2)
		{
			return ((::System::Boolean(*)(::APLEMBNFLAA*, ::RPG::Client::RegionSourceProfile))((::PBYTE)hIl2Cpp + ECJGNBGJJPO_DLGNOIEGDGA_OFFSET))(a1, a2);
		}

		::System::Boolean BJOCHKIPFFI(::UnityEngine::Vector3 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + ECJGNBGJJPO_BJOCHKIPFFI_OFFSET))(this, a1);
		}

		::System::UInt32 DCGEJDKKMJD()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + ECJGNBGJJPO_DCGEJDKKMJD_OFFSET))(this);
		}

		::UnityEngine::GameObject* ALABLOMELOA()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECJGNBGJJPO_ALABLOMELOA_OFFSET))(this);
		}

		::System::Boolean JDOMOOEIOCP()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ECJGNBGJJPO_JDOMOOEIOCP_OFFSET))(this);
		}

		::KGDADKNPPOL* get_TargetRegion()
		{
			return ((::KGDADKNPPOL*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECJGNBGJJPO_GET_TARGETREGION_OFFSET))(this);
		}

		::System::Void set_TargetRegion(::KGDADKNPPOL* a1)
		{
			return ((::System::Void(*)(::PVOID, ::KGDADKNPPOL*))((::PBYTE)hIl2Cpp + ECJGNBGJJPO_SET_TARGETREGION_OFFSET))(this, a1);
		}

		::System::Boolean LDKBCLJLCPK()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ECJGNBGJJPO_LDKBCLJLCPK_OFFSET))(this);
		}

		::RPG::GameCore::StageRegionConnection* OHBBIFDAMMG()
		{
			return ((::RPG::GameCore::StageRegionConnection*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECJGNBGJJPO_OHBBIFDAMMG_OFFSET))(this);
		}

		::System::Single DAGPJJDFMBM()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ECJGNBGJJPO_DAGPJJDFMBM_OFFSET))(this);
		}

		::System::Single MBKJPIBKGGM()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ECJGNBGJJPO_MBKJPIBKGGM_OFFSET))(this);
		}

		::Il2CppArray<::RPG::GameCore::StageVolumeConfigV2*>* OMPPPOIDAAB()
		{
			return ((::Il2CppArray<::RPG::GameCore::StageVolumeConfigV2*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECJGNBGJJPO_OMPPPOIDAAB_OFFSET))(this);
		}

	};
