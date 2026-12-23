#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class OHHLABJJGBI;
namespace System { class Object; }

#define OHHLABJJGBI___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FFCEE10)
#define OHHLABJJGBI___C_CTOR_OFFSET UNITYSDK_OFFSET(0x1FFCEE50)
#define OHHLABJJGBI___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x1FFCEE60)

inline static constexpr unsigned int OHHLABJJGBI___c_TypeDefinitionIndex = 26892;

	class OHHLABJJGBI___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x6B900);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OHHLABJJGBI___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHHLABJJGBI___C_CTOR_OFFSET))(this);
		}

		::OHHLABJJGBI* __cctor_b__38_0()
		{
			return ((::OHHLABJJGBI*(*)(::PVOID))((::PBYTE)hIl2Cpp + OHHLABJJGBI___C___CCTOR_B__38_0_OFFSET))(this);
		}

	};
