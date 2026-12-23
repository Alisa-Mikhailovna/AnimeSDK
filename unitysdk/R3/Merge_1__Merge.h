#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/R3/SingleAssignmentDisposableCore.h"
#include "unitysdk/System/Object.h"
namespace R3 { template <typename T> class Observer_1; }
namespace System { class Object; }

namespace R3
{
	inline static constexpr unsigned int Merge_1__Merge_TypeDefinitionIndex = 10375;

	template <typename T>
	class Merge_1__Merge : public ::System::Object
	{
	public:
		::R3::Observer_1<T>* observer; // 0x0
		::R3::SingleAssignmentDisposableCore disposable; // 0x0
		::System::Object* gate; // 0x0
		::System::Int32 sourceCount; // 0x0
		::System::Int32 completeCount; // 0x0
	};
}
