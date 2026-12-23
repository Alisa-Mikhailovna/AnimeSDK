#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class OKIBCDEFAAM;
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define ODCEGDKKGGE___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xCE9BEF0)
#define ODCEGDKKGGE___C_CTOR_OFFSET UNITYSDK_OFFSET(0xCE9BF30)
#define ODCEGDKKGGE___C___BUILDDICEVIEWDATA_B__13_0_OFFSET UNITYSDK_OFFSET(0xCE9BF40)

inline static constexpr unsigned int ODCEGDKKGGE___c_TypeDefinitionIndex = 86172;

	class ODCEGDKKGGE___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::OKIBCDEFAAM*, ::System::Boolean>** StaticGet___9__13_0()
		{
			return (::System::Func_2<::OKIBCDEFAAM*, ::System::Boolean>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x58800);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x58808);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ODCEGDKKGGE___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODCEGDKKGGE___C_CTOR_OFFSET))(this);
		}

		::System::Boolean __BuildDiceViewData_b__13_0(::OKIBCDEFAAM* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::OKIBCDEFAAM*))((::PBYTE)hIl2Cpp + ODCEGDKKGGE___C___BUILDDICEVIEWDATA_B__13_0_OFFSET))(this, a1);
		}

	};
