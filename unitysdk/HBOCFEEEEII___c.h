#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class HBOCFEEEEII;
namespace System { class Object; }

#define HBOCFEEEEII___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x206FAD80)
#define HBOCFEEEEII___C_CTOR_OFFSET UNITYSDK_OFFSET(0x206FADC0)
#define HBOCFEEEEII___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x206FADD0)

inline static constexpr unsigned int HBOCFEEEEII___c_TypeDefinitionIndex = 27849;

	class HBOCFEEEEII___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0xD110);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HBOCFEEEEII___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBOCFEEEEII___C_CTOR_OFFSET))(this);
		}

		::HBOCFEEEEII* __cctor_b__38_0()
		{
			return ((::HBOCFEEEEII*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBOCFEEEEII___C___CCTOR_B__38_0_OFFSET))(this);
		}

	};
