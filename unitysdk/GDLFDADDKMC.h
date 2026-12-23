#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }

#define GDLFDADDKMC_FAEDGAPIKFM_OFFSET UNITYSDK_OFFSET(0x1742C000)

inline static constexpr unsigned int GDLFDADDKMC_TypeDefinitionIndex = 51896;

	class GDLFDADDKMC : public ::System::Object
	{
	public:
		static ::System::Int32 FAEDGAPIKFM(::System::String* a1)
		{
			return ((::System::Int32(*)(::System::String*))((::PBYTE)hIl2Cpp + GDLFDADDKMC_FAEDGAPIKFM_OFFSET))(a1);
		}

	};
