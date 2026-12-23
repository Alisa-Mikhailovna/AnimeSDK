#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define HOBCIDMKOFM_CTOR_OFFSET UNITYSDK_OFFSET(0x1E51E240)
#define HOBCIDMKOFM_GET_BASEATTRIBUTEVALUE_OFFSET UNITYSDK_OFFSET(0x1E51E220)
#define HOBCIDMKOFM_GET_TALENTLEVEL_OFFSET UNITYSDK_OFFSET(0x1E51E200)
#define HOBCIDMKOFM_SET_BASEATTRIBUTEVALUE_OFFSET UNITYSDK_OFFSET(0x1E51E230)
#define HOBCIDMKOFM_SET_TALENTLEVEL_OFFSET UNITYSDK_OFFSET(0x1E51E210)

inline static constexpr unsigned int HOBCIDMKOFM_TypeDefinitionIndex = 43493;

	class HOBCIDMKOFM : public ::System::Object
	{
	public:
		::System::Int32 _BaseAttributeValue_k__BackingField; // 0x10
		::System::Int32 _TalentLevel_k__BackingField; // 0x14
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOBCIDMKOFM_CTOR_OFFSET))(this);
		}

		::System::Int32 get_TalentLevel()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HOBCIDMKOFM_GET_TALENTLEVEL_OFFSET))(this);
		}

		::System::Void set_TalentLevel(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HOBCIDMKOFM_SET_TALENTLEVEL_OFFSET))(this, a1);
		}

		::System::Int32 get_BaseAttributeValue()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HOBCIDMKOFM_GET_BASEATTRIBUTEVALUE_OFFSET))(this);
		}

		::System::Void set_BaseAttributeValue(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HOBCIDMKOFM_SET_BASEATTRIBUTEVALUE_OFFSET))(this, a1);
		}

	};
