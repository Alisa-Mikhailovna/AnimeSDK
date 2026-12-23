#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class DJBKKNNBHKF;
namespace System { class Object; }

#define DJBKKNNBHKF___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20370780)
#define DJBKKNNBHKF___C_CTOR_OFFSET UNITYSDK_OFFSET(0x203707C0)
#define DJBKKNNBHKF___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x203707D0)

inline static constexpr unsigned int DJBKKNNBHKF___c_TypeDefinitionIndex = 27705;

	class DJBKKNNBHKF___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x1D5E0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DJBKKNNBHKF___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJBKKNNBHKF___C_CTOR_OFFSET))(this);
		}

		::DJBKKNNBHKF* __cctor_b__23_0()
		{
			return ((::DJBKKNNBHKF*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJBKKNNBHKF___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
