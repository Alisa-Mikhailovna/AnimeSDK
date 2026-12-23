#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/R3/SingleAssignmentDisposableCore.h"
namespace R3 { template <typename T> class Observer_1; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }

namespace R3
{
	inline static constexpr unsigned int WithLatestFrom_3_WithLatestFromFirstObserver_TypeDefinitionIndex = 10444;

	template <typename T1, typename T2, typename T3>
	class WithLatestFrom_3_WithLatestFromFirstObserver
	{
	public:
		::System::Func_3<T1, T2, T3>* _resultSelector_P; // 0x0
		::R3::Observer_1<T3>* observer; // 0x0
		::System::Boolean hasSecondValue; // 0x0
		T3 secondValue; // 0x0
		::R3::SingleAssignmentDisposableCore secondDisposable; // 0x0
	};
}
