#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace SRDebugger::Services { class IConsoleService; }
namespace SRDebugger::Services { class IDebugCameraService; }
namespace SRDebugger::Services { class IDebugPanelService; }
namespace SRDebugger::Services { class IDebugTriggerService; }
namespace SRDebugger::Services { class IDockConsoleService; }
namespace SRDebugger::Services { class IOptionCollectionService; }
namespace SRDebugger::Services { class IOptionsService; }
namespace SRDebugger::Services { class IPinnedUIService; }

#define SRDEBUGGER_INTERNAL_SERVICE_GET_CONSOLE_OFFSET UNITYSDK_OFFSET(0x20EE2CB0)
#define SRDEBUGGER_INTERNAL_SERVICE_GET_DEBUGCAMERA_OFFSET UNITYSDK_OFFSET(0x20EE6890)
#define SRDEBUGGER_INTERNAL_SERVICE_GET_DOCKCONSOLE_OFFSET UNITYSDK_OFFSET(0x20EE6DD0)
#define SRDEBUGGER_INTERNAL_SERVICE_GET_OPTIONCOLLECTION_OFFSET UNITYSDK_OFFSET(0x20EE6FD0)
#define SRDEBUGGER_INTERNAL_SERVICE_GET_OPTIONS_OFFSET UNITYSDK_OFFSET(0x20EE6F70)
#define SRDEBUGGER_INTERNAL_SERVICE_GET_PANEL_OFFSET UNITYSDK_OFFSET(0x20EE6E50)
#define SRDEBUGGER_INTERNAL_SERVICE_GET_PINNEDUI_OFFSET UNITYSDK_OFFSET(0x20EE6F10)
#define SRDEBUGGER_INTERNAL_SERVICE_GET_TRIGGER_OFFSET UNITYSDK_OFFSET(0x20EE6EB0)

namespace SRDebugger::Internal
{
	inline static constexpr unsigned int Service_TypeDefinitionIndex = 39694;

	class Service : public ::System::Object
	{
	public:
		static ::SRDebugger::Services::IOptionCollectionService** StaticGet__optionCollectionService()
		{
			return (::SRDebugger::Services::IOptionCollectionService**)UnitySDK::FromName("SRDebugger.Internal", "Service")->GetStaticField(0x9550);
		}

		static ::SRDebugger::Services::IPinnedUIService** StaticGet__pinnedUiService()
		{
			return (::SRDebugger::Services::IPinnedUIService**)UnitySDK::FromName("SRDebugger.Internal", "Service")->GetStaticField(0x9558);
		}

		static ::SRDebugger::Services::IOptionsService** StaticGet__optionsService()
		{
			return (::SRDebugger::Services::IOptionsService**)UnitySDK::FromName("SRDebugger.Internal", "Service")->GetStaticField(0x9560);
		}

		static ::SRDebugger::Services::IDebugCameraService** StaticGet__debugCameraService()
		{
			return (::SRDebugger::Services::IDebugCameraService**)UnitySDK::FromName("SRDebugger.Internal", "Service")->GetStaticField(0x9568);
		}

		static ::SRDebugger::Services::IDebugPanelService** StaticGet__debugPanelService()
		{
			return (::SRDebugger::Services::IDebugPanelService**)UnitySDK::FromName("SRDebugger.Internal", "Service")->GetStaticField(0x9570);
		}

		static ::SRDebugger::Services::IDebugTriggerService** StaticGet__debugTriggerService()
		{
			return (::SRDebugger::Services::IDebugTriggerService**)UnitySDK::FromName("SRDebugger.Internal", "Service")->GetStaticField(0x9578);
		}

		static ::SRDebugger::Services::IDockConsoleService** StaticGet__dockConsoleService()
		{
			return (::SRDebugger::Services::IDockConsoleService**)UnitySDK::FromName("SRDebugger.Internal", "Service")->GetStaticField(0x9580);
		}

		static ::SRDebugger::Services::IConsoleService** StaticGet__consoleService()
		{
			return (::SRDebugger::Services::IConsoleService**)UnitySDK::FromName("SRDebugger.Internal", "Service")->GetStaticField(0x9588);
		}

		static ::SRDebugger::Services::IConsoleService* get_Console()
		{
			return ((::SRDebugger::Services::IConsoleService*(*)())((::PBYTE)hIl2Cpp + SRDEBUGGER_INTERNAL_SERVICE_GET_CONSOLE_OFFSET))();
		}

		static ::SRDebugger::Services::IDockConsoleService* get_DockConsole()
		{
			return ((::SRDebugger::Services::IDockConsoleService*(*)())((::PBYTE)hIl2Cpp + SRDEBUGGER_INTERNAL_SERVICE_GET_DOCKCONSOLE_OFFSET))();
		}

		static ::SRDebugger::Services::IDebugPanelService* get_Panel()
		{
			return ((::SRDebugger::Services::IDebugPanelService*(*)())((::PBYTE)hIl2Cpp + SRDEBUGGER_INTERNAL_SERVICE_GET_PANEL_OFFSET))();
		}

		static ::SRDebugger::Services::IDebugTriggerService* get_Trigger()
		{
			return ((::SRDebugger::Services::IDebugTriggerService*(*)())((::PBYTE)hIl2Cpp + SRDEBUGGER_INTERNAL_SERVICE_GET_TRIGGER_OFFSET))();
		}

		static ::SRDebugger::Services::IPinnedUIService* get_PinnedUI()
		{
			return ((::SRDebugger::Services::IPinnedUIService*(*)())((::PBYTE)hIl2Cpp + SRDEBUGGER_INTERNAL_SERVICE_GET_PINNEDUI_OFFSET))();
		}

		static ::SRDebugger::Services::IDebugCameraService* get_DebugCamera()
		{
			return ((::SRDebugger::Services::IDebugCameraService*(*)())((::PBYTE)hIl2Cpp + SRDEBUGGER_INTERNAL_SERVICE_GET_DEBUGCAMERA_OFFSET))();
		}

		static ::SRDebugger::Services::IOptionsService* get_Options()
		{
			return ((::SRDebugger::Services::IOptionsService*(*)())((::PBYTE)hIl2Cpp + SRDEBUGGER_INTERNAL_SERVICE_GET_OPTIONS_OFFSET))();
		}

		static ::SRDebugger::Services::IOptionCollectionService* get_OptionCollection()
		{
			return ((::SRDebugger::Services::IOptionCollectionService*(*)())((::PBYTE)hIl2Cpp + SRDEBUGGER_INTERNAL_SERVICE_GET_OPTIONCOLLECTION_OFFSET))();
		}

	};
}
