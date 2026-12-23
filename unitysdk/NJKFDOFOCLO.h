#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }

#define NJKFDOFOCLO_CTOR_OFFSET UNITYSDK_OFFSET(0xCCABF80)

inline static constexpr unsigned int NJKFDOFOCLO_TypeDefinitionIndex = 58182;

	class NJKFDOFOCLO : public ::System::Object
	{
	public:
		::System::String* KFJNMFOLGEJ; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJKFDOFOCLO_CTOR_OFFSET))(this);
		}

	};
