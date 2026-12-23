#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"
namespace System { class String; }

#define BBCGGAKMJMM_CTOR_OFFSET UNITYSDK_OFFSET(0x17964F00)
#define BBCGGAKMJMM_GET_NAME_OFFSET UNITYSDK_OFFSET(0x17964F10)

inline static constexpr unsigned int BBCGGAKMJMM_TypeDefinitionIndex = 77453;

	class BBCGGAKMJMM : public ::System::Attribute
	{
	public:
		::System::String* _Name_k__BackingField; // 0x10
		::System::Void _ctor(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BBCGGAKMJMM_CTOR_OFFSET))(this, a1);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BBCGGAKMJMM_GET_NAME_OFFSET))(this);
		}

	};
