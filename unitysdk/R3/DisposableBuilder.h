#pragma once
#include "unitysdk/unitysdk.h"
namespace System { class IDisposable; }

#define R3_DISPOSABLEBUILDER_ADDTOARRAY_OFFSET UNITYSDK_OFFSET(0x3EC3C70)
#define R3_DISPOSABLEBUILDER_ADD_OFFSET UNITYSDK_OFFSET(0x3EC3C60)
#define R3_DISPOSABLEBUILDER_BUILD_OFFSET UNITYSDK_OFFSET(0x3EC3C80)
#define R3_DISPOSABLEBUILDER_CTOR_OFFSET UNITYSDK_OFFSET(0x3EC3C40)
#define R3_DISPOSABLEBUILDER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x3EC3C90)

namespace R3
{
	inline static constexpr unsigned int DisposableBuilder_TypeDefinitionIndex = 10358;

	struct alignas(8) DisposableBuilder
	{
		::System::IDisposable* disposable1; // 0x10
		::System::IDisposable* disposable2; // 0x18
		::System::IDisposable* disposable3; // 0x20
		::System::IDisposable* disposable4; // 0x28
		::System::IDisposable* disposable5; // 0x30
		::System::IDisposable* disposable6; // 0x38
		::System::IDisposable* disposable7; // 0x40
		::System::IDisposable* disposable8; // 0x48
		::Il2CppArray<::System::IDisposable*>* disposables; // 0x50
		::System::Int32 count; // 0x58
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + R3_DISPOSABLEBUILDER_CTOR_OFFSET))(this);
		}

		::System::Void Add(::System::IDisposable* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::IDisposable*))((::PBYTE)hIl2Cpp + R3_DISPOSABLEBUILDER_ADD_OFFSET))(this, a1);
		}

		::System::Void AddToArray(::System::IDisposable* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::IDisposable*))((::PBYTE)hIl2Cpp + R3_DISPOSABLEBUILDER_ADDTOARRAY_OFFSET))(this, a1);
		}

		::System::IDisposable* Build()
		{
			return ((::System::IDisposable*(*)(::PVOID))((::PBYTE)hIl2Cpp + R3_DISPOSABLEBUILDER_BUILD_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + R3_DISPOSABLEBUILDER_DISPOSE_OFFSET))(this);
		}

	};
}
