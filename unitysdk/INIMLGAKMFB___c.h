#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class INIMLGAKMFB;
namespace System { class Object; }

#define INIMLGAKMFB___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x208A4B30)
#define INIMLGAKMFB___C_CTOR_OFFSET UNITYSDK_OFFSET(0x208A4B70)
#define INIMLGAKMFB___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x208A4B80)

inline static constexpr unsigned int INIMLGAKMFB___c_TypeDefinitionIndex = 32457;

	class INIMLGAKMFB___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x3D2E0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + INIMLGAKMFB___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INIMLGAKMFB___C_CTOR_OFFSET))(this);
		}

		::INIMLGAKMFB* __cctor_b__23_0()
		{
			return ((::INIMLGAKMFB*(*)(::PVOID))((::PBYTE)hIl2Cpp + INIMLGAKMFB___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
