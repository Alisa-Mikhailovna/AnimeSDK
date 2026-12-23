#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class LMDPKOELKFL;
namespace System { class Object; }

#define LMDPKOELKFL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20BA6500)
#define LMDPKOELKFL___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20BA6540)
#define LMDPKOELKFL___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x20BA6550)

inline static constexpr unsigned int LMDPKOELKFL___c_TypeDefinitionIndex = 29121;

	class LMDPKOELKFL___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x25890);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LMDPKOELKFL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMDPKOELKFL___C_CTOR_OFFSET))(this);
		}

		::LMDPKOELKFL* __cctor_b__33_0()
		{
			return ((::LMDPKOELKFL*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMDPKOELKFL___C___CCTOR_B__33_0_OFFSET))(this);
		}

	};
