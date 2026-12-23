#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class PLAGFACLPDL;
namespace System { class Object; }

#define PLAGFACLPDL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20117550)
#define PLAGFACLPDL___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20117590)
#define PLAGFACLPDL___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x201175A0)

inline static constexpr unsigned int PLAGFACLPDL___c_TypeDefinitionIndex = 30065;

	class PLAGFACLPDL___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x236A0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PLAGFACLPDL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLAGFACLPDL___C_CTOR_OFFSET))(this);
		}

		::PLAGFACLPDL* __cctor_b__33_0()
		{
			return ((::PLAGFACLPDL*(*)(::PVOID))((::PBYTE)hIl2Cpp + PLAGFACLPDL___C___CCTOR_B__33_0_OFFSET))(this);
		}

	};
