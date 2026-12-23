#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class BJAGGDJNOBD;
class DGEPFHILKPM;
class FFJMOFNDDEH;

#define JFIPDELDGMJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC07CC80)
#define JFIPDELDGMJ_MOCLKDOACOI_OFFSET UNITYSDK_OFFSET(0xC07CC90)

inline static constexpr unsigned int JFIPDELDGMJ_TypeDefinitionIndex = 84841;

	class JFIPDELDGMJ : public ::System::Object
	{
	public:
		::DGEPFHILKPM* OMLAHOMDEID; // 0x10
		::BJAGGDJNOBD* CEFLLELKFOP; // 0x18
		::System::Void _ctor(::DGEPFHILKPM* a1, ::BJAGGDJNOBD* a2)
		{
			return ((::System::Void(*)(::PVOID, ::DGEPFHILKPM*, ::BJAGGDJNOBD*))((::PBYTE)hIl2Cpp + JFIPDELDGMJ_CTOR_OFFSET))(this, a1, a2);
		}

		::FFJMOFNDDEH* MOCLKDOACOI(::System::UInt32 a1)
		{
			return ((::FFJMOFNDDEH*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + JFIPDELDGMJ_MOCLKDOACOI_OFFSET))(this, a1);
		}

	};
