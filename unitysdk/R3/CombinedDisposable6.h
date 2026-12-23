#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class IDisposable; }

#define R3_COMBINEDDISPOSABLE6_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3E8110)
#define R3_COMBINEDDISPOSABLE6_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E3E8140)

namespace R3
{
	inline static constexpr unsigned int CombinedDisposable6_TypeDefinitionIndex = 10354;

	class CombinedDisposable6 : public ::System::Object
	{
	public:
		::System::IDisposable* _disposable4_P; // 0x10
		::System::IDisposable* _disposable3_P; // 0x18
		::System::IDisposable* _disposable6_P; // 0x20
		::System::IDisposable* _disposable5_P; // 0x28
		::System::IDisposable* _disposable1_P; // 0x30
		::System::IDisposable* _disposable2_P; // 0x38
		::System::Void _ctor(::System::IDisposable* a1, ::System::IDisposable* a2, ::System::IDisposable* a3, ::System::IDisposable* a4, ::System::IDisposable* a5, ::System::IDisposable* a6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IDisposable*, ::System::IDisposable*, ::System::IDisposable*, ::System::IDisposable*, ::System::IDisposable*, ::System::IDisposable*))((::PBYTE)hIl2Cpp + R3_COMBINEDDISPOSABLE6_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + R3_COMBINEDDISPOSABLE6_DISPOSE_OFFSET))(this);
		}

	};
}
