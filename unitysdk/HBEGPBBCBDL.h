#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace Entitas { class IContext; }

#define HBEGPBBCBDL_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAEA790)
#define HBEGPBBCBDL_GET_CONTEXT_OFFSET UNITYSDK_OFFSET(0x1EAEA770)
#define HBEGPBBCBDL_GET_OWNERENTITYRUNTIMEID_OFFSET UNITYSDK_OFFSET(0x1EAEA750)
#define HBEGPBBCBDL_SET_CONTEXT_OFFSET UNITYSDK_OFFSET(0x1EAEA780)
#define HBEGPBBCBDL_SET_OWNERENTITYRUNTIMEID_OFFSET UNITYSDK_OFFSET(0x1EAEA760)

inline static constexpr unsigned int HBEGPBBCBDL_TypeDefinitionIndex = 45294;

	class HBEGPBBCBDL : public ::System::Object
	{
	public:
		::Entitas::IContext* _Context_k__BackingField; // 0x10
		::System::Int32 _OwnerEntityRuntimeID_k__BackingField; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBEGPBBCBDL_CTOR_OFFSET))(this);
		}

		::System::Int32 get_OwnerEntityRuntimeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HBEGPBBCBDL_GET_OWNERENTITYRUNTIMEID_OFFSET))(this);
		}

		::System::Void set_OwnerEntityRuntimeID(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HBEGPBBCBDL_SET_OWNERENTITYRUNTIMEID_OFFSET))(this, a1);
		}

		::Entitas::IContext* get_Context()
		{
			return ((::Entitas::IContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBEGPBBCBDL_GET_CONTEXT_OFFSET))(this);
		}

		::System::Void set_Context(::Entitas::IContext* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Entitas::IContext*))((::PBYTE)hIl2Cpp + HBEGPBBCBDL_SET_CONTEXT_OFFSET))(this, a1);
		}

	};
