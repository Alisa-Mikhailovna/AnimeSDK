#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
namespace System { class String; }

#define EEELHJGCGMF_CCTOR_OFFSET UNITYSDK_OFFSET(0x15D3A8B0)
#define EEELHJGCGMF_CTOR_OFFSET UNITYSDK_OFFSET(0x2E25340)
#define EEELHJGCGMF_EJEGBMKKBFH_OFFSET UNITYSDK_OFFSET(0x15D3A670)
#define EEELHJGCGMF_FPKLDCGAJGP_OFFSET UNITYSDK_OFFSET(0x15D3A370)
#define EEELHJGCGMF_GET_POSITION_OFFSET UNITYSDK_OFFSET(0x1670)
#define EEELHJGCGMF_GET_ROTATION_OFFSET UNITYSDK_OFFSET(0x1690)
#define EEELHJGCGMF_GET_SCALE_OFFSET UNITYSDK_OFFSET(0x2020)

inline static constexpr unsigned int EEELHJGCGMF_TypeDefinitionIndex = 86010;

	struct alignas(4) EEELHJGCGMF
	{
		::UnityEngine::Vector3 _Position_k__BackingField; // 0x10
		::UnityEngine::Vector3 _Rotation_k__BackingField; // 0x1C
		::UnityEngine::Vector3 _Scale_k__BackingField; // 0x28
		static ::EEELHJGCGMF* StaticGet_HGLIFJGHADE()
		{
			return (::EEELHJGCGMF*)UnitySDK::FromName("", "EEELHJGCGMF")->GetStaticField(0x9AE0);
		}

		::System::Void _ctor(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + EEELHJGCGMF_CTOR_OFFSET))(this, a1, a2, a3);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EEELHJGCGMF_CCTOR_OFFSET))();
		}

		::UnityEngine::Vector3 get_Position()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + EEELHJGCGMF_GET_POSITION_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_Rotation()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + EEELHJGCGMF_GET_ROTATION_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_Scale()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + EEELHJGCGMF_GET_SCALE_OFFSET))(this);
		}

		/*
		static ::EEELHJGCGMF FPKLDCGAJGP(::System::String* a1)
		{
			return ((::EEELHJGCGMF(*)(::System::String*))((::PBYTE)hIl2Cpp + EEELHJGCGMF_FPKLDCGAJGP_OFFSET))(a1);
		}
		*/

		static ::UnityEngine::Vector3 EJEGBMKKBFH(::System::String* a1, ::UnityEngine::Vector3 a2)
		{
			return ((::UnityEngine::Vector3(*)(::System::String*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + EEELHJGCGMF_EJEGBMKKBFH_OFFSET))(a1, a2);
		}

	};
