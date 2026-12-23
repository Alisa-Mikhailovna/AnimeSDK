#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace R3 { class FrameProvider; }
namespace System { class Exception; }
namespace System { class TimeProvider; }
namespace System { template <typename T> class Action_1; }

#define R3_OBSERVABLESYSTEM_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E3ED0A0)
#define R3_OBSERVABLESYSTEM_DEFAULTUNHANDLEDEXCEPTIONHANDLER_OFFSET UNITYSDK_OFFSET(0x1E3ECFB0)
#define R3_OBSERVABLESYSTEM_GETUNHANDLEDEXCEPTIONHANDLER_OFFSET UNITYSDK_OFFSET(0x1E3ECF80)
#define R3_OBSERVABLESYSTEM_REGISTERUNHANDLEDEXCEPTIONHANDLER_OFFSET UNITYSDK_OFFSET(0x1E3ECF40)

namespace R3
{
	inline static constexpr unsigned int ObservableSystem_TypeDefinitionIndex = 10389;

	class ObservableSystem : public ::System::Object
	{
	public:
		static ::R3::FrameProvider** StaticGet_defaultFrameProvider()
		{
			return (::R3::FrameProvider**)UnitySDK::FromName("R3", "ObservableSystem")->GetStaticField(0x810);
		}

		static ::System::Action_1<::System::Exception*>** StaticGet_unhandledException()
		{
			return (::System::Action_1<::System::Exception*>**)UnitySDK::FromName("R3", "ObservableSystem")->GetStaticField(0x818);
		}

		static ::System::TimeProvider** StaticGet_defaultTimeProvider()
		{
			return (::System::TimeProvider**)UnitySDK::FromName("R3", "ObservableSystem")->GetStaticField(0x820);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + R3_OBSERVABLESYSTEM_CCTOR_OFFSET))();
		}

		static ::System::Void RegisterUnhandledExceptionHandler(::System::Action_1<::System::Exception*>* a1)
		{
			return ((::System::Void(*)(::System::Action_1<::System::Exception*>*))((::PBYTE)hIl2Cpp + R3_OBSERVABLESYSTEM_REGISTERUNHANDLEDEXCEPTIONHANDLER_OFFSET))(a1);
		}

		static ::System::Action_1<::System::Exception*>* GetUnhandledExceptionHandler()
		{
			return ((::System::Action_1<::System::Exception*>*(*)())((::PBYTE)hIl2Cpp + R3_OBSERVABLESYSTEM_GETUNHANDLEDEXCEPTIONHANDLER_OFFSET))();
		}

		static ::System::Void DefaultUnhandledExceptionHandler(::System::Exception* a1)
		{
			return ((::System::Void(*)(::System::Exception*))((::PBYTE)hIl2Cpp + R3_OBSERVABLESYSTEM_DEFAULTUNHANDLEDEXCEPTIONHANDLER_OFFSET))(a1);
		}

	};
}
