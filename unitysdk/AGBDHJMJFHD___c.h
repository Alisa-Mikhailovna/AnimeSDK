#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class AGBDHJMJFHD;
namespace System { class Object; }

#define AGBDHJMJFHD___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x202AF860)
#define AGBDHJMJFHD___C_CTOR_OFFSET UNITYSDK_OFFSET(0x202AF8A0)
#define AGBDHJMJFHD___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x202AF8B0)

inline static constexpr unsigned int AGBDHJMJFHD___c_TypeDefinitionIndex = 30200;

	class AGBDHJMJFHD___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x28690);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AGBDHJMJFHD___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGBDHJMJFHD___C_CTOR_OFFSET))(this);
		}

		::AGBDHJMJFHD* __cctor_b__23_0()
		{
			return ((::AGBDHJMJFHD*(*)(::PVOID))((::PBYTE)hIl2Cpp + AGBDHJMJFHD___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
