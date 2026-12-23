#pragma once
#include "unitysdk/unitysdk.h"
namespace R3 { template <typename T> class Observer_1; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }

namespace R3
{
	inline static constexpr unsigned int Scan_2__Scan_TypeDefinitionIndex = 10420;

	template <typename T1, typename T2>
	class Scan_2__Scan
	{
	public:
		::R3::Observer_1<T1>* observer; // 0x0
		::System::Func_3<T1, T2, T1>* accumulator; // 0x0
		T2 state; // 0x0
	};
}
