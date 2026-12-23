#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class MCIIACPKFGB;
namespace RPG::GameCore { class TutorialDynamicParamBase; }
namespace System { class String; }

#define CGDBNMJAJPO_BKJGMFOKKKN_OFFSET UNITYSDK_OFFSET(0xE025EB0)
#define CGDBNMJAJPO_CTOR_OFFSET UNITYSDK_OFFSET(0xE025E30)
#define CGDBNMJAJPO_FDMALMIGBJF_OFFSET UNITYSDK_OFFSET(0xE026280)
#define CGDBNMJAJPO_GNCJAGHKEPO_OFFSET UNITYSDK_OFFSET(0xE025F90)
#define CGDBNMJAJPO_GOFNOAADDKI_OFFSET UNITYSDK_OFFSET(0xE026180)
#define CGDBNMJAJPO_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0xE026070)

inline static constexpr unsigned int CGDBNMJAJPO_TypeDefinitionIndex = 87820;

	class CGDBNMJAJPO : public ::System::Object
	{
	public:
		::MCIIACPKFGB* JNGDDKMLMII; // 0x10
		::System::Boolean GNPEBFHAHMK; // 0x18
		::System::Void _ctor(::MCIIACPKFGB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MCIIACPKFGB*))((::PBYTE)hIl2Cpp + CGDBNMJAJPO_CTOR_OFFSET))(this, a1);
		}

		::System::Void BKJGMFOKKKN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGDBNMJAJPO_BKJGMFOKKKN_OFFSET))(this);
		}

		::System::Void GNCJAGHKEPO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGDBNMJAJPO_GNCJAGHKEPO_OFFSET))(this);
		}

		::System::String* KFGJEKJHIMB(::RPG::GameCore::TutorialDynamicParamBase* a1)
		{
			return ((::System::String*(*)(::PVOID, ::RPG::GameCore::TutorialDynamicParamBase*))((::PBYTE)hIl2Cpp + CGDBNMJAJPO_KFGJEKJHIMB_OFFSET))(this, a1);
		}

		::System::String* GOFNOAADDKI(::System::UInt32 a1, ::System::UInt32 a2)
		{
			return ((::System::String*(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + CGDBNMJAJPO_GOFNOAADDKI_OFFSET))(this, a1, a2);
		}

		::System::String* FDMALMIGBJF(::System::Int32 a1, ::System::Int32 a2)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + CGDBNMJAJPO_FDMALMIGBJF_OFFSET))(this, a1, a2);
		}

	};
