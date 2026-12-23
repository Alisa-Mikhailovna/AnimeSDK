#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class NOCJKPILNMP;
namespace System { class Object; }

#define NOCJKPILNMP___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FF3F920)
#define NOCJKPILNMP___C_CTOR_OFFSET UNITYSDK_OFFSET(0x1FF3F960)
#define NOCJKPILNMP___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x1FF3F970)

inline static constexpr unsigned int NOCJKPILNMP___c_TypeDefinitionIndex = 35062;

	class NOCJKPILNMP___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x5BF20);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NOCJKPILNMP___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOCJKPILNMP___C_CTOR_OFFSET))(this);
		}

		::NOCJKPILNMP* __cctor_b__38_0()
		{
			return ((::NOCJKPILNMP*(*)(::PVOID))((::PBYTE)hIl2Cpp + NOCJKPILNMP___C___CCTOR_B__38_0_OFFSET))(this);
		}

	};
