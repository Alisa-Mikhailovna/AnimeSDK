#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class IMPIEEHBDPL;
namespace System { class Object; }

#define BMPCCCBOKBE___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xCE30AB0)
#define BMPCCCBOKBE___C_CTOR_OFFSET UNITYSDK_OFFSET(0xCE30AF0)
#define BMPCCCBOKBE___C___CCTOR_B__12_0_OFFSET UNITYSDK_OFFSET(0xCE30B00)
#define BMPCCCBOKBE___C___CCTOR_B__12_1_OFFSET UNITYSDK_OFFSET(0xCE30E50)

inline static constexpr unsigned int BMPCCCBOKBE___c_TypeDefinitionIndex = 81044;

	class BMPCCCBOKBE___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x694E0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BMPCCCBOKBE___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMPCCCBOKBE___C_CTOR_OFFSET))(this);
		}

		::System::Int32 __cctor_b__12_0(::IMPIEEHBDPL* a1, ::System::Object* a2)
		{
			return ((::System::Int32(*)(::PVOID, ::IMPIEEHBDPL*, ::System::Object*))((::PBYTE)hIl2Cpp + BMPCCCBOKBE___C___CCTOR_B__12_0_OFFSET))(this, a1, a2);
		}

		::System::Int32 __cctor_b__12_1(::IMPIEEHBDPL* a1, ::System::Object* a2)
		{
			return ((::System::Int32(*)(::PVOID, ::IMPIEEHBDPL*, ::System::Object*))((::PBYTE)hIl2Cpp + BMPCCCBOKBE___C___CCTOR_B__12_1_OFFSET))(this, a1, a2);
		}

	};
