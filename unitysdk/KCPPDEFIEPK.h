#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class JJIAHNJHADI;

#define KCPPDEFIEPK_AFDEEMPIOLO_OFFSET UNITYSDK_OFFSET(0xC2B7630)
#define KCPPDEFIEPK_CEGIBELIIJK_OFFSET UNITYSDK_OFFSET(0xC2B7690)
#define KCPPDEFIEPK_GDCDHCFHNJB_OFFSET UNITYSDK_OFFSET(0xC2B7790)
#define KCPPDEFIEPK_MFHKAENCKHA_OFFSET UNITYSDK_OFFSET(0xC2B7740)

inline static constexpr unsigned int KCPPDEFIEPK_TypeDefinitionIndex = 81003;

	class KCPPDEFIEPK : public ::System::Object
	{
	public:
		static ::System::Void AFDEEMPIOLO(::JJIAHNJHADI* a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::JJIAHNJHADI*, ::System::Boolean))((::PBYTE)hIl2Cpp + KCPPDEFIEPK_AFDEEMPIOLO_OFFSET))(a1, a2);
		}

		static ::System::Boolean CEGIBELIIJK(::JJIAHNJHADI* a1)
		{
			return ((::System::Boolean(*)(::JJIAHNJHADI*))((::PBYTE)hIl2Cpp + KCPPDEFIEPK_CEGIBELIIJK_OFFSET))(a1);
		}

		static ::System::Boolean MFHKAENCKHA(::JJIAHNJHADI* a1)
		{
			return ((::System::Boolean(*)(::JJIAHNJHADI*))((::PBYTE)hIl2Cpp + KCPPDEFIEPK_MFHKAENCKHA_OFFSET))(a1);
		}

		static ::System::Boolean GDCDHCFHNJB(::JJIAHNJHADI* a1)
		{
			return ((::System::Boolean(*)(::JJIAHNJHADI*))((::PBYTE)hIl2Cpp + KCPPDEFIEPK_GDCDHCFHNJB_OFFSET))(a1);
		}

	};
