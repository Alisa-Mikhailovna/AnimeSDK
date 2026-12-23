#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class IFNMPBPNBIF;
namespace System { class String; }

#define PLKIFOPLIAB_OAMAOIFPNKM_CTOR_OFFSET UNITYSDK_OFFSET(0x1E7B9CB0)

inline static constexpr unsigned int PLKIFOPLIAB_OAMAOIFPNKM_TypeDefinitionIndex = 37880;

	class PLKIFOPLIAB_OAMAOIFPNKM : public ::System::Object
	{
	public:
		::System::String* OLOIFNNLKJP; // 0x10
		::IFNMPBPNBIF* NPJPBJGNNHO; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLKIFOPLIAB_OAMAOIFPNKM_CTOR_OFFSET))(this);
		}

	};
