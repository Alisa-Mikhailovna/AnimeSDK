#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class IKIGGAKDIGO;

#define GMCDFACFANF_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EAE65E0)
#define GMCDFACFANF_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAE6640)

inline static constexpr unsigned int GMCDFACFANF_TypeDefinitionIndex = 44907;

	class GMCDFACFANF : public ::System::Object
	{
	public:
		::IKIGGAKDIGO* CNLHCKELLBE; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMCDFACFANF_CTOR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMCDFACFANF_CLEAR_OFFSET))(this);
		}

	};
