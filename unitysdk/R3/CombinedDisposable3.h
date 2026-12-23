#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class IDisposable; }

#define R3_COMBINEDDISPOSABLE3_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3E74C0)
#define R3_COMBINEDDISPOSABLE3_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E3E74D0)

namespace R3
{
	inline static constexpr unsigned int CombinedDisposable3_TypeDefinitionIndex = 10351;

	class CombinedDisposable3 : public ::System::Object
	{
	public:
		::System::IDisposable* _disposable1_P; // 0x10
		::System::IDisposable* _disposable2_P; // 0x18
		::System::IDisposable* _disposable3_P; // 0x20
		::System::Void _ctor(::System::IDisposable* a1, ::System::IDisposable* a2, ::System::IDisposable* a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::IDisposable*, ::System::IDisposable*, ::System::IDisposable*))((::PBYTE)hIl2Cpp + R3_COMBINEDDISPOSABLE3_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + R3_COMBINEDDISPOSABLE3_DISPOSE_OFFSET))(this);
		}

	};
}
