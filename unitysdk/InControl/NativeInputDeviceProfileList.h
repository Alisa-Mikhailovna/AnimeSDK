#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"
namespace System { class String; }

#define INCONTROL_NATIVEINPUTDEVICEPROFILELIST_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DA105E0)
#define INCONTROL_NATIVEINPUTDEVICEPROFILELIST_CTOR_OFFSET UNITYSDK_OFFSET(0x1DA105D0)

namespace InControl
{
	inline static constexpr unsigned int NativeInputDeviceProfileList_TypeDefinitionIndex = 42503;

	class NativeInputDeviceProfileList : public ::UnityEngine::ScriptableObject
	{
	public:
		static ::Il2CppArray<::System::String*>** StaticGet_Profiles()
		{
			return (::Il2CppArray<::System::String*>**)UnitySDK::FromName("InControl", "NativeInputDeviceProfileList")->GetStaticField(0x3EA30);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INCONTROL_NATIVEINPUTDEVICEPROFILELIST_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + INCONTROL_NATIVEINPUTDEVICEPROFILELIST_CCTOR_OFFSET))();
		}

	};
}
