#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define ODFMHLICBNC_CTOR_OFFSET UNITYSDK_OFFSET(0xCEB5ED0)
#define ODFMHLICBNC_JJNFOPNOPBF_OFFSET UNITYSDK_OFFSET(0xCEB5E00)

inline static constexpr unsigned int ODFMHLICBNC_TypeDefinitionIndex = 65037;

	class ODFMHLICBNC : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODFMHLICBNC_CTOR_OFFSET))(this);
		}

		::System::Boolean JJNFOPNOPBF()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ODFMHLICBNC_JJNFOPNOPBF_OFFSET))(this);
		}

	};
