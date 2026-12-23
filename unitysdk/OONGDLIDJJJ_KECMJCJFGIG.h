#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"

#define OONGDLIDJJJ_KECMJCJFGIG_CCTOR_OFFSET UNITYSDK_OFFSET(0xD098390)
#define OONGDLIDJJJ_KECMJCJFGIG_CTOR_OFFSET UNITYSDK_OFFSET(0x115C0)

inline static constexpr unsigned int OONGDLIDJJJ_KECMJCJFGIG_TypeDefinitionIndex = 56630;

	struct alignas(4) OONGDLIDJJJ_KECMJCJFGIG
	{
		::RPG::GameCore::FixPoint MNAKIEOGPDK; // 0x10
		::System::Int32 GNPIMBBICED; // 0x18
		static ::OONGDLIDJJJ_KECMJCJFGIG* StaticGet_OJPLDOMGBHI()
		{
			return (::OONGDLIDJJJ_KECMJCJFGIG*)UnitySDK::FromName("", "KECMJCJFGIG")->GetStaticField(0x5A50);
		}

		::System::Void _ctor(::RPG::GameCore::FixPoint a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::FixPoint, ::System::Int32))((::PBYTE)hIl2Cpp + OONGDLIDJJJ_KECMJCJFGIG_CTOR_OFFSET))(this, a1, a2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OONGDLIDJJJ_KECMJCJFGIG_CCTOR_OFFSET))();
		}

	};
