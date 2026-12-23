#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { template <typename T> class Action_1; }

namespace Sofa::Core
{
	inline static constexpr unsigned int SimpleCommand_1_TypeDefinitionIndex = 45888;

	template <typename T>
	class SimpleCommand_1 : public ::System::Object
	{
	public:
		::System::Action_1<T>* _Action; // 0x0
		::System::Boolean _Enabled; // 0x0
	};
}
