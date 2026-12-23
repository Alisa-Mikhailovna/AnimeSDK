#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class PGHBOPEOBHA;
namespace System { class Object; }

#define PGHBOPEOBHA___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x200C6F40)
#define PGHBOPEOBHA___C_CTOR_OFFSET UNITYSDK_OFFSET(0x200C6F80)
#define PGHBOPEOBHA___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x200C6F90)

inline static constexpr unsigned int PGHBOPEOBHA___c_TypeDefinitionIndex = 29017;

	class PGHBOPEOBHA___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x1B340);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PGHBOPEOBHA___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGHBOPEOBHA___C_CTOR_OFFSET))(this);
		}

		::PGHBOPEOBHA* __cctor_b__33_0()
		{
			return ((::PGHBOPEOBHA*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGHBOPEOBHA___C___CCTOR_B__33_0_OFFSET))(this);
		}

	};
