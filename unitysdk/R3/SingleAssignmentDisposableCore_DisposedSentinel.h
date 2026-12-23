#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace R3 { class SingleAssignmentDisposableCore_DisposedSentinel; }

#define R3_SINGLEASSIGNMENTDISPOSABLECORE_DISPOSEDSENTINEL_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E3EEB50)
#define R3_SINGLEASSIGNMENTDISPOSABLECORE_DISPOSEDSENTINEL_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3EEB30)
#define R3_SINGLEASSIGNMENTDISPOSABLECORE_DISPOSEDSENTINEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E3EEB40)

namespace R3
{
	inline static constexpr unsigned int SingleAssignmentDisposableCore_DisposedSentinel_TypeDefinitionIndex = 10458;

	class SingleAssignmentDisposableCore_DisposedSentinel : public ::System::Object
	{
	public:
		static ::R3::SingleAssignmentDisposableCore_DisposedSentinel** StaticGet_Instance()
		{
			return (::R3::SingleAssignmentDisposableCore_DisposedSentinel**)UnitySDK::FromName("R3", "DisposedSentinel")->GetStaticField(0x8B0);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + R3_SINGLEASSIGNMENTDISPOSABLECORE_DISPOSEDSENTINEL_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + R3_SINGLEASSIGNMENTDISPOSABLECORE_DISPOSEDSENTINEL_CCTOR_OFFSET))();
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + R3_SINGLEASSIGNMENTDISPOSABLECORE_DISPOSEDSENTINEL_DISPOSE_OFFSET))(this);
		}

	};
}
