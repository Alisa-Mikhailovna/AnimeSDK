#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class AEBOHHAHKCI;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

inline static constexpr unsigned int AEBOHHAHKCI_Subscription_1_TypeDefinitionIndex = 82623;

	template <typename T>
	class AEBOHHAHKCI_Subscription_1 : public ::System::Object
	{
	public:
		::AEBOHHAHKCI* _Hub; // 0x0
		::System::Object* _Channel; // 0x0
		::System::Action_1<T>* _Handler; // 0x0
		::System::Object* _Owner_k__BackingField; // 0x0
	};
