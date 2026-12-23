#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class GOPAMMODIJI;
namespace System { class Object; }

#define GOPAMMODIJI___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x206D8FE0)
#define GOPAMMODIJI___C_CTOR_OFFSET UNITYSDK_OFFSET(0x206D9020)
#define GOPAMMODIJI___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x206D9030)

inline static constexpr unsigned int GOPAMMODIJI___c_TypeDefinitionIndex = 29265;

	class GOPAMMODIJI___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x8CE0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GOPAMMODIJI___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOPAMMODIJI___C_CTOR_OFFSET))(this);
		}

		::GOPAMMODIJI* __cctor_b__28_0()
		{
			return ((::GOPAMMODIJI*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOPAMMODIJI___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
