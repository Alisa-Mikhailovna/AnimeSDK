#pragma once
#include "unitysdk/unitysdk.h"
namespace R3 { template <typename T> class Observer_1; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }

namespace R3
{
	inline static constexpr unsigned int Scan_1__Scan_TypeDefinitionIndex = 10418;

	template <typename T>
	class Scan_1__Scan
	{
	public:
		::R3::Observer_1<T>* observer; // 0x0
		::System::Func_3<T, T, T>* accumulator; // 0x0
		T state; // 0x0
		::System::Boolean hasValue; // 0x0
	};
}
