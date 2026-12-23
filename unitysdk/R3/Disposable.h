#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/R3/DisposableBuilder.h"
namespace System { class Action; }
namespace System { class IDisposable; }

#define R3_DISPOSABLE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E3EB9A0)
#define R3_DISPOSABLE_CREATEBUILDER_OFFSET UNITYSDK_OFFSET(0x1E3EB920)
#define R3_DISPOSABLE_CREATE_OFFSET UNITYSDK_OFFSET(0x1E3EB960)

namespace R3
{
	inline static constexpr unsigned int Disposable_TypeDefinitionIndex = 10348;

	class Disposable : public ::System::Object
	{
	public:
		static ::System::IDisposable** StaticGet_Empty()
		{
			return (::System::IDisposable**)UnitySDK::FromName("R3", "Disposable")->GetStaticField(0x7B0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + R3_DISPOSABLE_CCTOR_OFFSET))();
		}

		static ::R3::DisposableBuilder CreateBuilder()
		{
			return ((::R3::DisposableBuilder(*)())((::PBYTE)hIl2Cpp + R3_DISPOSABLE_CREATEBUILDER_OFFSET))();
		}

		static ::System::IDisposable* Create(::System::Action* a1)
		{
			return ((::System::IDisposable*(*)(::System::Action*))((::PBYTE)hIl2Cpp + R3_DISPOSABLE_CREATE_OFFSET))(a1);
		}

	};
}
