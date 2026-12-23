#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class JBAEGHHHDNH;
namespace System { class Object; }

#define JBAEGHHHDNH___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x208D5BF0)
#define JBAEGHHHDNH___C_CTOR_OFFSET UNITYSDK_OFFSET(0x208D5C30)
#define JBAEGHHHDNH___C___CCTOR_B__18_0_OFFSET UNITYSDK_OFFSET(0x208D5C40)

inline static constexpr unsigned int JBAEGHHHDNH___c_TypeDefinitionIndex = 36777;

	class JBAEGHHHDNH___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x41950);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JBAEGHHHDNH___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBAEGHHHDNH___C_CTOR_OFFSET))(this);
		}

		::JBAEGHHHDNH* __cctor_b__18_0()
		{
			return ((::JBAEGHHHDNH*(*)(::PVOID))((::PBYTE)hIl2Cpp + JBAEGHHHDNH___C___CCTOR_B__18_0_OFFSET))(this);
		}

	};
