#pragma once
#include "unitysdk/unitysdk.h"
class BOJOBHMEEIH;
class EFIPIADGOOL;
class FJAOLJOKNFJ;
class GKMHPIPOKLE;
class HEJLOAOKDGE;
class JOMLFGDLGJF;
class KLCNILMLIKB;
class LPFEPMAOPGD;
class MDKJNMJFNAD;
class PGLLCPNEHDO;
namespace UnityEngine { class Camera; }

#define FPBBBGGNCIF_GET_APPLYGATEMANAGER_OFFSET UNITYSDK_OFFSET(0x2080)
#define FPBBBGGNCIF_GET_ASSETLOADER_OFFSET UNITYSDK_OFFSET(0x9AD0)
#define FPBBBGGNCIF_GET_DEPENDENCYRESOLVER_OFFSET UNITYSDK_OFFSET(0x1D40)
#define FPBBBGGNCIF_GET_DEVICE_OFFSET UNITYSDK_OFFSET(0xEF830)
#define FPBBBGGNCIF_GET_INTERACTIONGUARD_OFFSET UNITYSDK_OFFSET(0xEF850)
#define FPBBBGGNCIF_GET_MESSENGER_OFFSET UNITYSDK_OFFSET(0x1D30)
#define FPBBBGGNCIF_GET_PREFABLOADER_OFFSET UNITYSDK_OFFSET(0x9AF0)
#define FPBBBGGNCIF_GET_SCHEDULER_OFFSET UNITYSDK_OFFSET(0x2090)
#define FPBBBGGNCIF_GET_STAGECRAFTENVIRONMENT_OFFSET UNITYSDK_OFFSET(0x2070)
#define FPBBBGGNCIF_GET_UI3DCAMERA_OFFSET UNITYSDK_OFFSET(0xB300)
#define FPBBBGGNCIF_GET_WINDOW_OFFSET UNITYSDK_OFFSET(0xEF810)
#define FPBBBGGNCIF_SET_APPLYGATEMANAGER_OFFSET UNITYSDK_OFFSET(0xB340)
#define FPBBBGGNCIF_SET_ASSETLOADER_OFFSET UNITYSDK_OFFSET(0x9AE0)
#define FPBBBGGNCIF_SET_DEPENDENCYRESOLVER_OFFSET UNITYSDK_OFFSET(0x9AC0)
#define FPBBBGGNCIF_SET_DEVICE_OFFSET UNITYSDK_OFFSET(0xEF840)
#define FPBBBGGNCIF_SET_INTERACTIONGUARD_OFFSET UNITYSDK_OFFSET(0xEF860)
#define FPBBBGGNCIF_SET_MESSENGER_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define FPBBBGGNCIF_SET_PREFABLOADER_OFFSET UNITYSDK_OFFSET(0x9B00)
#define FPBBBGGNCIF_SET_SCHEDULER_OFFSET UNITYSDK_OFFSET(0x24709D0)
#define FPBBBGGNCIF_SET_STAGECRAFTENVIRONMENT_OFFSET UNITYSDK_OFFSET(0xEF7E0)
#define FPBBBGGNCIF_SET_UI3DCAMERA_OFFSET UNITYSDK_OFFSET(0xB310)
#define FPBBBGGNCIF_SET_WINDOW_OFFSET UNITYSDK_OFFSET(0xEF820)

inline static constexpr unsigned int FPBBBGGNCIF_TypeDefinitionIndex = 46109;

	struct alignas(8) FPBBBGGNCIF
	{
		::BOJOBHMEEIH* _Messenger_k__BackingField; // 0x10
		::HEJLOAOKDGE* _DependencyResolver_k__BackingField; // 0x18
		::KLCNILMLIKB* _AssetLoader_k__BackingField; // 0x20
		::JOMLFGDLGJF* _PrefabLoader_k__BackingField; // 0x28
		::UnityEngine::Camera* _UI3DCamera_k__BackingField; // 0x30
		::PGLLCPNEHDO* _StagecraftEnvironment_k__BackingField; // 0x38
		::MDKJNMJFNAD* _ApplyGateManager_k__BackingField; // 0x40
		::EFIPIADGOOL* _Scheduler_k__BackingField; // 0x48
		::LPFEPMAOPGD* _Window_k__BackingField; // 0x50
		::FJAOLJOKNFJ* _Device_k__BackingField; // 0x58
		::GKMHPIPOKLE* _InteractionGuard_k__BackingField; // 0x60
		::BOJOBHMEEIH* get_Messenger()
		{
			return ((::BOJOBHMEEIH*(*)(::PVOID))((::PBYTE)hIl2Cpp + FPBBBGGNCIF_GET_MESSENGER_OFFSET))(this);
		}

		::System::Void set_Messenger(::BOJOBHMEEIH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BOJOBHMEEIH*))((::PBYTE)hIl2Cpp + FPBBBGGNCIF_SET_MESSENGER_OFFSET))(this, a1);
		}

		::HEJLOAOKDGE* get_DependencyResolver()
		{
			return ((::HEJLOAOKDGE*(*)(::PVOID))((::PBYTE)hIl2Cpp + FPBBBGGNCIF_GET_DEPENDENCYRESOLVER_OFFSET))(this);
		}

		::System::Void set_DependencyResolver(::HEJLOAOKDGE* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HEJLOAOKDGE*))((::PBYTE)hIl2Cpp + FPBBBGGNCIF_SET_DEPENDENCYRESOLVER_OFFSET))(this, a1);
		}

		::KLCNILMLIKB* get_AssetLoader()
		{
			return ((::KLCNILMLIKB*(*)(::PVOID))((::PBYTE)hIl2Cpp + FPBBBGGNCIF_GET_ASSETLOADER_OFFSET))(this);
		}

		::System::Void set_AssetLoader(::KLCNILMLIKB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::KLCNILMLIKB*))((::PBYTE)hIl2Cpp + FPBBBGGNCIF_SET_ASSETLOADER_OFFSET))(this, a1);
		}

		::JOMLFGDLGJF* get_PrefabLoader()
		{
			return ((::JOMLFGDLGJF*(*)(::PVOID))((::PBYTE)hIl2Cpp + FPBBBGGNCIF_GET_PREFABLOADER_OFFSET))(this);
		}

		::System::Void set_PrefabLoader(::JOMLFGDLGJF* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JOMLFGDLGJF*))((::PBYTE)hIl2Cpp + FPBBBGGNCIF_SET_PREFABLOADER_OFFSET))(this, a1);
		}

		::UnityEngine::Camera* get_UI3DCamera()
		{
			return ((::UnityEngine::Camera*(*)(::PVOID))((::PBYTE)hIl2Cpp + FPBBBGGNCIF_GET_UI3DCAMERA_OFFSET))(this);
		}

		::System::Void set_UI3DCamera(::UnityEngine::Camera* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + FPBBBGGNCIF_SET_UI3DCAMERA_OFFSET))(this, a1);
		}

		::PGLLCPNEHDO* get_StagecraftEnvironment()
		{
			return ((::PGLLCPNEHDO*(*)(::PVOID))((::PBYTE)hIl2Cpp + FPBBBGGNCIF_GET_STAGECRAFTENVIRONMENT_OFFSET))(this);
		}

		::System::Void set_StagecraftEnvironment(::PGLLCPNEHDO* a1)
		{
			return ((::System::Void(*)(::PVOID, ::PGLLCPNEHDO*))((::PBYTE)hIl2Cpp + FPBBBGGNCIF_SET_STAGECRAFTENVIRONMENT_OFFSET))(this, a1);
		}

		::MDKJNMJFNAD* get_ApplyGateManager()
		{
			return ((::MDKJNMJFNAD*(*)(::PVOID))((::PBYTE)hIl2Cpp + FPBBBGGNCIF_GET_APPLYGATEMANAGER_OFFSET))(this);
		}

		::System::Void set_ApplyGateManager(::MDKJNMJFNAD* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MDKJNMJFNAD*))((::PBYTE)hIl2Cpp + FPBBBGGNCIF_SET_APPLYGATEMANAGER_OFFSET))(this, a1);
		}

		::EFIPIADGOOL* get_Scheduler()
		{
			return ((::EFIPIADGOOL*(*)(::PVOID))((::PBYTE)hIl2Cpp + FPBBBGGNCIF_GET_SCHEDULER_OFFSET))(this);
		}

		::System::Void set_Scheduler(::EFIPIADGOOL* a1)
		{
			return ((::System::Void(*)(::PVOID, ::EFIPIADGOOL*))((::PBYTE)hIl2Cpp + FPBBBGGNCIF_SET_SCHEDULER_OFFSET))(this, a1);
		}

		::LPFEPMAOPGD* get_Window()
		{
			return ((::LPFEPMAOPGD*(*)(::PVOID))((::PBYTE)hIl2Cpp + FPBBBGGNCIF_GET_WINDOW_OFFSET))(this);
		}

		::System::Void set_Window(::LPFEPMAOPGD* a1)
		{
			return ((::System::Void(*)(::PVOID, ::LPFEPMAOPGD*))((::PBYTE)hIl2Cpp + FPBBBGGNCIF_SET_WINDOW_OFFSET))(this, a1);
		}

		::FJAOLJOKNFJ* get_Device()
		{
			return ((::FJAOLJOKNFJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + FPBBBGGNCIF_GET_DEVICE_OFFSET))(this);
		}

		::System::Void set_Device(::FJAOLJOKNFJ* a1)
		{
			return ((::System::Void(*)(::PVOID, ::FJAOLJOKNFJ*))((::PBYTE)hIl2Cpp + FPBBBGGNCIF_SET_DEVICE_OFFSET))(this, a1);
		}

		::GKMHPIPOKLE* get_InteractionGuard()
		{
			return ((::GKMHPIPOKLE*(*)(::PVOID))((::PBYTE)hIl2Cpp + FPBBBGGNCIF_GET_INTERACTIONGUARD_OFFSET))(this);
		}

		::System::Void set_InteractionGuard(::GKMHPIPOKLE* a1)
		{
			return ((::System::Void(*)(::PVOID, ::GKMHPIPOKLE*))((::PBYTE)hIl2Cpp + FPBBBGGNCIF_SET_INTERACTIONGUARD_OFFSET))(this, a1);
		}

	};
