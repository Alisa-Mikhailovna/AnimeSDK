#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }

#define INGIONLNBGJ_CTOR_OFFSET UNITYSDK_OFFSET(0xBEA7FF0)
#define INGIONLNBGJ_GET_ROOTSTATE_OFFSET UNITYSDK_OFFSET(0xBEA8000)

inline static constexpr unsigned int INGIONLNBGJ_TypeDefinitionIndex = 86506;

	class INGIONLNBGJ : public ::System::Object
	{
	public:
		::System::String* _RootState_k__BackingField; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INGIONLNBGJ_CTOR_OFFSET))(this);
		}

		::System::String* get_RootState()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + INGIONLNBGJ_GET_ROOTSTATE_OFFSET))(this);
		}

	};
