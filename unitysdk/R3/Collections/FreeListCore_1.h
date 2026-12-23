#pragma once
#include "unitysdk/unitysdk.h"
namespace System { class Object; }

namespace R3::Collections
{
	inline static constexpr unsigned int FreeListCore_1_TypeDefinitionIndex = 10473;

	template <typename T>
	struct alignas(8) FreeListCore_1
	{
		::System::Object* gate; // 0x0
		::Il2CppArray<T>* values; // 0x0
		::System::Int32 lastIndex; // 0x0
	};
}
