#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class BOBEICIPCNK;
namespace System { class Object; }

#define BOBEICIPCNK___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x201C5980)
#define BOBEICIPCNK___C_CTOR_OFFSET UNITYSDK_OFFSET(0x201C59C0)
#define BOBEICIPCNK___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x201C59D0)

inline static constexpr unsigned int BOBEICIPCNK___c_TypeDefinitionIndex = 27725;

	class BOBEICIPCNK___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x49560);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BOBEICIPCNK___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOBEICIPCNK___C_CTOR_OFFSET))(this);
		}

		::BOBEICIPCNK* __cctor_b__38_0()
		{
			return ((::BOBEICIPCNK*(*)(::PVOID))((::PBYTE)hIl2Cpp + BOBEICIPCNK___C___CCTOR_B__38_0_OFFSET))(this);
		}

	};
