#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace Entitas { class IContext; }

#define PHGHGMDNMDC_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA06940)
#define PHGHGMDNMDC_GET_CONTEXT_OFFSET UNITYSDK_OFFSET(0x1EA06920)
#define PHGHGMDNMDC_GET_OWNERENTITYRUNTIMEID_OFFSET UNITYSDK_OFFSET(0x1EA06900)
#define PHGHGMDNMDC_SET_CONTEXT_OFFSET UNITYSDK_OFFSET(0x1EA06930)
#define PHGHGMDNMDC_SET_OWNERENTITYRUNTIMEID_OFFSET UNITYSDK_OFFSET(0x1EA06910)

inline static constexpr unsigned int PHGHGMDNMDC_TypeDefinitionIndex = 45299;

	class PHGHGMDNMDC : public ::System::Object
	{
	public:
		::Entitas::IContext* _Context_k__BackingField; // 0x10
		::System::Int32 _OwnerEntityRuntimeID_k__BackingField; // 0x18
		::System::Boolean OIPDPPKHEDP; // 0x1C
		::System::Byte _padding0[0x3];
		::System::Int32 LCABMOBBNAM; // 0x20
		::System::Int32 LCICLLCOMNN; // 0x24
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHGHGMDNMDC_CTOR_OFFSET))(this);
		}

		::System::Int32 get_OwnerEntityRuntimeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PHGHGMDNMDC_GET_OWNERENTITYRUNTIMEID_OFFSET))(this);
		}

		::System::Void set_OwnerEntityRuntimeID(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PHGHGMDNMDC_SET_OWNERENTITYRUNTIMEID_OFFSET))(this, a1);
		}

		::Entitas::IContext* get_Context()
		{
			return ((::Entitas::IContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHGHGMDNMDC_GET_CONTEXT_OFFSET))(this);
		}

		::System::Void set_Context(::Entitas::IContext* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Entitas::IContext*))((::PBYTE)hIl2Cpp + PHGHGMDNMDC_SET_CONTEXT_OFFSET))(this, a1);
		}

	};
