#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client::LittleGame::BangbooVsChenling { template <typename T> class BangbooVsChenlingSignal_1; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

namespace RPG::Client::LittleGame::BangbooVsChenling
{
	inline static constexpr unsigned int BangbooVsChenlingSignal_1_Subscription_TypeDefinitionIndex = 82644;

	template <typename T>
	class BangbooVsChenlingSignal_1_Subscription : public ::System::Object
	{
	public:
		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingSignal_1<T>* _Signal; // 0x0
		::System::Action_1<T>* _Handler; // 0x0
		::System::Object* _Owner_k__BackingField; // 0x0
	};
}
