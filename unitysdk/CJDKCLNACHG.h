#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"
namespace System { class String; }

#define CJDKCLNACHG_CTOR_OFFSET UNITYSDK_OFFSET(0x20DF4F20)
#define CJDKCLNACHG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x20DF4F00)
#define CJDKCLNACHG_SET_NAME_OFFSET UNITYSDK_OFFSET(0x20DF4F10)

inline static constexpr unsigned int CJDKCLNACHG_TypeDefinitionIndex = 45848;

	class CJDKCLNACHG : public ::System::Attribute
	{
	public:
		::System::String* _Name_k__BackingField; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJDKCLNACHG_CTOR_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CJDKCLNACHG_GET_NAME_OFFSET))(this);
		}

		::System::Void set_Name(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CJDKCLNACHG_SET_NAME_OFFSET))(this, a1);
		}

	};
