#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class PAOIOEJOHEJ;

#define EMMKODACMCP_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EA95700)
#define EMMKODACMCP_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA95750)

inline static constexpr unsigned int EMMKODACMCP_TypeDefinitionIndex = 45598;

	class EMMKODACMCP : public ::System::Object
	{
	public:
		::PAOIOEJOHEJ* FMFKAIEADEM; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMMKODACMCP_CTOR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMMKODACMCP_CLEAR_OFFSET))(this);
		}

	};
