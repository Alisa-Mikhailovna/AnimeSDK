#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class KAFPKLOGJKA;
class KCBHFAADLOF;
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define JDJIDCGFMNA___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xBFFA540)
#define JDJIDCGFMNA___C_CTOR_OFFSET UNITYSDK_OFFSET(0xBFFA570)
#define JDJIDCGFMNA___C__CREATE_B__73_0_OFFSET UNITYSDK_OFFSET(0xBFFA580)
#define JDJIDCGFMNA___C__CREATE_B__73_1_OFFSET UNITYSDK_OFFSET(0xBFFA5A0)

inline static constexpr unsigned int JDJIDCGFMNA___c_TypeDefinitionIndex = 85986;

	class JDJIDCGFMNA___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::KCBHFAADLOF*, ::System::UInt32>** StaticGet___9__73_1()
		{
			return (::System::Func_2<::KCBHFAADLOF*, ::System::UInt32>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x78840);
		}

		static ::System::Func_2<::KAFPKLOGJKA*, ::System::UInt32>** StaticGet___9__73_0()
		{
			return (::System::Func_2<::KAFPKLOGJKA*, ::System::UInt32>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x78848);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x78850);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JDJIDCGFMNA___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDJIDCGFMNA___C_CTOR_OFFSET))(this);
		}

		::System::UInt32 _Create_b__73_0(::KAFPKLOGJKA* a1)
		{
			return ((::System::UInt32(*)(::PVOID, ::KAFPKLOGJKA*))((::PBYTE)hIl2Cpp + JDJIDCGFMNA___C__CREATE_B__73_0_OFFSET))(this, a1);
		}

		::System::UInt32 _Create_b__73_1(::KCBHFAADLOF* a1)
		{
			return ((::System::UInt32(*)(::PVOID, ::KCBHFAADLOF*))((::PBYTE)hIl2Cpp + JDJIDCGFMNA___C__CREATE_B__73_1_OFFSET))(this, a1);
		}

	};
