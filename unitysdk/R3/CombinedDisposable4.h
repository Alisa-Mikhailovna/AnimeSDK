#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class IDisposable; }

#define R3_COMBINEDDISPOSABLE4_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3E77D0)
#define R3_COMBINEDDISPOSABLE4_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E3E77F0)

namespace R3
{
	inline static constexpr unsigned int CombinedDisposable4_TypeDefinitionIndex = 10352;

	class CombinedDisposable4 : public ::System::Object
	{
	public:
		::System::IDisposable* _disposable4_P; // 0x10
		::System::IDisposable* _disposable1_P; // 0x18
		::System::IDisposable* _disposable3_P; // 0x20
		::System::IDisposable* _disposable2_P; // 0x28
		::System::Void _ctor(::System::IDisposable* a1, ::System::IDisposable* a2, ::System::IDisposable* a3, ::System::IDisposable* a4)
		{
			return ((::System::Void(*)(::PVOID, ::System::IDisposable*, ::System::IDisposable*, ::System::IDisposable*, ::System::IDisposable*))((::PBYTE)hIl2Cpp + R3_COMBINEDDISPOSABLE4_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + R3_COMBINEDDISPOSABLE4_DISPOSE_OFFSET))(this);
		}

	};
}
