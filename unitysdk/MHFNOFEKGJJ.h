#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace Entitas { class IContext; }

#define MHFNOFEKGJJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1E93CD70)
#define MHFNOFEKGJJ_GET_CONTEXT_OFFSET UNITYSDK_OFFSET(0x1E93CD50)
#define MHFNOFEKGJJ_GET_OWNERENTITYRUNTIMEID_OFFSET UNITYSDK_OFFSET(0x1E93CD30)
#define MHFNOFEKGJJ_SET_CONTEXT_OFFSET UNITYSDK_OFFSET(0x1E93CD60)
#define MHFNOFEKGJJ_SET_OWNERENTITYRUNTIMEID_OFFSET UNITYSDK_OFFSET(0x1E93CD40)

inline static constexpr unsigned int MHFNOFEKGJJ_TypeDefinitionIndex = 45311;

	class MHFNOFEKGJJ : public ::System::Object
	{
	public:
		::Entitas::IContext* _Context_k__BackingField; // 0x10
		::System::Int32 _OwnerEntityRuntimeID_k__BackingField; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHFNOFEKGJJ_CTOR_OFFSET))(this);
		}

		::System::Int32 get_OwnerEntityRuntimeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MHFNOFEKGJJ_GET_OWNERENTITYRUNTIMEID_OFFSET))(this);
		}

		::System::Void set_OwnerEntityRuntimeID(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MHFNOFEKGJJ_SET_OWNERENTITYRUNTIMEID_OFFSET))(this, a1);
		}

		::Entitas::IContext* get_Context()
		{
			return ((::Entitas::IContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + MHFNOFEKGJJ_GET_CONTEXT_OFFSET))(this);
		}

		::System::Void set_Context(::Entitas::IContext* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Entitas::IContext*))((::PBYTE)hIl2Cpp + MHFNOFEKGJJ_SET_CONTEXT_OFFSET))(this, a1);
		}

	};
