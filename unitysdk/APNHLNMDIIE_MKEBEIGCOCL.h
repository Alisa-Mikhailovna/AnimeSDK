#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Action; }
namespace System { class String; }

#define APNHLNMDIIE_MKEBEIGCOCL_CTOR_OFFSET UNITYSDK_OFFSET(0x176A5D80)

inline static constexpr unsigned int APNHLNMDIIE_MKEBEIGCOCL_TypeDefinitionIndex = 54496;

	class APNHLNMDIIE_MKEBEIGCOCL : public ::System::Object
	{
	public:
		::System::Action* MGJLINFADJK; // 0x10
		::System::String* DHMDAEKJENF; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APNHLNMDIIE_MKEBEIGCOCL_CTOR_OFFSET))(this);
		}

	};
