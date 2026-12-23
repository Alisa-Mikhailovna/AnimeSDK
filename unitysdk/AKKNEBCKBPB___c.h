#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class OKIBCDEFAAM;
namespace System { class Object; }
namespace System { template <typename T> class Comparison_1; }

#define AKKNEBCKBPB___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x16D30830)
#define AKKNEBCKBPB___C_CTOR_OFFSET UNITYSDK_OFFSET(0x16D30870)
#define AKKNEBCKBPB___C___GETUPGRADABLEBOARDS_B__4_0_OFFSET UNITYSDK_OFFSET(0x16D30880)

inline static constexpr unsigned int AKKNEBCKBPB___c_TypeDefinitionIndex = 80999;

	class AKKNEBCKBPB___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x336E0);
		}

		static ::System::Comparison_1<::OKIBCDEFAAM*>** StaticGet___9__4_0()
		{
			return (::System::Comparison_1<::OKIBCDEFAAM*>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x336E8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AKKNEBCKBPB___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKKNEBCKBPB___C_CTOR_OFFSET))(this);
		}

		::System::Int32 __GetUpgradableBoards_b__4_0(::OKIBCDEFAAM* a1, ::OKIBCDEFAAM* a2)
		{
			return ((::System::Int32(*)(::PVOID, ::OKIBCDEFAAM*, ::OKIBCDEFAAM*))((::PBYTE)hIl2Cpp + AKKNEBCKBPB___C___GETUPGRADABLEBOARDS_B__4_0_OFFSET))(this, a1, a2);
		}

	};
