#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { template <typename T> class Action_1; }

inline static constexpr unsigned int NEJPJAPAHMF_NotifySubscription_1_TypeDefinitionIndex = 85202;

	template <typename T>
	class NEJPJAPAHMF_NotifySubscription_1 : public ::System::Object
	{
	public:
		::System::UInt16 _CmdID; // 0x0
		::System::Action_1<T>* _Handler; // 0x0
	};
