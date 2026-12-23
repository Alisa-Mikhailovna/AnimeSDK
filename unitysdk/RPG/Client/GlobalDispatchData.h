#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define RPG_CLIENT_GLOBALDISPATCHDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE3CB4E0)

namespace RPG::Client
{
	inline static constexpr unsigned int GlobalDispatchData_TypeDefinitionIndex = 72547;

	class GlobalDispatchData : public ::System::Object
	{
	public:
		::System::String* Url; // 0x10
		::System::String* ForceUpdateUrl; // 0x18
		::System::Collections::Generic::List_1<::System::Object*>* ServerList; // 0x20
		::System::String* ForceUpdateMsg; // 0x28
		::System::Boolean IsForceUpdate; // 0x30
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_GLOBALDISPATCHDATA_CTOR_OFFSET))(this);
		}

	};
}
