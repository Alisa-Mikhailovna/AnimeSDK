#pragma once
#include "unitysdk/unitysdk.h"
namespace System { class Object; }

namespace R3::Internal
{
	inline static constexpr unsigned int RingBufferSpan_1_Enumerator_TypeDefinitionIndex = 10467;

	template <typename T>
	struct alignas(8) RingBufferSpan_1_Enumerator
	{
		::System::Object* firstEnumerator; // 0x0
		::System::Object* secondEnumerator; // 0x0
		::System::Boolean useFirst; // 0x0
	};
}
