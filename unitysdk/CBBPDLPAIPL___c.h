#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CBBPDLPAIPL;
namespace System { class Object; }

#define CBBPDLPAIPL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x201F3C60)
#define CBBPDLPAIPL___C_CTOR_OFFSET UNITYSDK_OFFSET(0x201F3CA0)
#define CBBPDLPAIPL___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x201F3CB0)

inline static constexpr unsigned int CBBPDLPAIPL___c_TypeDefinitionIndex = 27398;

	class CBBPDLPAIPL___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x4E9A0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CBBPDLPAIPL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBPDLPAIPL___C_CTOR_OFFSET))(this);
		}

		::CBBPDLPAIPL* __cctor_b__28_0()
		{
			return ((::CBBPDLPAIPL*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBPDLPAIPL___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
