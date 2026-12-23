#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class IEJLKCJOAEM;
namespace System { class Object; }

#define IEJLKCJOAEM___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x208302D0)
#define IEJLKCJOAEM___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20830310)
#define IEJLKCJOAEM___C___CCTOR_B__18_0_OFFSET UNITYSDK_OFFSET(0x20830320)

inline static constexpr unsigned int IEJLKCJOAEM___c_TypeDefinitionIndex = 35177;

	class IEJLKCJOAEM___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x2EC10);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IEJLKCJOAEM___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEJLKCJOAEM___C_CTOR_OFFSET))(this);
		}

		::IEJLKCJOAEM* __cctor_b__18_0()
		{
			return ((::IEJLKCJOAEM*(*)(::PVOID))((::PBYTE)hIl2Cpp + IEJLKCJOAEM___C___CCTOR_B__18_0_OFFSET))(this);
		}

	};
