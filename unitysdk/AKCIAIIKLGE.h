#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KKEFMOKEJIF.h"
#include "unitysdk/KNLBAANACKF.h"
#include "unitysdk/RPG/MVector3.h"
namespace RPG::GameCore { class CharacterModelComponent; }
namespace RPG::GameCore { class TransformComponent; }
namespace System { class String; }
namespace UnityEngine { class Transform; }

#define AKCIAIIKLGE_CTOR_OFFSET UNITYSDK_OFFSET(0x16D229F0)
#define AKCIAIIKLGE_DAMDMJJKLON_OFFSET UNITYSDK_OFFSET(0x16D21FA0)
#define AKCIAIIKLGE_HCEMDKKMLIE_OFFSET UNITYSDK_OFFSET(0x16D22100)
#define AKCIAIIKLGE_HDAOBMHJJNM_OFFSET UNITYSDK_OFFSET(0x16D22880)
#define AKCIAIIKLGE_IHIDBLMKCJC_OFFSET UNITYSDK_OFFSET(0x16D22980)
#define AKCIAIIKLGE_LELLOGCMCKK_OFFSET UNITYSDK_OFFSET(0x16D228F0)
#define AKCIAIIKLGE_NLBNJGKAMII_OFFSET UNITYSDK_OFFSET(0x16D22830)

inline static constexpr unsigned int AKCIAIIKLGE_TypeDefinitionIndex = 56247;

	class AKCIAIIKLGE : public ::KKEFMOKEJIF
	{
	public:
		::System::String* FEBOPDHIGEJ; // 0x18
		::RPG::GameCore::CharacterModelComponent* INNCJMLIHLJ; // 0x20
		::RPG::GameCore::TransformComponent* LMCMCFHLJEJ; // 0x28
		::KNLBAANACKF AECKOFKMHLE; // 0x30
		::System::Int32 HBDJPEFNPNM; // 0x70
		::RPG::MVector3 HLPGPMDKJED; // 0x74
		::System::Single JDPLJJAPGIJ; // 0x80
		::RPG::MVector3 KHFGKIIBILM; // 0x84
		::System::Single HOHDELAMEBK; // 0x90
		::System::Single BELFKDLGPHC; // 0x94
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKCIAIIKLGE_CTOR_OFFSET))(this);
		}

		::System::Void DAMDMJJKLON()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKCIAIIKLGE_DAMDMJJKLON_OFFSET))(this);
		}

		::System::Void NLBNJGKAMII()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKCIAIIKLGE_NLBNJGKAMII_OFFSET))(this);
		}

		::System::Void HCEMDKKMLIE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKCIAIIKLGE_HCEMDKKMLIE_OFFSET))(this);
		}

		::UnityEngine::Transform* HDAOBMHJJNM()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKCIAIIKLGE_HDAOBMHJJNM_OFFSET))(this);
		}

		::KNLBAANACKF LELLOGCMCKK()
		{
			return ((::KNLBAANACKF(*)(::PVOID))((::PBYTE)hIl2Cpp + AKCIAIIKLGE_LELLOGCMCKK_OFFSET))(this);
		}

		::RPG::MVector3 IHIDBLMKCJC()
		{
			return ((::RPG::MVector3(*)(::PVOID))((::PBYTE)hIl2Cpp + AKCIAIIKLGE_IHIDBLMKCJC_OFFSET))(this);
		}

	};
