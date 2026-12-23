#pragma once
#include "unitysdk/unitysdk.h"
namespace R3 { template <typename T> class ISubject_1; }
namespace R3 { template <typename T> class Observable_1; }
namespace System { class Object; }

namespace R3
{
	inline static constexpr unsigned int Multicast_1_TypeDefinitionIndex = 10411;

	template <typename T>
	class Multicast_1
	{
	public:
		::R3::Observable_1<T>* _source_P; // 0x0
		::R3::ISubject_1<T>* _subject_P; // 0x0
		::System::Object* gate; // 0x0
		::System::Object* connection; // 0x0
	};
}
