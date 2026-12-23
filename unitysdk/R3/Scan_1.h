#pragma once
#include "unitysdk/unitysdk.h"
namespace R3 { template <typename T> class Observable_1; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }

namespace R3
{
	inline static constexpr unsigned int Scan_1_TypeDefinitionIndex = 10417;

	template <typename T>
	class Scan_1
	{
	public:
		::R3::Observable_1<T>* _source_P; // 0x0
		::System::Func_3<T, T, T>* _accumulator_P; // 0x0
	};
}
