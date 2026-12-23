#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class HONMDAPPNDN;

#define KBKHDNIAALP_LELKKICNLCB_OFFSET UNITYSDK_OFFSET(0xC278820)
#define KBKHDNIAALP_MLJOLDPMLHJ_OFFSET UNITYSDK_OFFSET(0xC2787D0)

inline static constexpr unsigned int KBKHDNIAALP_TypeDefinitionIndex = 81007;

	class KBKHDNIAALP : public ::System::Object
	{
	public:
		static ::System::Int32 MLJOLDPMLHJ(::HONMDAPPNDN* a1)
		{
			return ((::System::Int32(*)(::HONMDAPPNDN*))((::PBYTE)hIl2Cpp + KBKHDNIAALP_MLJOLDPMLHJ_OFFSET))(a1);
		}

		static ::System::Void LELKKICNLCB(::HONMDAPPNDN* a1)
		{
			return ((::System::Void(*)(::HONMDAPPNDN*))((::PBYTE)hIl2Cpp + KBKHDNIAALP_LELKKICNLCB_OFFSET))(a1);
		}

	};
