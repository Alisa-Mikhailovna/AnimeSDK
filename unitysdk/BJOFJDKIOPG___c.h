#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class BJOFJDKIOPG;
namespace System { class Object; }

#define BJOFJDKIOPG___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20016300)
#define BJOFJDKIOPG___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20016340)
#define BJOFJDKIOPG___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x20016350)

inline static constexpr unsigned int BJOFJDKIOPG___c_TypeDefinitionIndex = 26768;

	class BJOFJDKIOPG___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x43B80);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BJOFJDKIOPG___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJOFJDKIOPG___C_CTOR_OFFSET))(this);
		}

		::BJOFJDKIOPG* __cctor_b__38_0()
		{
			return ((::BJOFJDKIOPG*(*)(::PVOID))((::PBYTE)hIl2Cpp + BJOFJDKIOPG___C___CCTOR_B__38_0_OFFSET))(this);
		}

	};
