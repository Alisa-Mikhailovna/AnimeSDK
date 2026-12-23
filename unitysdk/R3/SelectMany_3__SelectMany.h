#pragma once
#include "unitysdk/unitysdk.h"
namespace R3 { class CompositeDisposable; }
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class Observer_1; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System { template <typename T1, typename T2> class Func_2; }

namespace R3
{
	inline static constexpr unsigned int SelectMany_3__SelectMany_TypeDefinitionIndex = 10430;

	template <typename T1, typename T2, typename T3>
	class SelectMany_3__SelectMany
	{
	public:
		::R3::Observer_1<T1>* observer; // 0x0
		::System::Func_2<T2, ::R3::Observable_1<T3>*>* collectionSelector; // 0x0
		::System::Func_3<T2, T3, T1>* resultSelector; // 0x0
		::R3::CompositeDisposable* compositeDisposable; // 0x0
		::System::Object* gate; // 0x0
		::System::Boolean isStopped; // 0x0
	};
}
