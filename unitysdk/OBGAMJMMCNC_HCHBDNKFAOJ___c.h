#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class JDJIDCGFMNA;
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define OBGAMJMMCNC_HCHBDNKFAOJ___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xCE5BA60)
#define OBGAMJMMCNC_HCHBDNKFAOJ___C_CTOR_OFFSET UNITYSDK_OFFSET(0xCE5BAA0)
#define OBGAMJMMCNC_HCHBDNKFAOJ___C__CREATE_B__1_0_OFFSET UNITYSDK_OFFSET(0xCE5BAB0)
#define OBGAMJMMCNC_HCHBDNKFAOJ___C__CREATE_B__1_1_OFFSET UNITYSDK_OFFSET(0xCE5BAE0)

inline static constexpr unsigned int OBGAMJMMCNC_HCHBDNKFAOJ___c_TypeDefinitionIndex = 86593;

	class OBGAMJMMCNC_HCHBDNKFAOJ___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::JDJIDCGFMNA*, ::RPG::Client::TextID>** StaticGet___9__1_0()
		{
			return (::System::Func_2<::JDJIDCGFMNA*, ::RPG::Client::TextID>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x51B50);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x51B58);
		}

		static ::System::Func_2<::JDJIDCGFMNA*, ::RPG::Client::TextID>** StaticGet___9__1_1()
		{
			return (::System::Func_2<::JDJIDCGFMNA*, ::RPG::Client::TextID>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x51B60);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OBGAMJMMCNC_HCHBDNKFAOJ___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBGAMJMMCNC_HCHBDNKFAOJ___C_CTOR_OFFSET))(this);
		}

		::RPG::Client::TextID _Create_b__1_0(::JDJIDCGFMNA* a1)
		{
			return ((::RPG::Client::TextID(*)(::PVOID, ::JDJIDCGFMNA*))((::PBYTE)hIl2Cpp + OBGAMJMMCNC_HCHBDNKFAOJ___C__CREATE_B__1_0_OFFSET))(this, a1);
		}

		::RPG::Client::TextID _Create_b__1_1(::JDJIDCGFMNA* a1)
		{
			return ((::RPG::Client::TextID(*)(::PVOID, ::JDJIDCGFMNA*))((::PBYTE)hIl2Cpp + OBGAMJMMCNC_HCHBDNKFAOJ___C__CREATE_B__1_1_OFFSET))(this, a1);
		}

	};
