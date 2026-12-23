#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }
namespace System::Collections::Immutable { template <typename T1, typename T2> class ImmutableDictionary_2; }

namespace System::Collections::Immutable
{
	inline static constexpr unsigned int ImmutableDictionary_2__get_Keys_d__25_TypeDefinitionIndex = 6656;

	template <typename T1, typename T2>
	class ImmutableDictionary_2__get_Keys_d__25 : public ::System::Object
	{
	public:
		::System::Int32 __1__state; // 0x0
		T1 __2__current; // 0x0
		::System::Int32 __l__initialThreadId; // 0x0
		::System::Collections::Immutable::ImmutableDictionary_2<T2, T2>* __4__this; // 0x0
		::System::Object* __7__wrap1; // 0x0
		::System::Object* __7__wrap2; // 0x0
	};
}
