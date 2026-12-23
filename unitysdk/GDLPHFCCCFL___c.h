#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class GDLPHFCCCFL;
namespace System { class Object; }

#define GDLPHFCCCFL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x2060D8A0)
#define GDLPHFCCCFL___C_CTOR_OFFSET UNITYSDK_OFFSET(0x2060D8E0)
#define GDLPHFCCCFL___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x2060D8F0)

inline static constexpr unsigned int GDLPHFCCCFL___c_TypeDefinitionIndex = 31645;

	class GDLPHFCCCFL___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x64540);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GDLPHFCCCFL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDLPHFCCCFL___C_CTOR_OFFSET))(this);
		}

		::GDLPHFCCCFL* __cctor_b__33_0()
		{
			return ((::GDLPHFCCCFL*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDLPHFCCCFL___C___CCTOR_B__33_0_OFFSET))(this);
		}

	};
