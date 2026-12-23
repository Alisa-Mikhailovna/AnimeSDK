#pragma once
#include "unitysdk/unitysdk.h"
namespace R3 { template <typename T> class ConnectableObservable_1; }
namespace System { class IDisposable; }
namespace System { class Object; }

namespace R3
{
	inline static constexpr unsigned int RefCount_1_TypeDefinitionIndex = 10415;

	template <typename T>
	class RefCount_1
	{
	public:
		::R3::ConnectableObservable_1<T>* _source_P; // 0x0
		::System::Object* gate; // 0x0
		::System::Int32 refCount; // 0x0
		::System::IDisposable* connection; // 0x0
	};
}
