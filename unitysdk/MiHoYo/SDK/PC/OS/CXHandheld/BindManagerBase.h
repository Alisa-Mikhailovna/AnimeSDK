#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/SDK/EnvType.h"
#include "unitysdk/MiHoYo/SDK/ReportType.h"
#include "unitysdk/System/Object.h"
namespace MiHoYo::SDK { class JSONNode; }
namespace MiHoYo::SDK::PC::OS::CXHandheld { class BindManagerBase; }
namespace System { class Action; }
namespace System { class String; }
namespace UnityEngine { class Coroutine; }
namespace UnityEngine { class MonoBehaviour; }

#define MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_CANCELBINDING_OFFSET UNITYSDK_OFFSET(0x1DE96940)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE96CF0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_ENVCHANGED_OFFSET UNITYSDK_OFFSET(0x1DE945E0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_EXTRACTCONSOLEACCOUNTNAME_OFFSET UNITYSDK_OFFSET(0x1DE964B0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_EXTRACTFIRSTNONCONSOLETHIRDPARTYNAME_OFFSET UNITYSDK_OFFSET(0x1DE96020)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1DE944C0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_GET_SDKREPORTTYPE_OFFSET UNITYSDK_OFFSET(0x1DE94800)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_LOGREPORT_OFFSET UNITYSDK_OFFSET(0x1DE94960)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_SET_SDKREPORTTYPE_OFFSET UNITYSDK_OFFSET(0x1DE94810)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_SHOWBINDINGDIALOG_OFFSET UNITYSDK_OFFSET(0x1DE94830)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_SHOWBINDSUCCESSDIALOG_OFFSET UNITYSDK_OFFSET(0x1DE94840)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_SHOWEMAILBINDINGDIALOG_OFFSET UNITYSDK_OFFSET(0x1DE951F0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_SHOWQRBINDINGDIALOG_OFFSET UNITYSDK_OFFSET(0x1DE94F60)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_SHOWREACTIVATEDIALOG_OFFSET UNITYSDK_OFFSET(0x1DE94CF0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_STARTACCOUNTBINDING_OFFSET UNITYSDK_OFFSET(0x1DE94820)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_STARTWEBBINDINGRESULTQUERYLOOP_OFFSET UNITYSDK_OFFSET(0x1DE95CF0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_STOPWEBBINDINGRESULTQUERYLOOP_OFFSET UNITYSDK_OFFSET(0x1DE95780)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE__SHOWBINDSUCCESSDIALOG_B__16_0_OFFSET UNITYSDK_OFFSET(0x1DE96D20)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE__SHOWEMAILBINDINGDIALOG_B__19_2_OFFSET UNITYSDK_OFFSET(0x1DE97210)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE__SHOWEMAILBINDINGDIALOG_B__19_3_OFFSET UNITYSDK_OFFSET(0x1DE97290)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE__SHOWEMAILBINDINGDIALOG_B__19_4_OFFSET UNITYSDK_OFFSET(0x1DE974B0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE__SHOWEMAILBINDINGDIALOG_B__19_5_OFFSET UNITYSDK_OFFSET(0x1DE97680)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE__SHOWQRBINDINGDIALOG_B__20_0_OFFSET UNITYSDK_OFFSET(0x1DE97700)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE__SHOWQRBINDINGDIALOG_B__20_1_OFFSET UNITYSDK_OFFSET(0x1DE97780)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE__SHOWREACTIVATEDIALOG_B__17_0_OFFSET UNITYSDK_OFFSET(0x1DE96DB0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE__SHOWREACTIVATEDIALOG_B__17_1_OFFSET UNITYSDK_OFFSET(0x1DE97040)

namespace MiHoYo::SDK::PC::OS::CXHandheld
{
	inline static constexpr unsigned int BindManagerBase_TypeDefinitionIndex = 8841;

	class BindManagerBase : public ::System::Object
	{
	public:
		::System::Action* OnCancelBinding; // 0x10
		::System::String* Platform; // 0x18
		::System::Action* OnBindingCompleted; // 0x20
		::System::String* KibanaReportModule; // 0x28
		::UnityEngine::Coroutine* WebBindResultQueryRoutine; // 0x30
		::UnityEngine::MonoBehaviour* WebBindResultQueryOwner; // 0x38
		::System::Boolean forceTokenRefresh; // 0x40
		::System::Byte _padding0[0x3];
		::MiHoYo::SDK::ReportType _reportType; // 0x44
		::MiHoYo::SDK::EnvType _envType; // 0x48
		static ::MiHoYo::SDK::PC::OS::CXHandheld::BindManagerBase** StaticGet__instance()
		{
			return (::MiHoYo::SDK::PC::OS::CXHandheld::BindManagerBase**)UnitySDK::FromName("MiHoYo.SDK.PC.OS.CXHandheld", "BindManagerBase")->GetStaticField(0x4F310);
		}

		// static const ::System::Object WEB_BINDING_RESULT_QUERY_INTERVAL_SEC; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_CTOR_OFFSET))(this);
		}

		static ::MiHoYo::SDK::PC::OS::CXHandheld::BindManagerBase* get_Instance()
		{
			return ((::MiHoYo::SDK::PC::OS::CXHandheld::BindManagerBase*(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_GET_INSTANCE_OFFSET))();
		}

		::MiHoYo::SDK::ReportType get_SDKReportType()
		{
			return ((::MiHoYo::SDK::ReportType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_GET_SDKREPORTTYPE_OFFSET))(this);
		}

		::System::Void set_SDKReportType(::MiHoYo::SDK::ReportType a1)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::ReportType))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_SET_SDKREPORTTYPE_OFFSET))(this, a1);
		}

		::System::Void StartAccountBinding()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_STARTACCOUNTBINDING_OFFSET))(this);
		}

		::System::Void ShowBindSuccessDialog(::System::String* a1, ::System::String* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_SHOWBINDSUCCESSDIALOG_OFFSET))(this, a1, a2);
		}

		::System::Void ShowReactivateDialog()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_SHOWREACTIVATEDIALOG_OFFSET))(this);
		}

		::System::Void ShowBindingDialog()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_SHOWBINDINGDIALOG_OFFSET))(this);
		}

		::System::Void ShowEmailBindingDialog()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_SHOWEMAILBINDINGDIALOG_OFFSET))(this);
		}

		::System::Void ShowQRBindingDialog()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_SHOWQRBINDINGDIALOG_OFFSET))(this);
		}

		::System::Void StartWebBindingResultQueryLoop()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_STARTWEBBINDINGRESULTQUERYLOOP_OFFSET))(this);
		}

		::System::Void StopWebBindingResultQueryLoop()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_STOPWEBBINDINGRESULTQUERYLOOP_OFFSET))(this);
		}

		::System::String* ExtractFirstNonConsoleThirdpartyName(::MiHoYo::SDK::JSONNode* a1)
		{
			return ((::System::String*(*)(::PVOID, ::MiHoYo::SDK::JSONNode*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_EXTRACTFIRSTNONCONSOLETHIRDPARTYNAME_OFFSET))(this, a1);
		}

		::System::String* ExtractConsoleAccountName(::MiHoYo::SDK::JSONNode* a1)
		{
			return ((::System::String*(*)(::PVOID, ::MiHoYo::SDK::JSONNode*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_EXTRACTCONSOLEACCOUNTNAME_OFFSET))(this, a1);
		}

		::System::Void CancelBinding()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_CANCELBINDING_OFFSET))(this);
		}

		::System::Void LogReport(::System::String* a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_LOGREPORT_OFFSET))(this, a1, a2);
		}

		::System::Boolean EnvChanged()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_ENVCHANGED_OFFSET))(this);
		}

		::System::Void _ShowBindSuccessDialog_b__16_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE__SHOWBINDSUCCESSDIALOG_B__16_0_OFFSET))(this);
		}

		::System::Void _ShowReactivateDialog_b__17_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE__SHOWREACTIVATEDIALOG_B__17_0_OFFSET))(this);
		}

		::System::Void _ShowReactivateDialog_b__17_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE__SHOWREACTIVATEDIALOG_B__17_1_OFFSET))(this);
		}

		::System::Void _ShowEmailBindingDialog_b__19_2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE__SHOWEMAILBINDINGDIALOG_B__19_2_OFFSET))(this);
		}

		::System::Void _ShowEmailBindingDialog_b__19_3(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE__SHOWEMAILBINDINGDIALOG_B__19_3_OFFSET))(this, a1);
		}

		::System::Void _ShowEmailBindingDialog_b__19_4(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE__SHOWEMAILBINDINGDIALOG_B__19_4_OFFSET))(this, a1);
		}

		::System::Void _ShowEmailBindingDialog_b__19_5()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE__SHOWEMAILBINDINGDIALOG_B__19_5_OFFSET))(this);
		}

		::System::Void _ShowQRBindingDialog_b__20_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE__SHOWQRBINDINGDIALOG_B__20_0_OFFSET))(this);
		}

		::System::Void _ShowQRBindingDialog_b__20_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE__SHOWQRBINDINGDIALOG_B__20_1_OFFSET))(this);
		}

	};
}
