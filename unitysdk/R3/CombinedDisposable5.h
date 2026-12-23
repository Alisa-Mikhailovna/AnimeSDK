#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class IDisposable; }

#define R3_COMBINEDDISPOSABLE5_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3E7BF0)
#define R3_COMBINEDDISPOSABLE5_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E3E7C10)

namespace R3
{
	inline static constexpr unsigned int CombinedDisposable5_TypeDefinitionIndex = 10353;

	class CombinedDisposable5 : public ::System::Object
	{
	public:
		::System::IDisposable* _disposable3_P; // 0x10
		::System::IDisposable* _disposable5_P; // 0x18
		::System::IDisposable* _disposable4_P; // 0x20
		::System::IDisposable* _disposable2_P; // 0x28
		::System::IDisposable* _disposable1_P; // 0x30
		::System::Void _ctor(::System::IDisposable* a1, ::System::IDisposable* a2, ::System::IDisposable* a3, ::System::IDisposable* a4, ::System::IDisposable* a5)
		{
			return ((::System::Void(*)(::PVOID, ::System::IDisposable*, ::System::IDisposable*, ::System::IDisposable*, ::System::IDisposable*, ::System::IDisposable*))((::PBYTE)hIl2Cpp + R3_COMBINEDDISPOSABLE5_CTOR_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + R3_COMBINEDDISPOSABLE5_DISPOSE_OFFSET))(this);
		}

	};
}
