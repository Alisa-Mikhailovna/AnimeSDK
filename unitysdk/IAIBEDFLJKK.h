#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define IAIBEDFLJKK_CTOR_OFFSET UNITYSDK_OFFSET(0x1EB3D880)

inline static constexpr unsigned int IAIBEDFLJKK_TypeDefinitionIndex = 45468;

	class IAIBEDFLJKK : public ::System::Object
	{
	public:
		::System::Single IEHPFADHJFD; // 0x10
		::System::Single FIJLEDEKBJP; // 0x14
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAIBEDFLJKK_CTOR_OFFSET))(this);
		}

	};
