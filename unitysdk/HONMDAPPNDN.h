#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace Entitas { class IContext; }

#define HONMDAPPNDN_CTOR_OFFSET UNITYSDK_OFFSET(0x1EB2B7B0)
#define HONMDAPPNDN_GET_CONTEXT_OFFSET UNITYSDK_OFFSET(0x1EB2B790)
#define HONMDAPPNDN_GET_OWNERENTITYRUNTIMEID_OFFSET UNITYSDK_OFFSET(0x1EB2B770)
#define HONMDAPPNDN_SET_CONTEXT_OFFSET UNITYSDK_OFFSET(0x1EB2B7A0)
#define HONMDAPPNDN_SET_OWNERENTITYRUNTIMEID_OFFSET UNITYSDK_OFFSET(0x1EB2B780)

inline static constexpr unsigned int HONMDAPPNDN_TypeDefinitionIndex = 45318;

	class HONMDAPPNDN : public ::System::Object
	{
	public:
		::Entitas::IContext* _Context_k__BackingField; // 0x10
		::System::Int32 _OwnerEntityRuntimeID_k__BackingField; // 0x18
		::System::Int32 BFPECKHGBEI; // 0x1C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HONMDAPPNDN_CTOR_OFFSET))(this);
		}

		::System::Int32 get_OwnerEntityRuntimeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HONMDAPPNDN_GET_OWNERENTITYRUNTIMEID_OFFSET))(this);
		}

		::System::Void set_OwnerEntityRuntimeID(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HONMDAPPNDN_SET_OWNERENTITYRUNTIMEID_OFFSET))(this, a1);
		}

		::Entitas::IContext* get_Context()
		{
			return ((::Entitas::IContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + HONMDAPPNDN_GET_CONTEXT_OFFSET))(this);
		}

		::System::Void set_Context(::Entitas::IContext* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Entitas::IContext*))((::PBYTE)hIl2Cpp + HONMDAPPNDN_SET_CONTEXT_OFFSET))(this, a1);
		}

	};
