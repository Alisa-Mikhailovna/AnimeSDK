#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define JJBIIKAMGKG_CGDOAGEGDFC_OFFSET UNITYSDK_OFFSET(0xC10BD60)
#define JJBIIKAMGKG_CTOR_OFFSET UNITYSDK_OFFSET(0xC10BF60)

inline static constexpr unsigned int JJBIIKAMGKG_TypeDefinitionIndex = 49356;

	class JJBIIKAMGKG : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJBIIKAMGKG_CTOR_OFFSET))(this);
		}

		static ::System::Void CGDOAGEGDFC(::System::Boolean a1)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + JJBIIKAMGKG_CGDOAGEGDFC_OFFSET))(a1);
		}

	};
