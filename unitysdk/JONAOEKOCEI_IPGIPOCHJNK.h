#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JONAOEKOCEI_NFPJOEPEMBC.h"
#include "unitysdk/UnityEngine/Vector3.h"
namespace System { class String; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define JONAOEKOCEI_IPGIPOCHJNK_CCTOR_OFFSET UNITYSDK_OFFSET(0xC1C99D0)
#define JONAOEKOCEI_IPGIPOCHJNK_CTOR_OFFSET UNITYSDK_OFFSET(0xC1C8350)
#define JONAOEKOCEI_IPGIPOCHJNK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC1C97C0)
#define JONAOEKOCEI_IPGIPOCHJNK_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xC1C9870)

inline static constexpr unsigned int JONAOEKOCEI_IPGIPOCHJNK_TypeDefinitionIndex = 62623;

	class JONAOEKOCEI_IPGIPOCHJNK : public ::JONAOEKOCEI_NFPJOEPEMBC
	{
	public:
		::UnityEngine::GameObject* PGKENBMKDKA; // 0x38
		::System::String* IJMGEMMNNPI; // 0x40
		::System::Single HBDJCFFDGDD; // 0x48
		::UnityEngine::Vector3 PDJBFBPEHFE; // 0x4C
		::System::Single PGMIOKKLHIE; // 0x58
		::System::Single GHABAAOGBNO; // 0x5C
		::System::Single GLOIDCBECOG; // 0x60
		static ::System::String** StaticGet_LOJFHLOCBPG()
		{
			return (::System::String**)UnitySDK::FromName("", "IPGIPOCHJNK")->GetStaticField(0x133D0);
		}

		static ::System::Single* StaticGet_BEIBJFCCNMN()
		{
			return (::System::Single*)UnitySDK::FromName("", "IPGIPOCHJNK")->GetStaticField(0x5FF0);
		}

		::System::Void _ctor(::UnityEngine::GameObject* a1, ::System::Int32 a2, ::UnityEngine::Transform* a3, ::UnityEngine::Vector3 a4, ::UnityEngine::Vector3 a5, ::System::Single a6, ::System::String* a7, ::System::Boolean a8)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::System::Int32, ::UnityEngine::Transform*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + JONAOEKOCEI_IPGIPOCHJNK_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JONAOEKOCEI_IPGIPOCHJNK_CCTOR_OFFSET))();
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JONAOEKOCEI_IPGIPOCHJNK_DISPOSE_OFFSET))(this);
		}

		::System::Void PAGKOAEOLKA(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JONAOEKOCEI_IPGIPOCHJNK_PAGKOAEOLKA_OFFSET))(this, a1);
		}

	};
