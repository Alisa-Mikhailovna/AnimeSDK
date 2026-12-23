#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define IFAMJCKEOHM_CTOR_OFFSET UNITYSDK_OFFSET(0x1EB42450)

inline static constexpr unsigned int IFAMJCKEOHM_TypeDefinitionIndex = 43750;

	class IFAMJCKEOHM : public ::System::Object
	{
	public:
		::System::Int32 GCJMFBKLGHI; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFAMJCKEOHM_CTOR_OFFSET))(this);
		}

	};
