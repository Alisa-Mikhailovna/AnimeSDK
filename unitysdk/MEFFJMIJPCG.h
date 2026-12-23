#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace Entitas { class IContext; }

#define MEFFJMIJPCG_CTOR_OFFSET UNITYSDK_OFFSET(0x1E937290)
#define MEFFJMIJPCG_GET_CONTEXT_OFFSET UNITYSDK_OFFSET(0x1E937270)
#define MEFFJMIJPCG_GET_OWNERENTITYRUNTIMEID_OFFSET UNITYSDK_OFFSET(0x1E937250)
#define MEFFJMIJPCG_SET_CONTEXT_OFFSET UNITYSDK_OFFSET(0x1E937280)
#define MEFFJMIJPCG_SET_OWNERENTITYRUNTIMEID_OFFSET UNITYSDK_OFFSET(0x1E937260)

inline static constexpr unsigned int MEFFJMIJPCG_TypeDefinitionIndex = 45313;

	class MEFFJMIJPCG : public ::System::Object
	{
	public:
		::Entitas::IContext* _Context_k__BackingField; // 0x10
		::System::Int32 _OwnerEntityRuntimeID_k__BackingField; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEFFJMIJPCG_CTOR_OFFSET))(this);
		}

		::System::Int32 get_OwnerEntityRuntimeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MEFFJMIJPCG_GET_OWNERENTITYRUNTIMEID_OFFSET))(this);
		}

		::System::Void set_OwnerEntityRuntimeID(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MEFFJMIJPCG_SET_OWNERENTITYRUNTIMEID_OFFSET))(this, a1);
		}

		::Entitas::IContext* get_Context()
		{
			return ((::Entitas::IContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + MEFFJMIJPCG_GET_CONTEXT_OFFSET))(this);
		}

		::System::Void set_Context(::Entitas::IContext* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Entitas::IContext*))((::PBYTE)hIl2Cpp + MEFFJMIJPCG_SET_CONTEXT_OFFSET))(this, a1);
		}

	};
