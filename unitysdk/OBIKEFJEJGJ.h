#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CDBMFHNMJAE.h"
namespace System { class String; }

#define OBIKEFJEJGJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCE65960)
#define OBIKEFJEJGJ_TOSTRING_OFFSET UNITYSDK_OFFSET(0xCE658F0)

inline static constexpr unsigned int OBIKEFJEJGJ_TypeDefinitionIndex = 80905;

	class OBIKEFJEJGJ : public ::CDBMFHNMJAE
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBIKEFJEJGJ_CTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBIKEFJEJGJ_TOSTRING_OFFSET))(this);
		}

	};
