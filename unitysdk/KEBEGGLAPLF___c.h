#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class KEBEGGLAPLF;
namespace System { class Object; }

#define KEBEGGLAPLF___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x209FAC10)
#define KEBEGGLAPLF___C_CTOR_OFFSET UNITYSDK_OFFSET(0x209FAC50)
#define KEBEGGLAPLF___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x209FAC60)

inline static constexpr unsigned int KEBEGGLAPLF___c_TypeDefinitionIndex = 36222;

	class KEBEGGLAPLF___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x609E0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KEBEGGLAPLF___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEBEGGLAPLF___C_CTOR_OFFSET))(this);
		}

		::KEBEGGLAPLF* __cctor_b__28_0()
		{
			return ((::KEBEGGLAPLF*(*)(::PVOID))((::PBYTE)hIl2Cpp + KEBEGGLAPLF___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
