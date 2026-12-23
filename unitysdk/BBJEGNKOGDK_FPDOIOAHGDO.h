#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class IDisposable; }

#define BBJEGNKOGDK_FPDOIOAHGDO_CCTOR_OFFSET UNITYSDK_OFFSET(0x20DEAB30)
#define BBJEGNKOGDK_FPDOIOAHGDO_CTOR_OFFSET UNITYSDK_OFFSET(0x20DEAB20)
#define BBJEGNKOGDK_FPDOIOAHGDO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x20DEAAE0)

inline static constexpr unsigned int BBJEGNKOGDK_FPDOIOAHGDO_TypeDefinitionIndex = 46040;

	class BBJEGNKOGDK_FPDOIOAHGDO : public ::System::Object
	{
	public:
		static ::System::IDisposable** StaticGet_FMJPMFEDIJL()
		{
			return (::System::IDisposable**)UnitySDK::FromName("", "FPDOIOAHGDO")->GetStaticField(0x39C30);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJEGNKOGDK_FPDOIOAHGDO_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BBJEGNKOGDK_FPDOIOAHGDO_CCTOR_OFFSET))();
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJEGNKOGDK_FPDOIOAHGDO_DISPOSE_OFFSET))(this);
		}

	};
