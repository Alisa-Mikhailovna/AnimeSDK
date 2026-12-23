#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Action; }

#define PAADPKGPFMJ___C__DISPLAYCLASS68_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD0CF3B0)
#define PAADPKGPFMJ___C__DISPLAYCLASS68_0__PRELOADMOTIONCLIPS_B__0_OFFSET UNITYSDK_OFFSET(0xD0D0FA0)

inline static constexpr unsigned int PAADPKGPFMJ___c__DisplayClass68_0_TypeDefinitionIndex = 59646;

	class PAADPKGPFMJ___c__DisplayClass68_0 : public ::System::Object
	{
	public:
		::System::Action* onLoadFinish; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAADPKGPFMJ___C__DISPLAYCLASS68_0_CTOR_OFFSET))(this);
		}

		::System::Void _PreloadMotionClips_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAADPKGPFMJ___C__DISPLAYCLASS68_0__PRELOADMOTIONCLIPS_B__0_OFFSET))(this);
		}

	};
