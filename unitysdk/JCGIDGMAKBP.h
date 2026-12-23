#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }

#define JCGIDGMAKBP_CTOR_OFFSET UNITYSDK_OFFSET(0xBFAA1E0)
#define JCGIDGMAKBP_JDAGFHEPMHF_OFFSET UNITYSDK_OFFSET(0xBFAA0E0)

inline static constexpr unsigned int JCGIDGMAKBP_TypeDefinitionIndex = 85209;

	class JCGIDGMAKBP : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCGIDGMAKBP_CTOR_OFFSET))(this);
		}

		::System::Void JDAGFHEPMHF(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + JCGIDGMAKBP_JDAGFHEPMHF_OFFSET))(this, a1);
		}

	};
