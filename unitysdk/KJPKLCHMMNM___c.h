#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class KJPKLCHMMNM;
namespace System { class Object; }

#define KJPKLCHMMNM___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20A6A210)
#define KJPKLCHMMNM___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20A6A250)
#define KJPKLCHMMNM___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x20A6A260)

inline static constexpr unsigned int KJPKLCHMMNM___c_TypeDefinitionIndex = 32141;

	class KJPKLCHMMNM___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x6AE00);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KJPKLCHMMNM___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJPKLCHMMNM___C_CTOR_OFFSET))(this);
		}

		::KJPKLCHMMNM* __cctor_b__38_0()
		{
			return ((::KJPKLCHMMNM*(*)(::PVOID))((::PBYTE)hIl2Cpp + KJPKLCHMMNM___C___CCTOR_B__38_0_OFFSET))(this);
		}

	};
