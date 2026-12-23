#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class DBJPOICBGMK;
namespace System { class Object; }

#define DBJPOICBGMK___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20305E90)
#define DBJPOICBGMK___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20305ED0)
#define DBJPOICBGMK___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x20305EE0)

inline static constexpr unsigned int DBJPOICBGMK___c_TypeDefinitionIndex = 28414;

	class DBJPOICBGMK___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0xE020);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DBJPOICBGMK___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBJPOICBGMK___C_CTOR_OFFSET))(this);
		}

		::DBJPOICBGMK* __cctor_b__23_0()
		{
			return ((::DBJPOICBGMK*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBJPOICBGMK___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
