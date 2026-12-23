#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FDFGDPBEKCJ;
namespace System { class Object; }

#define FDFGDPBEKCJ___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x2050C2E0)
#define FDFGDPBEKCJ___C_CTOR_OFFSET UNITYSDK_OFFSET(0x2050C310)
#define FDFGDPBEKCJ___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x2050C320)

inline static constexpr unsigned int FDFGDPBEKCJ___c_TypeDefinitionIndex = 34910;

	class FDFGDPBEKCJ___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x49690);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FDFGDPBEKCJ___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDFGDPBEKCJ___C_CTOR_OFFSET))(this);
		}

		::FDFGDPBEKCJ* __cctor_b__23_0()
		{
			return ((::FDFGDPBEKCJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDFGDPBEKCJ___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
