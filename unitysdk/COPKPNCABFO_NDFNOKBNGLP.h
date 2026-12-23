#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/RectInt.h"
class COPKPNCABFO_NDFNOKBNGLP;

#define COPKPNCABFO_NDFNOKBNGLP_CTOR_OFFSET UNITYSDK_OFFSET(0xF2FCE70)
#define COPKPNCABFO_NDFNOKBNGLP_PHACOHCMNOA_OFFSET UNITYSDK_OFFSET(0xF2FCE80)

inline static constexpr unsigned int COPKPNCABFO_NDFNOKBNGLP_TypeDefinitionIndex = 53933;

	class COPKPNCABFO_NDFNOKBNGLP : public ::System::Object
	{
	public:
		::COPKPNCABFO_NDFNOKBNGLP* MIJAPJBLGCI; // 0x10
		::COPKPNCABFO_NDFNOKBNGLP* HNFBKMHFBGM; // 0x18
		::System::Boolean ELMPBGJDPAN; // 0x20
		::System::Byte _padding0[0x3];
		::UnityEngine::RectInt PMGIPBDALHN; // 0x24
		::System::Void _ctor(::UnityEngine::RectInt a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RectInt))((::PBYTE)hIl2Cpp + COPKPNCABFO_NDFNOKBNGLP_CTOR_OFFSET))(this, a1);
		}

		::COPKPNCABFO_NDFNOKBNGLP* PHACOHCMNOA(::System::Int32 a1, ::System::Int32 a2)
		{
			return ((::COPKPNCABFO_NDFNOKBNGLP*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + COPKPNCABFO_NDFNOKBNGLP_PHACOHCMNOA_OFFSET))(this, a1, a2);
		}

	};
