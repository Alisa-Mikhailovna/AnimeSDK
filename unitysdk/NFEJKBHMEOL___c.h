#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class NFEJKBHMEOL;
namespace System { class Object; }

#define NFEJKBHMEOL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20D29C90)
#define NFEJKBHMEOL___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20D29CC0)
#define NFEJKBHMEOL___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x20D29CD0)

inline static constexpr unsigned int NFEJKBHMEOL___c_TypeDefinitionIndex = 30214;

	class NFEJKBHMEOL___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x4A860);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NFEJKBHMEOL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFEJKBHMEOL___C_CTOR_OFFSET))(this);
		}

		::NFEJKBHMEOL* __cctor_b__33_0()
		{
			return ((::NFEJKBHMEOL*(*)(::PVOID))((::PBYTE)hIl2Cpp + NFEJKBHMEOL___C___CCTOR_B__33_0_OFFSET))(this);
		}

	};
