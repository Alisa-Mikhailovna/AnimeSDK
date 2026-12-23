#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class IFEGAHJADHG;
namespace System { class Object; }

#define IFEGAHJADHG___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20839A40)
#define IFEGAHJADHG___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20839A80)
#define IFEGAHJADHG___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x20839A90)

inline static constexpr unsigned int IFEGAHJADHG___c_TypeDefinitionIndex = 29013;

	class IFEGAHJADHG___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x30500);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IFEGAHJADHG___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFEGAHJADHG___C_CTOR_OFFSET))(this);
		}

		::IFEGAHJADHG* __cctor_b__23_0()
		{
			return ((::IFEGAHJADHG*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFEGAHJADHG___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
