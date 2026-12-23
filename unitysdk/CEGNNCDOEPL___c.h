#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CEGNNCDOEPL;
namespace System { class Object; }

#define CEGNNCDOEPL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20226480)
#define CEGNNCDOEPL___C_CTOR_OFFSET UNITYSDK_OFFSET(0x202264C0)
#define CEGNNCDOEPL___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x202264D0)

inline static constexpr unsigned int CEGNNCDOEPL___c_TypeDefinitionIndex = 31345;

	class CEGNNCDOEPL___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x55CE0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CEGNNCDOEPL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEGNNCDOEPL___C_CTOR_OFFSET))(this);
		}

		::CEGNNCDOEPL* __cctor_b__23_0()
		{
			return ((::CEGNNCDOEPL*(*)(::PVOID))((::PBYTE)hIl2Cpp + CEGNNCDOEPL___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
