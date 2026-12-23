#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class HOKMNINJPBP;
namespace System { class Object; }

#define HOKMNINJPBP___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x207BEBF0)
#define HOKMNINJPBP___C_CTOR_OFFSET UNITYSDK_OFFSET(0x207BEC30)
#define HOKMNINJPBP___C___CCTOR_B__43_0_OFFSET UNITYSDK_OFFSET(0x207BEC40)

inline static constexpr unsigned int HOKMNINJPBP___c_TypeDefinitionIndex = 29093;

	class HOKMNINJPBP___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x26E90);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HOKMNINJPBP___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOKMNINJPBP___C_CTOR_OFFSET))(this);
		}

		::HOKMNINJPBP* __cctor_b__43_0()
		{
			return ((::HOKMNINJPBP*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOKMNINJPBP___C___CCTOR_B__43_0_OFFSET))(this);
		}

	};
