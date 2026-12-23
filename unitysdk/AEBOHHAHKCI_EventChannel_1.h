#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

inline static constexpr unsigned int AEBOHHAHKCI_EventChannel_1_TypeDefinitionIndex = 82622;

	template <typename T>
	class AEBOHHAHKCI_EventChannel_1 : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* _Subscriptions; // 0x0
		::Il2CppArray<::System::Object*>* _DispatchSnapshot; // 0x0
	};
