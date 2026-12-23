#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class AIKFHAIJGDH;
namespace System { class Object; }

#define AIKFHAIJGDH___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x203FEC00)
#define AIKFHAIJGDH___C_CTOR_OFFSET UNITYSDK_OFFSET(0x203FEC40)
#define AIKFHAIJGDH___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x203FEC50)

inline static constexpr unsigned int AIKFHAIJGDH___c_TypeDefinitionIndex = 33616;

	class AIKFHAIJGDH___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x2AD30);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AIKFHAIJGDH___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIKFHAIJGDH___C_CTOR_OFFSET))(this);
		}

		::AIKFHAIJGDH* __cctor_b__28_0()
		{
			return ((::AIKFHAIJGDH*(*)(::PVOID))((::PBYTE)hIl2Cpp + AIKFHAIJGDH___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
