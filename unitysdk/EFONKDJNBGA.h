#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace Entitas { class IContext; }

#define EFONKDJNBGA_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA843F0)
#define EFONKDJNBGA_GET_CONTEXT_OFFSET UNITYSDK_OFFSET(0x1EA843D0)
#define EFONKDJNBGA_GET_OWNERENTITYRUNTIMEID_OFFSET UNITYSDK_OFFSET(0x1EA843B0)
#define EFONKDJNBGA_SET_CONTEXT_OFFSET UNITYSDK_OFFSET(0x1EA843E0)
#define EFONKDJNBGA_SET_OWNERENTITYRUNTIMEID_OFFSET UNITYSDK_OFFSET(0x1EA843C0)

inline static constexpr unsigned int EFONKDJNBGA_TypeDefinitionIndex = 45293;

	class EFONKDJNBGA : public ::System::Object
	{
	public:
		::Entitas::IContext* _Context_k__BackingField; // 0x10
		::System::Int32 NLFIKMEADBH; // 0x18
		::System::Int32 _OwnerEntityRuntimeID_k__BackingField; // 0x1C
		::System::UInt32 KOAFIFAHPNN; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFONKDJNBGA_CTOR_OFFSET))(this);
		}

		::System::Int32 get_OwnerEntityRuntimeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EFONKDJNBGA_GET_OWNERENTITYRUNTIMEID_OFFSET))(this);
		}

		::System::Void set_OwnerEntityRuntimeID(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EFONKDJNBGA_SET_OWNERENTITYRUNTIMEID_OFFSET))(this, a1);
		}

		::Entitas::IContext* get_Context()
		{
			return ((::Entitas::IContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + EFONKDJNBGA_GET_CONTEXT_OFFSET))(this);
		}

		::System::Void set_Context(::Entitas::IContext* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Entitas::IContext*))((::PBYTE)hIl2Cpp + EFONKDJNBGA_SET_CONTEXT_OFFSET))(this, a1);
		}

	};
