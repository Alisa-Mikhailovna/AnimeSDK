#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class DNBHKLFEMLG;
namespace System { class Object; }

#define DNBHKLFEMLG___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x2039EBE0)
#define DNBHKLFEMLG___C_CTOR_OFFSET UNITYSDK_OFFSET(0x2039EC20)
#define DNBHKLFEMLG___C___CCTOR_B__18_0_OFFSET UNITYSDK_OFFSET(0x2039EC30)

inline static constexpr unsigned int DNBHKLFEMLG___c_TypeDefinitionIndex = 32921;

	class DNBHKLFEMLG___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x22D20);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DNBHKLFEMLG___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNBHKLFEMLG___C_CTOR_OFFSET))(this);
		}

		::DNBHKLFEMLG* __cctor_b__18_0()
		{
			return ((::DNBHKLFEMLG*(*)(::PVOID))((::PBYTE)hIl2Cpp + DNBHKLFEMLG___C___CCTOR_B__18_0_OFFSET))(this);
		}

	};
