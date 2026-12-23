#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define EKNHBEJGOJK_JGMOPPNDPHE_OFFSET UNITYSDK_OFFSET(0x16F1AD80)

inline static constexpr unsigned int EKNHBEJGOJK_TypeDefinitionIndex = 86380;

	class EKNHBEJGOJK : public ::System::Object
	{
	public:
		static ::System::Single JGMOPPNDPHE(::System::Int32 a1, ::System::Int32 a2)
		{
			return ((::System::Single(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + EKNHBEJGOJK_JGMOPPNDPHE_OFFSET))(a1, a2);
		}

	};
