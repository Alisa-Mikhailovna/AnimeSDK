#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
class FIIFBBCPKAL;
namespace UnityEngine { class Animator; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }

#define KJICHABELAK_CCTOR_OFFSET UNITYSDK_OFFSET(0xC3E9F70)
#define KJICHABELAK_CTOR_OFFSET UNITYSDK_OFFSET(0xC3E9F40)
#define KJICHABELAK_ILMJEDIEECG_OFFSET UNITYSDK_OFFSET(0xC3E9E00)
#define KJICHABELAK_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xC3E9C30)
#define KJICHABELAK_OPFCNGLLCJO_OFFSET UNITYSDK_OFFSET(0xC3E9EA0)
#define KJICHABELAK__ONBIND_OFFSET UNITYSDK_OFFSET(0xC3E9880)

inline static constexpr unsigned int KJICHABELAK_TypeDefinitionIndex = 74762;

	class KJICHABELAK : public ::FMPCODLIOLG
	{
	public:
		::UnityEngine::UI::Text* BDEECCDMIAG; // 0x68
		::UnityEngine::Animator* APPGGMLEPLN; // 0x70
		::UnityEngine::UI::Text* NPLDBMIFBOF; // 0x78
		::UnityEngine::Transform* MADHMFCPODL; // 0x80
		::UnityEngine::UI::Text* GBFKFBCCLKK; // 0x88
		::UnityEngine::UI::Text* FMHBPPEKCBG; // 0x90
		::UnityEngine::UI::Text* MHFPCIJLJOJ; // 0x98
		::System::UInt32 EJNMGLJJEOO; // 0xA0
		static ::System::Int32* StaticGet_PLGAAIAIPGD()
		{
			return (::System::Int32*)UnitySDK::FromName("", "KJICHABELAK")->GetStaticField(0xD650);
		}

		static ::System::Int32* StaticGet_DPJINPBAFEE()
		{
			return (::System::Int32*)UnitySDK::FromName("", "KJICHABELAK")->GetStaticField(0xD654);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJICHABELAK_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KJICHABELAK_CCTOR_OFFSET))();
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJICHABELAK__ONBIND_OFFSET))(this);
		}

		::System::Void NKPPGDENJAE(::FIIFBBCPKAL* a1)
		{
			return ((::System::Void(*)(::PVOID, ::FIIFBBCPKAL*))((::PBYTE)hIl2Cpp + KJICHABELAK_NKPPGDENJAE_OFFSET))(this, a1);
		}

		::System::Void ILMJEDIEECG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJICHABELAK_ILMJEDIEECG_OFFSET))(this);
		}

		::System::Void OPFCNGLLCJO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJICHABELAK_OPFCNGLLCJO_OFFSET))(this);
		}

	};
