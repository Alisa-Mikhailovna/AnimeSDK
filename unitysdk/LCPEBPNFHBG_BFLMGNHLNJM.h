#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Action; }

#define LCPEBPNFHBG_BFLMGNHLNJM_CTOR_OFFSET UNITYSDK_OFFSET(0xC5F7050)
#define LCPEBPNFHBG_BFLMGNHLNJM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC5F85D0)

inline static constexpr unsigned int LCPEBPNFHBG_BFLMGNHLNJM_TypeDefinitionIndex = 63110;

	class LCPEBPNFHBG_BFLMGNHLNJM : public ::System::Object
	{
	public:
		::System::Action* GPLLONMEDAC; // 0x10
		::System::Void _ctor(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + LCPEBPNFHBG_BFLMGNHLNJM_CTOR_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCPEBPNFHBG_BFLMGNHLNJM_DISPOSE_OFFSET))(this);
		}

	};
