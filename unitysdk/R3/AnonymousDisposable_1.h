#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { template <typename T> class Action_1; }

namespace R3
{
	inline static constexpr unsigned int AnonymousDisposable_1_TypeDefinitionIndex = 10360;

	template <typename T>
	class AnonymousDisposable_1 : public ::System::Object
	{
	public:
		T state; // 0x0
		::System::Action_1<T>* onDisposed; // 0x0
	};
}
