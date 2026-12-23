#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class OKIBCDEFAAM;
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Comparison_1; }

#define BEJAMLDMKDJ___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xBEFC250)
#define BEJAMLDMKDJ___C_CTOR_OFFSET UNITYSDK_OFFSET(0xBEFC290)
#define BEJAMLDMKDJ___C___REFRESHBUFFS_B__8_0_OFFSET UNITYSDK_OFFSET(0xBEFC2A0)
#define BEJAMLDMKDJ___C___REFRESHBUFFS_B__8_1_OFFSET UNITYSDK_OFFSET(0xBEFC310)

inline static constexpr unsigned int BEJAMLDMKDJ___c_TypeDefinitionIndex = 86166;

	class BEJAMLDMKDJ___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::OKIBCDEFAAM*, ::System::Boolean>** StaticGet___9__8_0()
		{
			return (::System::Func_2<::OKIBCDEFAAM*, ::System::Boolean>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x4D9D0);
		}

		static ::System::Comparison_1<::OKIBCDEFAAM*>** StaticGet___9__8_1()
		{
			return (::System::Comparison_1<::OKIBCDEFAAM*>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x4D9D8);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x4D9E0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BEJAMLDMKDJ___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEJAMLDMKDJ___C_CTOR_OFFSET))(this);
		}

		::System::Boolean __RefreshBuffs_b__8_0(::OKIBCDEFAAM* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::OKIBCDEFAAM*))((::PBYTE)hIl2Cpp + BEJAMLDMKDJ___C___REFRESHBUFFS_B__8_0_OFFSET))(this, a1);
		}

		::System::Int32 __RefreshBuffs_b__8_1(::OKIBCDEFAAM* a1, ::OKIBCDEFAAM* a2)
		{
			return ((::System::Int32(*)(::PVOID, ::OKIBCDEFAAM*, ::OKIBCDEFAAM*))((::PBYTE)hIl2Cpp + BEJAMLDMKDJ___C___REFRESHBUFFS_B__8_1_OFFSET))(this, a1, a2);
		}

	};
