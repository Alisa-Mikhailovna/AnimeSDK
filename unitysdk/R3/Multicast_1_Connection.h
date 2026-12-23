#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace R3 { template <typename T> class Multicast_1; }
namespace System { class IDisposable; }

namespace R3
{
	inline static constexpr unsigned int Multicast_1_Connection_TypeDefinitionIndex = 10412;

	template <typename T>
	class Multicast_1_Connection : public ::System::Object
	{
	public:
		::R3::Multicast_1<T>* _parent_P; // 0x0
		::System::IDisposable* _subscription_P; // 0x0
	};
}
