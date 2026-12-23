#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Action; }

#define R3_ANONYMOUSDISPOSABLE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3E70F0)
#define R3_ANONYMOUSDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E3E7100)

namespace R3
{
	inline static constexpr unsigned int AnonymousDisposable_TypeDefinitionIndex = 10359;

	class AnonymousDisposable : public ::System::Object
	{
	public:
		::System::Action* onDisposed; // 0x10
		::System::Void _ctor(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + R3_ANONYMOUSDISPOSABLE_CTOR_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + R3_ANONYMOUSDISPOSABLE_DISPOSE_OFFSET))(this);
		}

	};
}
