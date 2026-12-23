#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace R3 { template <typename T> class Observer_1; }
namespace R3 { template <typename T> class ReplaySubject_1; }

namespace R3
{
	inline static constexpr unsigned int ReplaySubject_1_Subscription_TypeDefinitionIndex = 10453;

	template <typename T>
	class ReplaySubject_1_Subscription : public ::System::Object
	{
	public:
		::R3::Observer_1<T>* observer; // 0x0
		::System::Int32 removeKey; // 0x0
		::R3::ReplaySubject_1<T>* parent; // 0x0
	};
}
