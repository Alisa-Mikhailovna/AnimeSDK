#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

namespace RPG::Client::LittleGame::BangbooVsChenling
{
	inline static constexpr unsigned int BangbooVsChenlingSignal_1_TypeDefinitionIndex = 82643;

	template <typename T>
	class BangbooVsChenlingSignal_1 : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* _Subscriptions; // 0x0
	};
}
