#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CHMDMFJNNGN;
class CHMDMFJNNGN_GHCALEEJGAD;
namespace System { class Exception; }

#define CHMDMFJNNGN___C__DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE2B88A0)
#define CHMDMFJNNGN___C__DISPLAYCLASS5_0__REFRESHASYNC_B__0_OFFSET UNITYSDK_OFFSET(0xE2B9320)
#define CHMDMFJNNGN___C__DISPLAYCLASS5_0__REFRESHASYNC_B__1_OFFSET UNITYSDK_OFFSET(0xE2B9350)
#define CHMDMFJNNGN___C__DISPLAYCLASS5_0__REFRESHASYNC_B__2_OFFSET UNITYSDK_OFFSET(0xE2B9380)

inline static constexpr unsigned int CHMDMFJNNGN___c__DisplayClass5_0_TypeDefinitionIndex = 86313;

	class CHMDMFJNNGN___c__DisplayClass5_0 : public ::System::Object
	{
	public:
		::CHMDMFJNNGN* __4__this; // 0x10
		::CHMDMFJNNGN_GHCALEEJGAD* request; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHMDMFJNNGN___C__DISPLAYCLASS5_0_CTOR_OFFSET))(this);
		}

		::System::Void _RefreshAsync_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHMDMFJNNGN___C__DISPLAYCLASS5_0__REFRESHASYNC_B__0_OFFSET))(this);
		}

		::System::Void _RefreshAsync_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHMDMFJNNGN___C__DISPLAYCLASS5_0__REFRESHASYNC_B__1_OFFSET))(this);
		}

		::System::Void _RefreshAsync_b__2(::System::Exception* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Exception*))((::PBYTE)hIl2Cpp + CHMDMFJNNGN___C__DISPLAYCLASS5_0__REFRESHASYNC_B__2_OFFSET))(this, a1);
		}

	};
