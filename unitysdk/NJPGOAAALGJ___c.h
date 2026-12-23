#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class NJPGOAAALGJ;
namespace System { class Object; }

#define NJPGOAAALGJ___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FF05180)
#define NJPGOAAALGJ___C_CTOR_OFFSET UNITYSDK_OFFSET(0x1FF051B0)
#define NJPGOAAALGJ___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x1FF051C0)

inline static constexpr unsigned int NJPGOAAALGJ___c_TypeDefinitionIndex = 34966;

	class NJPGOAAALGJ___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x57040);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NJPGOAAALGJ___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJPGOAAALGJ___C_CTOR_OFFSET))(this);
		}

		::NJPGOAAALGJ* __cctor_b__23_0()
		{
			return ((::NJPGOAAALGJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJPGOAAALGJ___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
