#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class IDisposable; }

#define R3_COMBINEDDISPOSABLE2_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3E72B0)
#define R3_COMBINEDDISPOSABLE2_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E3E72C0)

namespace R3
{
	inline static constexpr unsigned int CombinedDisposable2_TypeDefinitionIndex = 10350;

	class CombinedDisposable2 : public ::System::Object
	{
	public:
		::System::IDisposable* _disposable1_P; // 0x10
		::System::IDisposable* _disposable2_P; // 0x18
		::System::Void _ctor(::System::IDisposable* a1, ::System::IDisposable* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::IDisposable*, ::System::IDisposable*))((::PBYTE)hIl2Cpp + R3_COMBINEDDISPOSABLE2_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + R3_COMBINEDDISPOSABLE2_DISPOSE_OFFSET))(this);
		}

	};
}
