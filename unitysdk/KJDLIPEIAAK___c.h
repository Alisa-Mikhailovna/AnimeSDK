#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class KJDLIPEIAAK;
namespace System { class Object; }

#define KJDLIPEIAAK___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20A5E790)
#define KJDLIPEIAAK___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20A5E7D0)
#define KJDLIPEIAAK___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x20A5E7E0)

inline static constexpr unsigned int KJDLIPEIAAK___c_TypeDefinitionIndex = 31857;

	class KJDLIPEIAAK___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x6A2F0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KJDLIPEIAAK___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJDLIPEIAAK___C_CTOR_OFFSET))(this);
		}

		::KJDLIPEIAAK* __cctor_b__28_0()
		{
			return ((::KJDLIPEIAAK*(*)(::PVOID))((::PBYTE)hIl2Cpp + KJDLIPEIAAK___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
