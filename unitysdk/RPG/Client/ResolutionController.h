#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"
namespace System { class Object; }
namespace UnityEngine { class GameObject; }

#define RPG_CLIENT_RESOLUTIONCONTROLLER_AFDBEPPOENP_OFFSET UNITYSDK_OFFSET(0xF2E86C0)
#define RPG_CLIENT_RESOLUTIONCONTROLLER_BCJEMMNDJLO_OFFSET UNITYSDK_OFFSET(0xF2E8B10)
#define RPG_CLIENT_RESOLUTIONCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xF2E9520)
#define RPG_CLIENT_RESOLUTIONCONTROLLER_DLGFMPNEHGO_OFFSET UNITYSDK_OFFSET(0xF2E8D70)
#define RPG_CLIENT_RESOLUTIONCONTROLLER_DOCCKJFMOLE_OFFSET UNITYSDK_OFFSET(0xF2E9420)
#define RPG_CLIENT_RESOLUTIONCONTROLLER_ENABLESAFEAREAADAPT_OFFSET UNITYSDK_OFFSET(0xF2E92D0)
#define RPG_CLIENT_RESOLUTIONCONTROLLER_GETFITRATIOX_OFFSET UNITYSDK_OFFSET(0xF2E8CE0)
#define RPG_CLIENT_RESOLUTIONCONTROLLER_GETISPCRESOLUTION_OFFSET UNITYSDK_OFFSET(0xF2E8C80)
#define RPG_CLIENT_RESOLUTIONCONTROLLER_GET_ISPCRESOLUTION_OFFSET UNITYSDK_OFFSET(0xF2E8940)
#define RPG_CLIENT_RESOLUTIONCONTROLLER_GET_SAFEAREARESOLUTIONSCALEX_OFFSET UNITYSDK_OFFSET(0xF2E93C0)
#define RPG_CLIENT_RESOLUTIONCONTROLLER_GGBDKBHIMEJ_OFFSET UNITYSDK_OFFSET(0xF2E9480)
#define RPG_CLIENT_RESOLUTIONCONTROLLER_HKBIIBCLJHP_OFFSET UNITYSDK_OFFSET(0xF2E8E00)
#define RPG_CLIENT_RESOLUTIONCONTROLLER_INIT_OFFSET UNITYSDK_OFFSET(0xF2E8660)
#define RPG_CLIENT_RESOLUTIONCONTROLLER_NKBAJKNACBB_OFFSET UNITYSDK_OFFSET(0xF2E88F0)
#define RPG_CLIENT_RESOLUTIONCONTROLLER_OJGKCIDIHCE_OFFSET UNITYSDK_OFFSET(0xF2E8EC0)
#define RPG_CLIENT_RESOLUTIONCONTROLLER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF2E8AC0)
#define RPG_CLIENT_RESOLUTIONCONTROLLER_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0xF2E8820)
#define RPG_CLIENT_RESOLUTIONCONTROLLER_REFRESHSAFEAREARESOLUTION_OFFSET UNITYSDK_OFFSET(0xF2E9320)
#define RPG_CLIENT_RESOLUTIONCONTROLLER_SETCHILDRENRESOLUTION_OFFSET UNITYSDK_OFFSET(0xF2E8980)
#define RPG_CLIENT_RESOLUTIONCONTROLLER_UPDATECHILDRENRESOLUTION_OFFSET UNITYSDK_OFFSET(0xF2E9200)

namespace RPG::Client
{
	inline static constexpr unsigned int ResolutionController_TypeDefinitionIndex = 76206;

	class ResolutionController : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Vector2 PCResolution; // 0x18
		::UnityEngine::Vector2 PhoneResolution; // 0x20
		::System::Boolean EMHAACACFOM; // 0x28
		::System::Boolean KGJLKNAMGHI; // 0x29
		::System::Byte _padding0[0x2];
		::UnityEngine::Vector2 IMLNALDHOHB; // 0x2C
		::System::Boolean OIHBNOEHBLE; // 0x34
		::System::Byte _padding1[0x3];
		::UnityEngine::Vector2 NLOAHFCDCBB; // 0x38
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_RESOLUTIONCONTROLLER_CTOR_OFFSET))(this);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_RESOLUTIONCONTROLLER_INIT_OFFSET))(this);
		}

		::System::Void OnValidate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_RESOLUTIONCONTROLLER_ONVALIDATE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_RESOLUTIONCONTROLLER_ONDESTROY_OFFSET))(this);
		}

		::System::Boolean GetIsPCResolution()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_RESOLUTIONCONTROLLER_GETISPCRESOLUTION_OFFSET))(this);
		}

		::System::Single GetFitRatioX()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_RESOLUTIONCONTROLLER_GETFITRATIOX_OFFSET))(this);
		}

		::System::Boolean DLGFMPNEHGO(::UnityEngine::Vector2 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + RPG_CLIENT_RESOLUTIONCONTROLLER_DLGFMPNEHGO_OFFSET))(this, a1);
		}

		::System::Void SetChildrenResolution(::UnityEngine::Vector2 a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + RPG_CLIENT_RESOLUTIONCONTROLLER_SETCHILDRENRESOLUTION_OFFSET))(this, a1);
		}

		::System::Void UpdateChildrenResolution()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_RESOLUTIONCONTROLLER_UPDATECHILDRENRESOLUTION_OFFSET))(this);
		}

		::System::Void EnableSafeAreaAdapt()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_RESOLUTIONCONTROLLER_ENABLESAFEAREAADAPT_OFFSET))(this);
		}

		::System::Void RefreshSafeAreaResolution()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_RESOLUTIONCONTROLLER_REFRESHSAFEAREARESOLUTION_OFFSET))(this);
		}

		::System::Boolean get_IsPCResolution()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_RESOLUTIONCONTROLLER_GET_ISPCRESOLUTION_OFFSET))(this);
		}

		::System::Single get_SafeAreaResolutionScaleX()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_RESOLUTIONCONTROLLER_GET_SAFEAREARESOLUTIONSCALEX_OFFSET))(this);
		}

		::UnityEngine::Vector2 HKBIIBCLJHP()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_RESOLUTIONCONTROLLER_HKBIIBCLJHP_OFFSET))(this);
		}

		::System::Void OJGKCIDIHCE(::UnityEngine::Vector2 a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + RPG_CLIENT_RESOLUTIONCONTROLLER_OJGKCIDIHCE_OFFSET))(this, a1);
		}

		::System::Void AFDBEPPOENP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_RESOLUTIONCONTROLLER_AFDBEPPOENP_OFFSET))(this);
		}

		::System::Void BCJEMMNDJLO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_RESOLUTIONCONTROLLER_BCJEMMNDJLO_OFFSET))(this);
		}

		::System::Void DOCCKJFMOLE(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + RPG_CLIENT_RESOLUTIONCONTROLLER_DOCCKJFMOLE_OFFSET))(this, a1);
		}

		::System::Void GGBDKBHIMEJ(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + RPG_CLIENT_RESOLUTIONCONTROLLER_GGBDKBHIMEJ_OFFSET))(this, a1);
		}

		::UnityEngine::GameObject* NKBAJKNACBB()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_RESOLUTIONCONTROLLER_NKBAJKNACBB_OFFSET))(this);
		}

	};
}
