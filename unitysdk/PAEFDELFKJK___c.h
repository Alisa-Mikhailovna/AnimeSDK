#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class PAEFDELFKJK;
namespace System { class Object; }

#define PAEFDELFKJK___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x2007D470)
#define PAEFDELFKJK___C_CTOR_OFFSET UNITYSDK_OFFSET(0x2007D4B0)
#define PAEFDELFKJK___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x2007D4C0)

inline static constexpr unsigned int PAEFDELFKJK___c_TypeDefinitionIndex = 30230;

	class PAEFDELFKJK___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0xE430);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PAEFDELFKJK___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAEFDELFKJK___C_CTOR_OFFSET))(this);
		}

		::PAEFDELFKJK* __cctor_b__38_0()
		{
			return ((::PAEFDELFKJK*(*)(::PVOID))((::PBYTE)hIl2Cpp + PAEFDELFKJK___C___CCTOR_B__38_0_OFFSET))(this);
		}

	};
