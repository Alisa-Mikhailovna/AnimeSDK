#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class NCGDBKBGDDD;
namespace System { class Object; }

#define NCGDBKBGDDD___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20D014C0)
#define NCGDBKBGDDD___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20D014F0)
#define NCGDBKBGDDD___C___CCTOR_B__18_0_OFFSET UNITYSDK_OFFSET(0x20D01500)

inline static constexpr unsigned int NCGDBKBGDDD___c_TypeDefinitionIndex = 27086;

	class NCGDBKBGDDD___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x46F40);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NCGDBKBGDDD___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCGDBKBGDDD___C_CTOR_OFFSET))(this);
		}

		::NCGDBKBGDDD* __cctor_b__18_0()
		{
			return ((::NCGDBKBGDDD*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCGDBKBGDDD___C___CCTOR_B__18_0_OFFSET))(this);
		}

	};
