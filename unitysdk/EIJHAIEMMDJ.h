#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CDBMFHNMJAE.h"
namespace System { class String; }

#define EIJHAIEMMDJ_CTOR_OFFSET UNITYSDK_OFFSET(0x16EC7A10)
#define EIJHAIEMMDJ_GET_VARIABLENAME_OFFSET UNITYSDK_OFFSET(0x16EC7AA0)
#define EIJHAIEMMDJ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x16EC7A20)

inline static constexpr unsigned int EIJHAIEMMDJ_TypeDefinitionIndex = 80892;

	class EIJHAIEMMDJ : public ::CDBMFHNMJAE
	{
	public:
		::System::String* _VariableName_k__BackingField; // 0x10
		::System::Void _ctor(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + EIJHAIEMMDJ_CTOR_OFFSET))(this, a1);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EIJHAIEMMDJ_TOSTRING_OFFSET))(this);
		}

		::System::String* get_VariableName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EIJHAIEMMDJ_GET_VARIABLENAME_OFFSET))(this);
		}

	};
