#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NIOMJPECGPB.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/UnityEngine/ClusterIRIType.h"
#include "unitysdk/UnityEngine/ClusterMeshLodInfo.h"
#include "unitysdk/UnityEngine/IRIClusterVolumeInfo.h"
#include "unitysdk/UnityEngine/MeshClusterInfo.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/IRI2/ClusterMeshLodInfo.h"
class HBFIBDGJLHE_FGANPIMCGCI;
namespace IRIClusterBuilder { class IRI2VolumeTemplate; }
namespace RPG::Client::CityCarFlow { class MonoCityCarIRI; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RPGInstancedItemClusterVolumeManager; }

#define HBFIBDGJLHE_FKGACEFLKBJ_AFBCAPABFKF_OFFSET UNITYSDK_OFFSET(0x1765EE10)
#define HBFIBDGJLHE_FKGACEFLKBJ_BPHLLDFEHDC_OFFSET UNITYSDK_OFFSET(0x1765FEF0)
#define HBFIBDGJLHE_FKGACEFLKBJ_CTOR_OFFSET UNITYSDK_OFFSET(0x17657540)
#define HBFIBDGJLHE_FKGACEFLKBJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17659000)
#define HBFIBDGJLHE_FKGACEFLKBJ_DNJCPBBAMBJ_OFFSET UNITYSDK_OFFSET(0x17661540)
#define HBFIBDGJLHE_FKGACEFLKBJ_EDOGPEOFHBC_OFFSET UNITYSDK_OFFSET(0x1765EAF0)
#define HBFIBDGJLHE_FKGACEFLKBJ_FDMNDEDEDOD_OFFSET UNITYSDK_OFFSET(0x1765BDA0)
#define HBFIBDGJLHE_FKGACEFLKBJ_FPAEDGKLCJG_OFFSET UNITYSDK_OFFSET(0x176605A0)
#define HBFIBDGJLHE_FKGACEFLKBJ_GEEGAGBBGBB_OFFSET UNITYSDK_OFFSET(0x176602A0)
#define HBFIBDGJLHE_FKGACEFLKBJ_JGNLGCHEBIP_OFFSET UNITYSDK_OFFSET(0x1765B170)
#define HBFIBDGJLHE_FKGACEFLKBJ_JHPIJNAOABE_OFFSET UNITYSDK_OFFSET(0x1765ECA0)
#define HBFIBDGJLHE_FKGACEFLKBJ_JJMCGJHEANE_OFFSET UNITYSDK_OFFSET(0x1765BEA0)
#define HBFIBDGJLHE_FKGACEFLKBJ_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x1765B530)
#define HBFIBDGJLHE_FKGACEFLKBJ_PCGDPBEIACL_OFFSET UNITYSDK_OFFSET(0x1765F920)
#define HBFIBDGJLHE_FKGACEFLKBJ_POFJHKPLLAD_OFFSET UNITYSDK_OFFSET(0x176607C0)

inline static constexpr unsigned int HBFIBDGJLHE_FKGACEFLKBJ_TypeDefinitionIndex = 88407;

	class HBFIBDGJLHE_FKGACEFLKBJ : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Int32>* LIGKAAJJNBD; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::Unity::Collections::NativeArray_1<::UnityEngine::Vector4>>* AABJMDJFFMB; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::Unity::Collections::NativeArray_1<::System::UInt32>>* NEMNGPHGBDF; // 0x20
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::Unity::Collections::NativeArray_1<::UnityEngine::MeshClusterInfo>>* AHDDAOCIECM; // 0x28
		::UnityEngine::RPGInstancedItemClusterVolumeManager* KGCNPIEDOCA; // 0x30
		::System::Collections::Generic::Dictionary_2<::IRIClusterBuilder::IRI2VolumeTemplate*, ::System::Collections::Generic::List_1<::Unity::Collections::NativeArray_1<::UnityEngine::ClusterMeshLodInfo>>*>* MLAGMEBJKGJ; // 0x38
		::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Object*>* CJLEEMAFMKJ; // 0x40
		::NIOMJPECGPB NPBEOCIIAII; // 0x48
		::System::Collections::Generic::Dictionary_2<::IRIClusterBuilder::IRI2VolumeTemplate*, ::System::Collections::Generic::List_1<::Unity::Collections::NativeArray_1<::UnityEngine::Vector4>>*>* KKHONILOFEL; // 0x58
		::System::Collections::Generic::Dictionary_2<::IRIClusterBuilder::IRI2VolumeTemplate*, ::System::Collections::Generic::HashSet_1<::System::UInt64>*>* IFCOLFODFLG; // 0x60
		::System::Collections::Generic::Dictionary_2<::IRIClusterBuilder::IRI2VolumeTemplate*, ::UnityEngine::IRIClusterVolumeInfo>* JICNBIOEPHK; // 0x68
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::UnityEngine::ClusterMeshLodInfo>* MENDADODADH; // 0x70
		::System::Collections::Generic::Dictionary_2<::IRIClusterBuilder::IRI2VolumeTemplate*, ::Unity::Collections::NativeArray_1<::UnityEngine::ClusterIRIType>>* EDAMOPOBBGJ; // 0x78
		// static const ::System::String* GDLCKJECIIJ; // 0x0
		// static const ::System::String* GFHCCEOKCMP; // 0x0
		::System::Void _ctor(::RPG::Client::CityCarFlow::MonoCityCarIRI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::CityCarFlow::MonoCityCarIRI*))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_FKGACEFLKBJ_CTOR_OFFSET))(this, a1);
		}

		::System::Void EDOGPEOFHBC(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_FKGACEFLKBJ_EDOGPEOFHBC_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_FKGACEFLKBJ_DISPOSE_OFFSET))(this);
		}

		::System::Void JHPIJNAOABE(::IRIClusterBuilder::IRI2VolumeTemplate* a1)
		{
			return ((::System::Void(*)(::PVOID, ::IRIClusterBuilder::IRI2VolumeTemplate*))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_FKGACEFLKBJ_JHPIJNAOABE_OFFSET))(this, a1);
		}

		::System::Void PCGDPBEIACL(::IRIClusterBuilder::IRI2VolumeTemplate* a1)
		{
			return ((::System::Void(*)(::PVOID, ::IRIClusterBuilder::IRI2VolumeTemplate*))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_FKGACEFLKBJ_PCGDPBEIACL_OFFSET))(this, a1);
		}

		::System::Void FDMNDEDEDOD(::HBFIBDGJLHE_FGANPIMCGCI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HBFIBDGJLHE_FGANPIMCGCI*))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_FKGACEFLKBJ_FDMNDEDEDOD_OFFSET))(this, a1);
		}

		::System::Void JJMCGJHEANE(::HBFIBDGJLHE_FGANPIMCGCI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HBFIBDGJLHE_FGANPIMCGCI*))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_FKGACEFLKBJ_JJMCGJHEANE_OFFSET))(this, a1);
		}

		::System::Boolean GEEGAGBBGBB(::IRIClusterBuilder::IRI2VolumeTemplate* a1, ::UnityEngine::IRIClusterVolumeInfo a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::IRIClusterBuilder::IRI2VolumeTemplate*, ::UnityEngine::IRIClusterVolumeInfo))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_FKGACEFLKBJ_GEEGAGBBGBB_OFFSET))(this, a1, a2);
		}

		::System::Void PAGKOAEOLKA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_FKGACEFLKBJ_PAGKOAEOLKA_OFFSET))(this);
		}

		::System::Void JGNLGCHEBIP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_FKGACEFLKBJ_JGNLGCHEBIP_OFFSET))(this);
		}

		::System::Void FPAEDGKLCJG(::IRIClusterBuilder::IRI2VolumeTemplate* a1, ::System::UInt64 a2)
		{
			return ((::System::Void(*)(::PVOID, ::IRIClusterBuilder::IRI2VolumeTemplate*, ::System::UInt64))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_FKGACEFLKBJ_FPAEDGKLCJG_OFFSET))(this, a1, a2);
		}

		::System::Void BPHLLDFEHDC(::System::UInt64 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_FKGACEFLKBJ_BPHLLDFEHDC_OFFSET))(this, a1);
		}

		::UnityEngine::ClusterMeshLodInfo POFJHKPLLAD(::IRI2::ClusterMeshLodInfo a1)
		{
			return ((::UnityEngine::ClusterMeshLodInfo(*)(::PVOID, ::IRI2::ClusterMeshLodInfo))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_FKGACEFLKBJ_POFJHKPLLAD_OFFSET))(this, a1);
		}

		::UnityEngine::IRIClusterVolumeInfo AFBCAPABFKF(::IRIClusterBuilder::IRI2VolumeTemplate* a1)
		{
			return ((::UnityEngine::IRIClusterVolumeInfo(*)(::PVOID, ::IRIClusterBuilder::IRI2VolumeTemplate*))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_FKGACEFLKBJ_AFBCAPABFKF_OFFSET))(this, a1);
		}

		::UnityEngine::RPGInstancedItemClusterVolumeManager* DNJCPBBAMBJ()
		{
			return ((::UnityEngine::RPGInstancedItemClusterVolumeManager*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_FKGACEFLKBJ_DNJCPBBAMBJ_OFFSET))(this);
		}

	};
