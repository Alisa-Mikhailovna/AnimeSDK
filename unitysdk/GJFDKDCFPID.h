#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/System/Object.h"
namespace Entitas { class IContext; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GJFDKDCFPID_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAE4E20)
#define GJFDKDCFPID_GET_CONTEXT_OFFSET UNITYSDK_OFFSET(0x1EAE4E00)
#define GJFDKDCFPID_GET_OWNERENTITYRUNTIMEID_OFFSET UNITYSDK_OFFSET(0x1EAE4DE0)
#define GJFDKDCFPID_SET_CONTEXT_OFFSET UNITYSDK_OFFSET(0x1EAE4E10)
#define GJFDKDCFPID_SET_OWNERENTITYRUNTIMEID_OFFSET UNITYSDK_OFFSET(0x1EAE4DF0)

inline static constexpr unsigned int GJFDKDCFPID_TypeDefinitionIndex = 45304;

	class GJFDKDCFPID : public ::System::Object
	{
	public:
		::Entitas::IContext* _Context_k__BackingField; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::String*, ::RPG::GameCore::FixPoint>* ONBHOCOKFOO; // 0x18
		::System::Int32 _OwnerEntityRuntimeID_k__BackingField; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJFDKDCFPID_CTOR_OFFSET))(this);
		}

		::System::Int32 get_OwnerEntityRuntimeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GJFDKDCFPID_GET_OWNERENTITYRUNTIMEID_OFFSET))(this);
		}

		::System::Void set_OwnerEntityRuntimeID(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GJFDKDCFPID_SET_OWNERENTITYRUNTIMEID_OFFSET))(this, a1);
		}

		::Entitas::IContext* get_Context()
		{
			return ((::Entitas::IContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + GJFDKDCFPID_GET_CONTEXT_OFFSET))(this);
		}

		::System::Void set_Context(::Entitas::IContext* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Entitas::IContext*))((::PBYTE)hIl2Cpp + GJFDKDCFPID_SET_CONTEXT_OFFSET))(this, a1);
		}

	};
