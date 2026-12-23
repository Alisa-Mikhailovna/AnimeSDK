#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class PJJAIIONOPE;
namespace System { class Object; }

#define PJJAIIONOPE___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x200F60E0)
#define PJJAIIONOPE___C_CTOR_OFFSET UNITYSDK_OFFSET(0x200F6120)
#define PJJAIIONOPE___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x200F6130)

inline static constexpr unsigned int PJJAIIONOPE___c_TypeDefinitionIndex = 30423;

	class PJJAIIONOPE___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x201C0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PJJAIIONOPE___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJJAIIONOPE___C_CTOR_OFFSET))(this);
		}

		::PJJAIIONOPE* __cctor_b__23_0()
		{
			return ((::PJJAIIONOPE*(*)(::PVOID))((::PBYTE)hIl2Cpp + PJJAIIONOPE___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
