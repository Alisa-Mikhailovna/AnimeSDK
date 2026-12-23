#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/JDNEAIDOOAN_JHKJDDMBFKK.h"
class HGGENLBDAPM;
class JDNEAIDOOAN_CFMLKGJMKBN;
namespace RPGTools::LDWhiteBox { class WhiteBoxRegion; }

#define JDNEAIDOOAN_HHEGIEHBJHB_CTOR_OFFSET UNITYSDK_OFFSET(0xC037E40)
#define JDNEAIDOOAN_HHEGIEHBJHB_GET_ACCEPTEDPOSITION_OFFSET UNITYSDK_OFFSET(0xC03A440)
#define JDNEAIDOOAN_HHEGIEHBJHB_GET_REGION_OFFSET UNITYSDK_OFFSET(0xC03A430)
#define JDNEAIDOOAN_HHEGIEHBJHB_GIGJMNCIFMJ_OFFSET UNITYSDK_OFFSET(0xC038910)
#define JDNEAIDOOAN_HHEGIEHBJHB_SET_ACCEPTEDPOSITION_OFFSET UNITYSDK_OFFSET(0xC03A460)

inline static constexpr unsigned int JDNEAIDOOAN_HHEGIEHBJHB_TypeDefinitionIndex = 50860;

	class JDNEAIDOOAN_HHEGIEHBJHB : public ::System::Object
	{
	public:
		::RPGTools::LDWhiteBox::WhiteBoxRegion* _Region_k__BackingField; // 0x10
		::JDNEAIDOOAN_CFMLKGJMKBN* PJLHOKMKCCH; // 0x18
		::HGGENLBDAPM* COKOLPGMBFP; // 0x20
		::UnityEngine::Vector3 _AcceptedPosition_k__BackingField; // 0x28
		::System::Void _ctor(::RPGTools::LDWhiteBox::WhiteBoxRegion* a1, ::UnityEngine::Vector3 a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPGTools::LDWhiteBox::WhiteBoxRegion*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + JDNEAIDOOAN_HHEGIEHBJHB_CTOR_OFFSET))(this, a1, a2);
		}

		::RPGTools::LDWhiteBox::WhiteBoxRegion* get_Region()
		{
			return ((::RPGTools::LDWhiteBox::WhiteBoxRegion*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDNEAIDOOAN_HHEGIEHBJHB_GET_REGION_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_AcceptedPosition()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + JDNEAIDOOAN_HHEGIEHBJHB_GET_ACCEPTEDPOSITION_OFFSET))(this);
		}

		::System::Void set_AcceptedPosition(::UnityEngine::Vector3 a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + JDNEAIDOOAN_HHEGIEHBJHB_SET_ACCEPTEDPOSITION_OFFSET))(this, a1);
		}

		::System::Void GIGJMNCIFMJ(::JDNEAIDOOAN_JHKJDDMBFKK a1)
		{
			return ((::System::Void(*)(::PVOID, ::JDNEAIDOOAN_JHKJDDMBFKK))((::PBYTE)hIl2Cpp + JDNEAIDOOAN_HHEGIEHBJHB_GIGJMNCIFMJ_OFFSET))(this, a1);
		}

	};
