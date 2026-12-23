#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class BKLPIMMNFOC;
namespace System { class Object; }

#define BKLPIMMNFOC___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20157F70)
#define BKLPIMMNFOC___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20157FB0)
#define BKLPIMMNFOC___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x20157FC0)

inline static constexpr unsigned int BKLPIMMNFOC___c_TypeDefinitionIndex = 26920;

	class BKLPIMMNFOC___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x44F00);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BKLPIMMNFOC___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKLPIMMNFOC___C_CTOR_OFFSET))(this);
		}

		::BKLPIMMNFOC* __cctor_b__28_0()
		{
			return ((::BKLPIMMNFOC*(*)(::PVOID))((::PBYTE)hIl2Cpp + BKLPIMMNFOC___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
