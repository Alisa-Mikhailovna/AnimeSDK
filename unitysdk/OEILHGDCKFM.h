#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define OEILHGDCKFM_CTOR_OFFSET UNITYSDK_OFFSET(0xCF04520)
#define OEILHGDCKFM_GET_TARGETDICEINDEX_OFFSET UNITYSDK_OFFSET(0xCF04540)
#define OEILHGDCKFM_GET_TARGETSKILLID_OFFSET UNITYSDK_OFFSET(0xCF04530)

inline static constexpr unsigned int OEILHGDCKFM_TypeDefinitionIndex = 86522;

	class OEILHGDCKFM : public ::System::Object
	{
	public:
		::System::Int32 _TargetDiceIndex_k__BackingField; // 0x10
		::System::UInt32 _TargetSkillID_k__BackingField; // 0x14
		::System::Void _ctor(::System::UInt32 a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + OEILHGDCKFM_CTOR_OFFSET))(this, a1, a2);
		}

		::System::UInt32 get_TargetSkillID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + OEILHGDCKFM_GET_TARGETSKILLID_OFFSET))(this);
		}

		::System::Int32 get_TargetDiceIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OEILHGDCKFM_GET_TARGETDICEINDEX_OFFSET))(this);
		}

	};
