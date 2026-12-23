#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define MICROSOFT_CODEANALYSIS_EMBEDDEDATTRIBUTE_8CF950DC3D863199_CTOR_OFFSET UNITYSDK_OFFSET(0x2148D4B0)

namespace Microsoft::CodeAnalysis
{
	inline static constexpr unsigned int EmbeddedAttribute_8CF950DC3D863199_TypeDefinitionIndex = 46433;

	class EmbeddedAttribute_8CF950DC3D863199 : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MICROSOFT_CODEANALYSIS_EMBEDDEDATTRIBUTE_8CF950DC3D863199_CTOR_OFFSET))(this);
		}

	};
}
