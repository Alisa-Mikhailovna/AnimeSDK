#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class KIDHDGNADCF;
namespace System { class Object; }

#define KIDHDGNADCF___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20A4C410)
#define KIDHDGNADCF___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20A4C450)
#define KIDHDGNADCF___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x20A4C460)

inline static constexpr unsigned int KIDHDGNADCF___c_TypeDefinitionIndex = 28835;

	class KIDHDGNADCF___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x690A0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KIDHDGNADCF___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIDHDGNADCF___C_CTOR_OFFSET))(this);
		}

		::KIDHDGNADCF* __cctor_b__23_0()
		{
			return ((::KIDHDGNADCF*(*)(::PVOID))((::PBYTE)hIl2Cpp + KIDHDGNADCF___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
