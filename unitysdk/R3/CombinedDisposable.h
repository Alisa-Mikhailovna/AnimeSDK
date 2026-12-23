#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class IDisposable; }

#define R3_COMBINEDDISPOSABLE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3E7120)
#define R3_COMBINEDDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E3E7130)

namespace R3
{
	inline static constexpr unsigned int CombinedDisposable_TypeDefinitionIndex = 10357;

	class CombinedDisposable : public ::System::Object
	{
	public:
		::Il2CppArray<::System::IDisposable*>* _disposables_P; // 0x10
		::System::Void _ctor(::Il2CppArray<::System::IDisposable*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::IDisposable*>*))((::PBYTE)hIl2Cpp + R3_COMBINEDDISPOSABLE_CTOR_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + R3_COMBINEDDISPOSABLE_DISPOSE_OFFSET))(this);
		}

	};
}
