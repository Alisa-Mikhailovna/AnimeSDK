#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class OMAAIFEDKOO;
namespace System { class Object; }

#define OMAAIFEDKOO___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x2003DE50)
#define OMAAIFEDKOO___C_CTOR_OFFSET UNITYSDK_OFFSET(0x2003DE90)
#define OMAAIFEDKOO___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x2003DEA0)

inline static constexpr unsigned int OMAAIFEDKOO___c_TypeDefinitionIndex = 27240;

	class OMAAIFEDKOO___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x5CD0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OMAAIFEDKOO___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMAAIFEDKOO___C_CTOR_OFFSET))(this);
		}

		::OMAAIFEDKOO* __cctor_b__23_0()
		{
			return ((::OMAAIFEDKOO*(*)(::PVOID))((::PBYTE)hIl2Cpp + OMAAIFEDKOO___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
