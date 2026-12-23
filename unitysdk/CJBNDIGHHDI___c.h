#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CJBNDIGHHDI;
namespace System { class Object; }

#define CJBNDIGHHDI___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x2027A1B0)
#define CJBNDIGHHDI___C_CTOR_OFFSET UNITYSDK_OFFSET(0x2027A1F0)
#define CJBNDIGHHDI___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x2027A200)

inline static constexpr unsigned int CJBNDIGHHDI___c_TypeDefinitionIndex = 35454;

	class CJBNDIGHHDI___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x5FFE0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CJBNDIGHHDI___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJBNDIGHHDI___C_CTOR_OFFSET))(this);
		}

		::CJBNDIGHHDI* __cctor_b__28_0()
		{
			return ((::CJBNDIGHHDI*(*)(::PVOID))((::PBYTE)hIl2Cpp + CJBNDIGHHDI___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
