#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class BLJHLKBNGEC;
namespace System { class Object; }

#define BLJHLKBNGEC___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20162910)
#define BLJHLKBNGEC___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20162950)
#define BLJHLKBNGEC___C___CCTOR_B__18_0_OFFSET UNITYSDK_OFFSET(0x20162960)

inline static constexpr unsigned int BLJHLKBNGEC___c_TypeDefinitionIndex = 36079;

	class BLJHLKBNGEC___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x463B0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BLJHLKBNGEC___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLJHLKBNGEC___C_CTOR_OFFSET))(this);
		}

		::BLJHLKBNGEC* __cctor_b__18_0()
		{
			return ((::BLJHLKBNGEC*(*)(::PVOID))((::PBYTE)hIl2Cpp + BLJHLKBNGEC___C___CCTOR_B__18_0_OFFSET))(this);
		}

	};
