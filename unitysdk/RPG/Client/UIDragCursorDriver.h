#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/VirtualCursorStatus.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/Vector3.h"
namespace RPG::Client { class IVirtualCursor; }
namespace RPG::Client { class UIDragScope; }
namespace RPG::Client { class UIDragSource; }
namespace RPG::Client { class VirtualCursor; }
namespace UnityEngine { class Camera; }

#define RPG_CLIENT_UIDRAGCURSORDRIVER_ANCLGJOCFJB_OFFSET UNITYSDK_OFFSET(0xF7FEB20)
#define RPG_CLIENT_UIDRAGCURSORDRIVER_AWAKE_OFFSET UNITYSDK_OFFSET(0xF7FE580)
#define RPG_CLIENT_UIDRAGCURSORDRIVER_CANCEL_OFFSET UNITYSDK_OFFSET(0xF7FE420)
#define RPG_CLIENT_UIDRAGCURSORDRIVER_CTOR_OFFSET UNITYSDK_OFFSET(0xF7FF080)
#define RPG_CLIENT_UIDRAGCURSORDRIVER_DROP_OFFSET UNITYSDK_OFFSET(0xF7FE0B0)
#define RPG_CLIENT_UIDRAGCURSORDRIVER_EDCAJDFFFJO_OFFSET UNITYSDK_OFFSET(0xF7FD520)
#define RPG_CLIENT_UIDRAGCURSORDRIVER_EKKCJPPCFHG_OFFSET UNITYSDK_OFFSET(0xF7FD7A0)
#define RPG_CLIENT_UIDRAGCURSORDRIVER_HJFABBKGBFG_OFFSET UNITYSDK_OFFSET(0xF7FEEE0)
#define RPG_CLIENT_UIDRAGCURSORDRIVER_IBBLOPBJJJG_OFFSET UNITYSDK_OFFSET(0xF7FD950)
#define RPG_CLIENT_UIDRAGCURSORDRIVER_JOKIPKIJOMG_OFFSET UNITYSDK_OFFSET(0xF7FEE40)
#define RPG_CLIENT_UIDRAGCURSORDRIVER_LOMHFPLLIJG_OFFSET UNITYSDK_OFFSET(0xF7FD310)
#define RPG_CLIENT_UIDRAGCURSORDRIVER_MJGBKJBOIDN_OFFSET UNITYSDK_OFFSET(0xF7FEF30)
#define RPG_CLIENT_UIDRAGCURSORDRIVER_NDAELBBNAGK_OFFSET UNITYSDK_OFFSET(0xF7FD4C0)
#define RPG_CLIENT_UIDRAGCURSORDRIVER_ODKHLKJKAFG_OFFSET UNITYSDK_OFFSET(0xF7FE000)
#define RPG_CLIENT_UIDRAGCURSORDRIVER_OIGABIFNPAB_OFFSET UNITYSDK_OFFSET(0xF7FD880)
#define RPG_CLIENT_UIDRAGCURSORDRIVER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xF7FE860)
#define RPG_CLIENT_UIDRAGCURSORDRIVER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xF7FE600)
#define RPG_CLIENT_UIDRAGCURSORDRIVER_UPDATE_OFFSET UNITYSDK_OFFSET(0xF7FEBE0)

namespace RPG::Client
{
	inline static constexpr unsigned int UIDragCursorDriver_TypeDefinitionIndex = 76398;

	class UIDragCursorDriver : public ::UnityEngine::MonoBehaviour
	{
	public:
		::RPG::Client::VirtualCursor* _CursorOverride; // 0x18
		::System::Boolean _DriveCursorStatus; // 0x20
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector2 _SubmitPickOffset; // 0x24
		::System::Byte _padding1[0x4];
		::RPG::Client::UIDragScope* OAMCDOCACHG; // 0x30
		::UnityEngine::Vector2 OFEBPEIHNHN; // 0x38
		::System::Int32 ILMIMJMMKJG; // 0x40
		::System::Int32 JFLEPOLADGK; // 0x44
		::System::Boolean PPDNODJEIFO; // 0x48
		::System::Boolean EHBPGPOLFDO; // 0x49
		// static const ::System::Object GCJNNILPJMB; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGCURSORDRIVER_CTOR_OFFSET))(this);
		}

		::System::Void LOMHFPLLIJG(::RPG::Client::UIDragSource* a1, ::UnityEngine::Vector2 a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::UIDragSource*, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGCURSORDRIVER_LOMHFPLLIJG_OFFSET))(this, a1, a2);
		}

		::System::Void OIGABIFNPAB(::RPG::Client::UIDragSource* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::UIDragSource*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGCURSORDRIVER_OIGABIFNPAB_OFFSET))(this, a1);
		}

		::System::Boolean EDCAJDFFFJO(::RPG::Client::UIDragSource* a1, ::UnityEngine::Vector2 a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::UIDragSource*, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGCURSORDRIVER_EDCAJDFFFJO_OFFSET))(this, a1, a2);
		}

		::System::Void Drop()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGCURSORDRIVER_DROP_OFFSET))(this);
		}

		::System::Void Cancel()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGCURSORDRIVER_CANCEL_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGCURSORDRIVER_AWAKE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGCURSORDRIVER_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGCURSORDRIVER_ONDISABLE_OFFSET))(this);
		}

		::System::Void EKKCJPPCFHG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGCURSORDRIVER_EKKCJPPCFHG_OFFSET))(this);
		}

		::System::Void ANCLGJOCFJB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGCURSORDRIVER_ANCLGJOCFJB_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGCURSORDRIVER_UPDATE_OFFSET))(this);
		}

		::System::Void JOKIPKIJOMG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGCURSORDRIVER_JOKIPKIJOMG_OFFSET))(this);
		}

		::System::Void HJFABBKGBFG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGCURSORDRIVER_HJFABBKGBFG_OFFSET))(this);
		}

		::RPG::Client::IVirtualCursor* NDAELBBNAGK()
		{
			return ((::RPG::Client::IVirtualCursor*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGCURSORDRIVER_NDAELBBNAGK_OFFSET))(this);
		}

		::System::Void ODKHLKJKAFG(::RPG::Client::VirtualCursorStatus a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::VirtualCursorStatus))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGCURSORDRIVER_ODKHLKJKAFG_OFFSET))(this, a1);
		}

		static ::UnityEngine::Rect IBBLOPBJJJG(::RPG::Client::UIDragSource* a1)
		{
			return ((::UnityEngine::Rect(*)(::RPG::Client::UIDragSource*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGCURSORDRIVER_IBBLOPBJJJG_OFFSET))(a1);
		}

		static ::UnityEngine::Rect MJGBKJBOIDN(::UnityEngine::Camera* a1, ::Il2CppArray<::UnityEngine::Vector3>* a2)
		{
			return ((::UnityEngine::Rect(*)(::UnityEngine::Camera*, ::Il2CppArray<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGCURSORDRIVER_MJGBKJBOIDN_OFFSET))(a1, a2);
		}

	};
}
