#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace Entitas { class IContext; }

#define BECGHGHGNEG_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8870E0)
#define BECGHGHGNEG_GET_CONTEXT_OFFSET UNITYSDK_OFFSET(0x1E8870C0)
#define BECGHGHGNEG_GET_OWNERENTITYRUNTIMEID_OFFSET UNITYSDK_OFFSET(0x1E8870A0)
#define BECGHGHGNEG_SET_CONTEXT_OFFSET UNITYSDK_OFFSET(0x1E8870D0)
#define BECGHGHGNEG_SET_OWNERENTITYRUNTIMEID_OFFSET UNITYSDK_OFFSET(0x1E8870B0)

inline static constexpr unsigned int BECGHGHGNEG_TypeDefinitionIndex = 45312;

	class BECGHGHGNEG : public ::System::Object
	{
	public:
		::Entitas::IContext* _Context_k__BackingField; // 0x10
		::System::Int32 CJFPJLBIKME; // 0x18
		::System::Int32 _OwnerEntityRuntimeID_k__BackingField; // 0x1C
		::System::Int32 CHGFABBBECC; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BECGHGHGNEG_CTOR_OFFSET))(this);
		}

		::System::Int32 get_OwnerEntityRuntimeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BECGHGHGNEG_GET_OWNERENTITYRUNTIMEID_OFFSET))(this);
		}

		::System::Void set_OwnerEntityRuntimeID(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BECGHGHGNEG_SET_OWNERENTITYRUNTIMEID_OFFSET))(this, a1);
		}

		::Entitas::IContext* get_Context()
		{
			return ((::Entitas::IContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + BECGHGHGNEG_GET_CONTEXT_OFFSET))(this);
		}

		::System::Void set_Context(::Entitas::IContext* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Entitas::IContext*))((::PBYTE)hIl2Cpp + BECGHGHGNEG_SET_CONTEXT_OFFSET))(this, a1);
		}

	};
