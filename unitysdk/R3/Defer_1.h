#pragma once
#include "unitysdk/unitysdk.h"
namespace R3 { template <typename T> class Observable_1; }
namespace System { template <typename T> class Func_1; }

namespace R3
{
	inline static constexpr unsigned int Defer_1_TypeDefinitionIndex = 10366;

	template <typename T>
	class Defer_1
	{
	public:
		::System::Func_1<::R3::Observable_1<T>*>* _observableFactory_P; // 0x0
		::System::Boolean _rawObserver_P; // 0x0
	};
}
