#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class RectTransform; }

#define RPG_CLIENT_UIFOLLOWWORLDPOSITION_AWAKE_OFFSET UNITYSDK_OFFSET(0xF80DF50)
#define RPG_CLIENT_UIFOLLOWWORLDPOSITION_CCTOR_OFFSET UNITYSDK_OFFSET(0xF80E350)
#define RPG_CLIENT_UIFOLLOWWORLDPOSITION_CLEARWORLDPOSITION_OFFSET UNITYSDK_OFFSET(0xF80DCD0)
#define RPG_CLIENT_UIFOLLOWWORLDPOSITION_CTOR_OFFSET UNITYSDK_OFFSET(0xF80E340)
#define RPG_CLIENT_UIFOLLOWWORLDPOSITION_JICLLKAIJKF_OFFSET UNITYSDK_OFFSET(0xF80E2A0)
#define RPG_CLIENT_UIFOLLOWWORLDPOSITION_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xF80E020)
#define RPG_CLIENT_UIFOLLOWWORLDPOSITION_MADPKCCFNNL_OFFSET UNITYSDK_OFFSET(0xF80DDB0)
#define RPG_CLIENT_UIFOLLOWWORLDPOSITION_ONTRANSFORMPARENTCHANGED_OFFSET UNITYSDK_OFFSET(0xF80DFA0)
#define RPG_CLIENT_UIFOLLOWWORLDPOSITION_SETLOCALPOSITIONCONVERTER_OFFSET UNITYSDK_OFFSET(0xF80DC80)
#define RPG_CLIENT_UIFOLLOWWORLDPOSITION_SETOVERRIDECAMERA_OFFSET UNITYSDK_OFFSET(0xF80DBC0)
#define RPG_CLIENT_UIFOLLOWWORLDPOSITION_SETWORLDPOSITION_OFFSET UNITYSDK_OFFSET(0xF80DC10)

namespace RPG::Client
{
	inline static constexpr unsigned int UIFollowWorldPosition_TypeDefinitionIndex = 75993;

	class UIFollowWorldPosition : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Boolean _UseUI3DCamera; // 0x18
		::System::Byte _padding0[0x7];
		::UnityEngine::RectTransform* IGLNACMFMHF; // 0x20
		::UnityEngine::RectTransform* DHMAHNABHLB; // 0x28
		::UnityEngine::Camera* BCJGNCKEHJP; // 0x30
		::UnityEngine::Vector3 DMJOPCHHPGF; // 0x38
		::System::Boolean OBMAKAMPOPE; // 0x44
		::System::Byte _padding1[0x3];
		::System::Func_3<::UnityEngine::RectTransform*, ::UnityEngine::Vector3, ::UnityEngine::Vector3>* MMLOHBNNMEM; // 0x48
		static ::UnityEngine::Vector3* StaticGet_JCADOCNPAPP()
		{
			return (::UnityEngine::Vector3*)UnitySDK::FromName("RPG.Client", "UIFollowWorldPosition")->GetStaticField(0xE500);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIFOLLOWWORLDPOSITION_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_UIFOLLOWWORLDPOSITION_CCTOR_OFFSET))();
		}

		::System::Void SetOverrideCamera(::UnityEngine::Camera* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIFOLLOWWORLDPOSITION_SETOVERRIDECAMERA_OFFSET))(this, a1);
		}

		::System::Void SetWorldPosition(::UnityEngine::Vector3 a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIFOLLOWWORLDPOSITION_SETWORLDPOSITION_OFFSET))(this, a1);
		}

		::System::Void SetLocalPositionConverter(::System::Func_3<::UnityEngine::RectTransform*, ::UnityEngine::Vector3, ::UnityEngine::Vector3>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_3<::UnityEngine::RectTransform*, ::UnityEngine::Vector3, ::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIFOLLOWWORLDPOSITION_SETLOCALPOSITIONCONVERTER_OFFSET))(this, a1);
		}

		::System::Void ClearWorldPosition()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIFOLLOWWORLDPOSITION_CLEARWORLDPOSITION_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIFOLLOWWORLDPOSITION_AWAKE_OFFSET))(this);
		}

		::System::Void OnTransformParentChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIFOLLOWWORLDPOSITION_ONTRANSFORMPARENTCHANGED_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIFOLLOWWORLDPOSITION_LATEUPDATE_OFFSET))(this);
		}

		::UnityEngine::Camera* JICLLKAIJKF()
		{
			return ((::UnityEngine::Camera*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIFOLLOWWORLDPOSITION_JICLLKAIJKF_OFFSET))(this);
		}

		::System::Void MADPKCCFNNL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIFOLLOWWORLDPOSITION_MADPKCCFNNL_OFFSET))(this);
		}

	};
}
