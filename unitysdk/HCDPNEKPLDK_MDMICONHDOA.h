#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class HCDPNEKPLDK;

#define HCDPNEKPLDK_MDMICONHDOA_CTOR_OFFSET UNITYSDK_OFFSET(0x176C3740)
#define HCDPNEKPLDK_MDMICONHDOA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x176C3920)

inline static constexpr unsigned int HCDPNEKPLDK_MDMICONHDOA_TypeDefinitionIndex = 57274;

	class HCDPNEKPLDK_MDMICONHDOA : public ::System::Object
	{
	public:
		::HCDPNEKPLDK* HPHDJHNJIAG; // 0x10
		::System::Void _ctor(::HCDPNEKPLDK* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HCDPNEKPLDK*))((::PBYTE)hIl2Cpp + HCDPNEKPLDK_MDMICONHDOA_CTOR_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCDPNEKPLDK_MDMICONHDOA_DISPOSE_OFFSET))(this);
		}

	};
