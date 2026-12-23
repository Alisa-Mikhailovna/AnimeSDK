#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class OKIBCDEFAAM;
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define OOGABHHPHOA___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD081B00)
#define OOGABHHPHOA___C_CTOR_OFFSET UNITYSDK_OFFSET(0xD081B40)
#define OOGABHHPHOA___C__CREATECONTAINER_B__1_0_OFFSET UNITYSDK_OFFSET(0xD081B50)
#define OOGABHHPHOA___C__GETCONTAINER_B__4_0_OFFSET UNITYSDK_OFFSET(0xD081BC0)

inline static constexpr unsigned int OOGABHHPHOA___c_TypeDefinitionIndex = 81091;

	class OOGABHHPHOA___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::OKIBCDEFAAM*, ::System::Boolean>** StaticGet___9__4_0()
		{
			return (::System::Func_2<::OKIBCDEFAAM*, ::System::Boolean>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x763D0);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x763D8);
		}

		static ::System::Func_2<::OKIBCDEFAAM*, ::System::Boolean>** StaticGet___9__1_0()
		{
			return (::System::Func_2<::OKIBCDEFAAM*, ::System::Boolean>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x763E0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OOGABHHPHOA___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOGABHHPHOA___C_CTOR_OFFSET))(this);
		}

		::System::Boolean _CreateContainer_b__1_0(::OKIBCDEFAAM* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::OKIBCDEFAAM*))((::PBYTE)hIl2Cpp + OOGABHHPHOA___C__CREATECONTAINER_B__1_0_OFFSET))(this, a1);
		}

		::System::Boolean _GetContainer_b__4_0(::OKIBCDEFAAM* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::OKIBCDEFAAM*))((::PBYTE)hIl2Cpp + OOGABHHPHOA___C__GETCONTAINER_B__4_0_OFFSET))(this, a1);
		}

	};
