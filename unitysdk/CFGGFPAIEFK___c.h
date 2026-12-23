#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CFGGFPAIEFK;
namespace System { class Object; }

#define CFGGFPAIEFK___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20236160)
#define CFGGFPAIEFK___C_CTOR_OFFSET UNITYSDK_OFFSET(0x202361A0)
#define CFGGFPAIEFK___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x202361B0)

inline static constexpr unsigned int CFGGFPAIEFK___c_TypeDefinitionIndex = 35438;

	class CFGGFPAIEFK___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x578C0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CFGGFPAIEFK___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFGGFPAIEFK___C_CTOR_OFFSET))(this);
		}

		::CFGGFPAIEFK* __cctor_b__33_0()
		{
			return ((::CFGGFPAIEFK*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFGGFPAIEFK___C___CCTOR_B__33_0_OFFSET))(this);
		}

	};
