#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class LFNNCOMFBMD;
namespace System { class Object; }

#define LFNNCOMFBMD___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20B44E80)
#define LFNNCOMFBMD___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20B44EC0)
#define LFNNCOMFBMD___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x20B44ED0)

inline static constexpr unsigned int LFNNCOMFBMD___c_TypeDefinitionIndex = 26663;

	class LFNNCOMFBMD___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x1ADF0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LFNNCOMFBMD___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFNNCOMFBMD___C_CTOR_OFFSET))(this);
		}

		::LFNNCOMFBMD* __cctor_b__23_0()
		{
			return ((::LFNNCOMFBMD*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFNNCOMFBMD___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
