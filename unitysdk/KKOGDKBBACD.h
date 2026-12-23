#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingTag.h"
#include "unitysdk/System/Object.h"
class AOPFJGOELGI;
class GHCELHFHJPH;

#define KKOGDKBBACD_CTOR_OFFSET UNITYSDK_OFFSET(0xC420A40)
#define KKOGDKBBACD_KNJLMMPFGGM_OFFSET UNITYSDK_OFFSET(0xC420CA0)
#define KKOGDKBBACD_NOEEICNPCON_OFFSET UNITYSDK_OFFSET(0xC420B40)
#define KKOGDKBBACD_PBLOPPPDMEB_OFFSET UNITYSDK_OFFSET(0xC420AC0)

inline static constexpr unsigned int KKOGDKBBACD_TypeDefinitionIndex = 82590;

	class KKOGDKBBACD : public ::System::Object
	{
	public:
		::GHCELHFHJPH* BGODJCCEJBB; // 0x10
		::System::Void _ctor(::GHCELHFHJPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::GHCELHFHJPH*))((::PBYTE)hIl2Cpp + KKOGDKBBACD_CTOR_OFFSET))(this, a1);
		}

		::System::Boolean PBLOPPPDMEB(::AOPFJGOELGI* a1, ::RPG::GameCore::BangbooVsChenlingTag a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingTag))((::PBYTE)hIl2Cpp + KKOGDKBBACD_PBLOPPPDMEB_OFFSET))(this, a1, a2);
		}

		::System::Boolean KNJLMMPFGGM(::AOPFJGOELGI* a1, ::RPG::GameCore::BangbooVsChenlingTag a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingTag))((::PBYTE)hIl2Cpp + KKOGDKBBACD_KNJLMMPFGGM_OFFSET))(this, a1, a2);
		}

		::System::Boolean NOEEICNPCON(::AOPFJGOELGI* a1, ::RPG::GameCore::BangbooVsChenlingTag a2, ::RPG::GameCore::BangbooVsChenlingTag a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingTag, ::RPG::GameCore::BangbooVsChenlingTag))((::PBYTE)hIl2Cpp + KKOGDKBBACD_NOEEICNPCON_OFFSET))(this, a1, a2, a3);
		}

	};
