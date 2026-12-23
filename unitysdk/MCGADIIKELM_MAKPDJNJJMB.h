#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class MCGADIIKELM;
namespace System { class String; }

#define MCGADIIKELM_MAKPDJNJJMB_CTOR_OFFSET UNITYSDK_OFFSET(0xC8A4F70)
#define MCGADIIKELM_MAKPDJNJJMB_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC8A50A0)

inline static constexpr unsigned int MCGADIIKELM_MAKPDJNJJMB_TypeDefinitionIndex = 87713;

	class MCGADIIKELM_MAKPDJNJJMB : public ::System::Object
	{
	public:
		::System::String* HBOPBCMODIE; // 0x10
		::MCGADIIKELM* CFKHNPGEAJA; // 0x18
		::System::Void _ctor(::MCGADIIKELM* a1, ::System::String* a2)
		{
			return ((::System::Void(*)(::PVOID, ::MCGADIIKELM*, ::System::String*))((::PBYTE)hIl2Cpp + MCGADIIKELM_MAKPDJNJJMB_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCGADIIKELM_MAKPDJNJJMB_DISPOSE_OFFSET))(this);
		}

	};
