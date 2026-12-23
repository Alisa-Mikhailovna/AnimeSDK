#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CONONEALNOF;
namespace System { class Object; }

#define CONONEALNOF___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x202DDD90)
#define CONONEALNOF___C_CTOR_OFFSET UNITYSDK_OFFSET(0x202DDDD0)
#define CONONEALNOF___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x202DDDE0)

inline static constexpr unsigned int CONONEALNOF___c_TypeDefinitionIndex = 30591;

	class CONONEALNOF___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x8B30);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CONONEALNOF___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CONONEALNOF___C_CTOR_OFFSET))(this);
		}

		::CONONEALNOF* __cctor_b__28_0()
		{
			return ((::CONONEALNOF*(*)(::PVOID))((::PBYTE)hIl2Cpp + CONONEALNOF___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
