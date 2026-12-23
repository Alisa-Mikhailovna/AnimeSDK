#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class BOJOBHMEEIH;
namespace System { class Object; }

#define GFJIBADGMBP_CTOR_OFFSET UNITYSDK_OFFSET(0x174852B0)
#define GFJIBADGMBP_DISPOSE_OFFSET UNITYSDK_OFFSET(0x174852C0)

inline static constexpr unsigned int GFJIBADGMBP_TypeDefinitionIndex = 52147;

	class GFJIBADGMBP : public ::System::Object
	{
	public:
		::BOJOBHMEEIH* GJALMBBNNOF; // 0x10
		::System::Object* ELJBNLDEIEG; // 0x18
		::System::Void _ctor(::BOJOBHMEEIH* a1, ::System::Object* a2)
		{
			return ((::System::Void(*)(::PVOID, ::BOJOBHMEEIH*, ::System::Object*))((::PBYTE)hIl2Cpp + GFJIBADGMBP_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFJIBADGMBP_DISPOSE_OFFSET))(this);
		}

	};
