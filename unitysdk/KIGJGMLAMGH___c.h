#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class KIGJGMLAMGH;
namespace System { class Object; }

#define KIGJGMLAMGH___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20A4F230)
#define KIGJGMLAMGH___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20A4F270)
#define KIGJGMLAMGH___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x20A4F280)

inline static constexpr unsigned int KIGJGMLAMGH___c_TypeDefinitionIndex = 32128;

	class KIGJGMLAMGH___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x69440);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KIGJGMLAMGH___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIGJGMLAMGH___C_CTOR_OFFSET))(this);
		}

		::KIGJGMLAMGH* __cctor_b__23_0()
		{
			return ((::KIGJGMLAMGH*(*)(::PVOID))((::PBYTE)hIl2Cpp + KIGJGMLAMGH___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
