#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RootMotion/IKJob/IKTransformRef.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/IRIClusterVolumeInfo.h"
#include "unitysdk/UnityEngine/Vector4.h"
class HBFIBDGJLHE_FGANPIMCGCI;
class HBFIBDGJLHE_FKGACEFLKBJ;
class HBFIBDGJLHE_GCFHCBGOEKN;
class HBFIBDGJLHE_GCFHCBGOEKN_MPBMKPPBMDK;
namespace IRIClusterBuilder { class IRI2Type; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HBFIBDGJLHE_GCFHCBGOEKN_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x17660160)
#define HBFIBDGJLHE_GCFHCBGOEKN_CCTOR_OFFSET UNITYSDK_OFFSET(0x17662440)
#define HBFIBDGJLHE_GCFHCBGOEKN_CTOR_OFFSET UNITYSDK_OFFSET(0x17661550)
#define HBFIBDGJLHE_GCFHCBGOEKN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1765EB70)
#define HBFIBDGJLHE_GCFHCBGOEKN_EINIOPLFCLN_OFFSET UNITYSDK_OFFSET(0x17661DC0)
#define HBFIBDGJLHE_GCFHCBGOEKN_FPFLMADOKJN_OFFSET UNITYSDK_OFFSET(0x17661A60)
#define HBFIBDGJLHE_GCFHCBGOEKN_GET_CAR_OFFSET UNITYSDK_OFFSET(0x17662420)
#define HBFIBDGJLHE_GCFHCBGOEKN_GET_MANAGER_OFFSET UNITYSDK_OFFSET(0x17662400)
#define HBFIBDGJLHE_GCFHCBGOEKN_GPBIACDBPNB_OFFSET UNITYSDK_OFFSET(0x17662150)
#define HBFIBDGJLHE_GCFHCBGOEKN_JGNLGCHEBIP_OFFSET UNITYSDK_OFFSET(0x17660510)
#define HBFIBDGJLHE_GCFHCBGOEKN_KHNCMBEFIKI_OFFSET UNITYSDK_OFFSET(0x17662380)
#define HBFIBDGJLHE_GCFHCBGOEKN_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x176603D0)
#define HBFIBDGJLHE_GCFHCBGOEKN_SET_CAR_OFFSET UNITYSDK_OFFSET(0x17662430)
#define HBFIBDGJLHE_GCFHCBGOEKN_SET_MANAGER_OFFSET UNITYSDK_OFFSET(0x17662410)

inline static constexpr unsigned int HBFIBDGJLHE_GCFHCBGOEKN_TypeDefinitionIndex = 88408;

	class HBFIBDGJLHE_GCFHCBGOEKN : public ::System::Object
	{
	public:
		::Il2CppArray<::RootMotion::IKJob::IKTransformRef>* AMGNNHMGLLB; // 0x10
		::HBFIBDGJLHE_FGANPIMCGCI* _Car_k__BackingField; // 0x18
		::HBFIBDGJLHE_FKGACEFLKBJ* _Manager_k__BackingField; // 0x20
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* IDLOFOBONCN; // 0x28
		::System::Boolean FJMFKJEIOIO; // 0x30
		::System::Byte _padding0[0x7];
		::Unity::Collections::NativeArray_1<::UnityEngine::Matrix4x4> CFKDNCJGPEA; // 0x38
		::System::Byte _padding1[0x8];
		::System::UInt64 ALJBKHKHDIF; // 0x48
		static ::System::Collections::Generic::List_1<::IRIClusterBuilder::IRI2Type*>** StaticGet_HKODCLPAPOG()
		{
			return (::System::Collections::Generic::List_1<::IRIClusterBuilder::IRI2Type*>**)UnitySDK::FromName("", "GCFHCBGOEKN")->GetStaticField(0x76E00);
		}

		// static const ::System::Object MECEBHHONHM; // 0x0
		::System::Void _ctor(::HBFIBDGJLHE_FKGACEFLKBJ* a1, ::HBFIBDGJLHE_FGANPIMCGCI* a2, ::UnityEngine::IRIClusterVolumeInfo a3)
		{
			return ((::System::Void(*)(::PVOID, ::HBFIBDGJLHE_FKGACEFLKBJ*, ::HBFIBDGJLHE_FGANPIMCGCI*, ::UnityEngine::IRIClusterVolumeInfo))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_GCFHCBGOEKN_CTOR_OFFSET))(this, a1, a2, a3);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HBFIBDGJLHE_GCFHCBGOEKN_CCTOR_OFFSET))();
		}

		static ::HBFIBDGJLHE_GCFHCBGOEKN* BPLPBPMEODA(::HBFIBDGJLHE_FKGACEFLKBJ* a1, ::HBFIBDGJLHE_FGANPIMCGCI* a2)
		{
			return ((::HBFIBDGJLHE_GCFHCBGOEKN*(*)(::HBFIBDGJLHE_FKGACEFLKBJ*, ::HBFIBDGJLHE_FGANPIMCGCI*))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_GCFHCBGOEKN_BPLPBPMEODA_OFFSET))(a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_GCFHCBGOEKN_DISPOSE_OFFSET))(this);
		}

		::System::Void JGNLGCHEBIP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_GCFHCBGOEKN_JGNLGCHEBIP_OFFSET))(this);
		}

		::System::Void PAGKOAEOLKA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_GCFHCBGOEKN_PAGKOAEOLKA_OFFSET))(this);
		}

		::UnityEngine::Vector4 FPFLMADOKJN(::HBFIBDGJLHE_GCFHCBGOEKN_MPBMKPPBMDK* a1)
		{
			return ((::UnityEngine::Vector4(*)(::PVOID, ::HBFIBDGJLHE_GCFHCBGOEKN_MPBMKPPBMDK*))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_GCFHCBGOEKN_FPFLMADOKJN_OFFSET))(this, a1);
		}

		::System::Void EINIOPLFCLN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_GCFHCBGOEKN_EINIOPLFCLN_OFFSET))(this);
		}

		::System::Void GPBIACDBPNB(::System::Int32 a1, ::UnityEngine::Color a2, ::System::Single a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Color, ::System::Single))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_GCFHCBGOEKN_GPBIACDBPNB_OFFSET))(this, a1, a2, a3);
		}

		::System::Void KHNCMBEFIKI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_GCFHCBGOEKN_KHNCMBEFIKI_OFFSET))(this);
		}

		::HBFIBDGJLHE_FKGACEFLKBJ* get_Manager()
		{
			return ((::HBFIBDGJLHE_FKGACEFLKBJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_GCFHCBGOEKN_GET_MANAGER_OFFSET))(this);
		}

		::System::Void set_Manager(::HBFIBDGJLHE_FKGACEFLKBJ* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HBFIBDGJLHE_FKGACEFLKBJ*))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_GCFHCBGOEKN_SET_MANAGER_OFFSET))(this, a1);
		}

		::HBFIBDGJLHE_FGANPIMCGCI* get_Car()
		{
			return ((::HBFIBDGJLHE_FGANPIMCGCI*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_GCFHCBGOEKN_GET_CAR_OFFSET))(this);
		}

		::System::Void set_Car(::HBFIBDGJLHE_FGANPIMCGCI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HBFIBDGJLHE_FGANPIMCGCI*))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_GCFHCBGOEKN_SET_CAR_OFFSET))(this, a1);
		}

	};
