#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KBNONEGEOMC.h"
#include "unitysdk/KBNONEGEOMC_CHHDLHNONJG.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/KBNONEGEOMC_MBBDEOEGBDE.h"
#include "unitysdk/System/ValueTuple_2.h"
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MNLPLMPFCFK_AJPIKAENLFP_OFFSET UNITYSDK_OFFSET(0xCA6BFD0)
#define MNLPLMPFCFK_BIIIDFGLBOK_OFFSET UNITYSDK_OFFSET(0xCA6C0C0)
#define MNLPLMPFCFK_CTOR_OFFSET UNITYSDK_OFFSET(0xCA6BD40)
#define MNLPLMPFCFK_HNKILJFLKPN_OFFSET UNITYSDK_OFFSET(0xCA6BE60)
#define MNLPLMPFCFK_IDPOMJCPDCO_OFFSET UNITYSDK_OFFSET(0xCA6D500)
#define MNLPLMPFCFK_IJCPIMIKPAJ_OFFSET UNITYSDK_OFFSET(0xCA6CF90)
#define MNLPLMPFCFK_JINFPHCABMO_OFFSET UNITYSDK_OFFSET(0xCA6D650)
#define MNLPLMPFCFK_JMNDEMAKGMC_OFFSET UNITYSDK_OFFSET(0xCA6C2B0)
#define MNLPLMPFCFK_LLHLOLOBEBC_OFFSET UNITYSDK_OFFSET(0xCA6D640)
#define MNLPLMPFCFK_MDDONOFPIBL_OFFSET UNITYSDK_OFFSET(0xCA6CD60)
#define MNLPLMPFCFK_NEAFBDBDPMF_OFFSET UNITYSDK_OFFSET(0xCA6BF30)
#define MNLPLMPFCFK_OINBDMGFFJL_OFFSET UNITYSDK_OFFSET(0xCA6BE10)
#define MNLPLMPFCFK_PFAKMDPNJCE_OFFSET UNITYSDK_OFFSET(0xCA6D1C0)
#define MNLPLMPFCFK_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xCA6D470)

inline static constexpr unsigned int MNLPLMPFCFK_TypeDefinitionIndex = 54011;

	class MNLPLMPFCFK : public ::KBNONEGEOMC
	{
	public:
		::KBNONEGEOMC_CHHDLHNONJG ELIEOBGINPI; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Vector3>* BLIFPHDGJNO; // 0x18
		::System::Boolean ALPCEHOGGOG; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNLPLMPFCFK_CTOR_OFFSET))(this);
		}

		::System::Void OINBDMGFFJL(::KBNONEGEOMC_CHHDLHNONJG a1)
		{
			return ((::System::Void(*)(::PVOID, ::KBNONEGEOMC_CHHDLHNONJG))((::PBYTE)hIl2Cpp + MNLPLMPFCFK_OINBDMGFFJL_OFFSET))(this, a1);
		}

		::System::Void HNKILJFLKPN(::System::Int32 a1, ::UnityEngine::Vector3 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MNLPLMPFCFK_HNKILJFLKPN_OFFSET))(this, a1, a2);
		}

		::System::Void NEAFBDBDPMF(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MNLPLMPFCFK_NEAFBDBDPMF_OFFSET))(this, a1);
		}

		::System::Void AJPIKAENLFP(::System::Int32 a1, ::UnityEngine::Vector3 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MNLPLMPFCFK_AJPIKAENLFP_OFFSET))(this, a1, a2);
		}

		::System::Void BIIIDFGLBOK(::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Int32, ::UnityEngine::Vector3>>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Int32, ::UnityEngine::Vector3>>*))((::PBYTE)hIl2Cpp + MNLPLMPFCFK_BIIIDFGLBOK_OFFSET))(this, a1);
		}

		::KBNONEGEOMC_MBBDEOEGBDE JMNDEMAKGMC(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2)
		{
			return ((::KBNONEGEOMC_MBBDEOEGBDE(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MNLPLMPFCFK_JMNDEMAKGMC_OFFSET))(this, a1, a2);
		}

		::System::Collections::Generic::HashSet_1<::System::Int32>* PFAKMDPNJCE(::UnityEngine::Vector3 a1, ::System::Int32 a2)
		{
			return ((::System::Collections::Generic::HashSet_1<::System::Int32>*(*)(::PVOID, ::UnityEngine::Vector3, ::System::Int32))((::PBYTE)hIl2Cpp + MNLPLMPFCFK_PFAKMDPNJCE_OFFSET))(this, a1, a2);
		}

		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::HashSet_1<::System::Int32>*>* MDDONOFPIBL(::UnityEngine::Vector3 a1)
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::HashSet_1<::System::Int32>*>*(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MNLPLMPFCFK_MDDONOFPIBL_OFFSET))(this, a1);
		}

		::System::Void PJPFIHFAHGO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNLPLMPFCFK_PJPFIHFAHGO_OFFSET))(this);
		}

		::System::String* IDPOMJCPDCO()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MNLPLMPFCFK_IDPOMJCPDCO_OFFSET))(this);
		}

		::System::Boolean LLHLOLOBEBC()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MNLPLMPFCFK_LLHLOLOBEBC_OFFSET))(this);
		}

		::System::Int32 JINFPHCABMO()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MNLPLMPFCFK_JINFPHCABMO_OFFSET))(this);
		}

		::System::Int32 IJCPIMIKPAJ(::System::Int32 a1, ::UnityEngine::Vector3 a2)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MNLPLMPFCFK_IJCPIMIKPAJ_OFFSET))(this, a1, a2);
		}

	};
