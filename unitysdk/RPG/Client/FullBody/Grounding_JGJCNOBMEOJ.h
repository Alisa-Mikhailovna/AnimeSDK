#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
namespace RPG::Client::FullBody { class Grounding; }

#define RPG_CLIENT_FULLBODY_GROUNDING_JGJCNOBMEOJ_ACDPBPKPKGE_OFFSET UNITYSDK_OFFSET(0xE380970)
#define RPG_CLIENT_FULLBODY_GROUNDING_JGJCNOBMEOJ_CTOR_OFFSET UNITYSDK_OFFSET(0xE380800)
#define RPG_CLIENT_FULLBODY_GROUNDING_JGJCNOBMEOJ_GET_HEIGHTOFFSET_OFFSET UNITYSDK_OFFSET(0xE382FE0)
#define RPG_CLIENT_FULLBODY_GROUNDING_JGJCNOBMEOJ_GET_IKOFFSET_OFFSET UNITYSDK_OFFSET(0xE382FB0)
#define RPG_CLIENT_FULLBODY_GROUNDING_JGJCNOBMEOJ_JBGIFBGMLMF_OFFSET UNITYSDK_OFFSET(0xE3818E0)
#define RPG_CLIENT_FULLBODY_GROUNDING_JGJCNOBMEOJ_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xE382040)
#define RPG_CLIENT_FULLBODY_GROUNDING_JGJCNOBMEOJ_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xE383000)
#define RPG_CLIENT_FULLBODY_GROUNDING_JGJCNOBMEOJ_SET_HEIGHTOFFSET_OFFSET UNITYSDK_OFFSET(0xE382FF0)
#define RPG_CLIENT_FULLBODY_GROUNDING_JGJCNOBMEOJ_SET_IKOFFSET_OFFSET UNITYSDK_OFFSET(0xE382FD0)

namespace RPG::Client::FullBody
{
	inline static constexpr unsigned int Grounding_JGJCNOBMEOJ_TypeDefinitionIndex = 77637;

	class Grounding_JGJCNOBMEOJ : public ::System::Object
	{
	public:
		::RPG::Client::FullBody::Grounding* MDFCPEMDFDH; // 0x10
		::System::Single IAIOOFOFKOJ; // 0x18
		::UnityEngine::Vector3 _IKOffset_k__BackingField; // 0x1C
		::System::Single JKKIMOPDMIH; // 0x28
		::UnityEngine::Vector3 OPPKAHNEILK; // 0x2C
		::System::Single _heightOffset_k__BackingField; // 0x38
		::System::Boolean EIELHMOJDHL; // 0x3C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_FULLBODY_GROUNDING_JGJCNOBMEOJ_CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_IKOffset()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_FULLBODY_GROUNDING_JGJCNOBMEOJ_GET_IKOFFSET_OFFSET))(this);
		}

		::System::Void set_IKOffset(::UnityEngine::Vector3 a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + RPG_CLIENT_FULLBODY_GROUNDING_JGJCNOBMEOJ_SET_IKOFFSET_OFFSET))(this, a1);
		}

		::System::Single get_heightOffset()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_FULLBODY_GROUNDING_JGJCNOBMEOJ_GET_HEIGHTOFFSET_OFFSET))(this);
		}

		::System::Void set_heightOffset(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_FULLBODY_GROUNDING_JGJCNOBMEOJ_SET_HEIGHTOFFSET_OFFSET))(this, a1);
		}

		::System::Void ACDPBPKPKGE(::RPG::Client::FullBody::Grounding* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::FullBody::Grounding*))((::PBYTE)hIl2Cpp + RPG_CLIENT_FULLBODY_GROUNDING_JGJCNOBMEOJ_ACDPBPKPKGE_OFFSET))(this, a1);
		}

		::System::Void KHGIKBFDLFB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_FULLBODY_GROUNDING_JGJCNOBMEOJ_KHGIKBFDLFB_OFFSET))(this);
		}

		::System::Void PCNAKDOLCCD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_FULLBODY_GROUNDING_JGJCNOBMEOJ_PCNAKDOLCCD_OFFSET))(this);
		}

		::System::Void JBGIFBGMLMF(::System::Single a1, ::System::Single a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_FULLBODY_GROUNDING_JGJCNOBMEOJ_JBGIFBGMLMF_OFFSET))(this, a1, a2, a3);
		}

	};
}
