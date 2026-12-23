#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"
namespace System { class String; }

#define SYSTEM_RUNTIME_COMPILERSERVICES_COMPILERFEATUREREQUIREDATTRIBUTE_D2C8FAE1D19E1EA2_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3EFC30)

namespace System::Runtime::CompilerServices
{
	inline static constexpr unsigned int CompilerFeatureRequiredAttribute_D2C8FAE1D19E1EA2_TypeDefinitionIndex = 10338;

	class CompilerFeatureRequiredAttribute_D2C8FAE1D19E1EA2 : public ::System::Attribute
	{
	public:
		::System::String* _FeatureName_k__BackingField; // 0x10
		::System::Void _ctor(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_COMPILERSERVICES_COMPILERFEATUREREQUIREDATTRIBUTE_D2C8FAE1D19E1EA2_CTOR_OFFSET))(this, a1);
		}

	};
}
