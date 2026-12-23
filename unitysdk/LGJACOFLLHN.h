#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define LGJACOFLLHN_CTOR_OFFSET UNITYSDK_OFFSET(0x1E90B190)

inline static constexpr unsigned int LGJACOFLLHN_TypeDefinitionIndex = 44575;

	class LGJACOFLLHN : public ::System::Object
	{
	public:
		::System::Single FEKKPGELGHI; // 0x10
		::System::Single PGFBFDJIDLM; // 0x14
		::System::Single OCKFJLDILHE; // 0x18
		::System::Single JNJBMONIPLP; // 0x1C
		::System::Single NFENNANEDJB; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGJACOFLLHN_CTOR_OFFSET))(this);
		}

	};
