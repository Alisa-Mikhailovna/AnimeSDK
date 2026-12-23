#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CommonShipEngineController_GALCAGLCDOA.h"
#include "unitysdk/EAirshipWorkingState.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
class AirshipEngineBehaviorMode;
namespace RPG::Client { class AirshipAudio; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class Renderer; }
namespace UnityEngine { class Transform; }

#define COMMONSHIPENGINECONTROLLER_AWAKE_OFFSET UNITYSDK_OFFSET(0xF320660)
#define COMMONSHIPENGINECONTROLLER_BCMPHICGMHI_OFFSET UNITYSDK_OFFSET(0xF320870)
#define COMMONSHIPENGINECONTROLLER_CCTOR_OFFSET UNITYSDK_OFFSET(0xF3212F0)
#define COMMONSHIPENGINECONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xF3212B0)
#define COMMONSHIPENGINECONTROLLER_GET_CURRENTWORKINGSTATE_OFFSET UNITYSDK_OFFSET(0xF320600)
#define COMMONSHIPENGINECONTROLLER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF320990)
#define COMMONSHIPENGINECONTROLLER_SETCURRENTWORKINGSTATE_OFFSET UNITYSDK_OFFSET(0xF320300)
#define COMMONSHIPENGINECONTROLLER_SET_CURRENTWORKINGSTATE_OFFSET UNITYSDK_OFFSET(0xF320610)
#define COMMONSHIPENGINECONTROLLER_TICK_OFFSET UNITYSDK_OFFSET(0xF320B30)
#define COMMONSHIPENGINECONTROLLER_UPDATE_OFFSET UNITYSDK_OFFSET(0xF320AE0)

inline static constexpr unsigned int CommonShipEngineController_TypeDefinitionIndex = 48959;

	class CommonShipEngineController : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Renderer* MREngine; // 0x18
		::System::Collections::Generic::List_1<::AirshipEngineBehaviorMode*>* EngineBehaviorModes; // 0x20
		::RPG::Client::AirshipAudio* MIJBJBKFMID; // 0x28
		::UnityEngine::Transform* CBKAPICKOJB; // 0x30
		::UnityEngine::Renderer* IEMJPOPIEOB; // 0x38
		::EAirshipWorkingState NNPDFBLFCFK; // 0x40
		::System::Single BEEFCPKOBJI; // 0x44
		::CommonShipEngineController_GALCAGLCDOA FBPHKOPPNII; // 0x48
		::UnityEngine::MaterialPropertyBlock* IDGFNFGGDOL; // 0xA0
		::System::Collections::Generic::List_1<::UnityEngine::Material*>* BDFOEGCBEAE; // 0xA8
		static ::System::Int32* StaticGet_BOJJJKBKAIF()
		{
			return (::System::Int32*)UnitySDK::FromName("", "CommonShipEngineController")->GetStaticField(0x7230);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COMMONSHIPENGINECONTROLLER_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + COMMONSHIPENGINECONTROLLER_CCTOR_OFFSET))();
		}

		::System::Void SetCurrentWorkingState(::EAirshipWorkingState a1)
		{
			return ((::System::Void(*)(::PVOID, ::EAirshipWorkingState))((::PBYTE)hIl2Cpp + COMMONSHIPENGINECONTROLLER_SETCURRENTWORKINGSTATE_OFFSET))(this, a1);
		}

		::EAirshipWorkingState get_CurrentWorkingState()
		{
			return ((::EAirshipWorkingState(*)(::PVOID))((::PBYTE)hIl2Cpp + COMMONSHIPENGINECONTROLLER_GET_CURRENTWORKINGSTATE_OFFSET))(this);
		}

		::System::Void set_CurrentWorkingState(::EAirshipWorkingState a1)
		{
			return ((::System::Void(*)(::PVOID, ::EAirshipWorkingState))((::PBYTE)hIl2Cpp + COMMONSHIPENGINECONTROLLER_SET_CURRENTWORKINGSTATE_OFFSET))(this, a1);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COMMONSHIPENGINECONTROLLER_AWAKE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COMMONSHIPENGINECONTROLLER_ONDESTROY_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COMMONSHIPENGINECONTROLLER_UPDATE_OFFSET))(this);
		}

		::System::Void Tick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + COMMONSHIPENGINECONTROLLER_TICK_OFFSET))(this, a1);
		}

		::AirshipEngineBehaviorMode* BCMPHICGMHI(::EAirshipWorkingState a1)
		{
			return ((::AirshipEngineBehaviorMode*(*)(::PVOID, ::EAirshipWorkingState))((::PBYTE)hIl2Cpp + COMMONSHIPENGINECONTROLLER_BCMPHICGMHI_OFFSET))(this, a1);
		}

	};
