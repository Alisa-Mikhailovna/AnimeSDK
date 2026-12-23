#pragma once
#include "unitysdk/unitysdk.h"
namespace R3 { template <typename T> class Observer_1; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }

namespace R3
{
	inline static constexpr unsigned int WhereIndexed_1__Where_TypeDefinitionIndex = 10442;

	template <typename T>
	class WhereIndexed_1__Where
	{
	public:
		::R3::Observer_1<T>* _observer_P; // 0x0
		::System::Func_3<T, ::System::Int32, ::System::Boolean>* _predicate_P; // 0x0
		::System::Int32 index; // 0x0
	};
}
