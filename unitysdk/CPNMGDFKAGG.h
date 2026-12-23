#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }

#define CPNMGDFKAGG_CTOR_OFFSET UNITYSDK_OFFSET(0xF30EC00)
#define CPNMGDFKAGG_GET_ID_OFFSET UNITYSDK_OFFSET(0xF30EBF0)

inline static constexpr unsigned int CPNMGDFKAGG_TypeDefinitionIndex = 82519;

	class CPNMGDFKAGG : public ::System::Object
	{
	public:
		::System::String* _ID_k__BackingField; // 0x10
		::System::Void _ctor(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CPNMGDFKAGG_CTOR_OFFSET))(this, a1);
		}

		::System::String* get_ID()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CPNMGDFKAGG_GET_ID_OFFSET))(this);
		}

	};
