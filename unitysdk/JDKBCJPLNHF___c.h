#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class JDKBCJPLNHF;
namespace System { class Object; }

#define JDKBCJPLNHF___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x208F56D0)
#define JDKBCJPLNHF___C_CTOR_OFFSET UNITYSDK_OFFSET(0x208F5710)
#define JDKBCJPLNHF___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x208F5720)

inline static constexpr unsigned int JDKBCJPLNHF___c_TypeDefinitionIndex = 27713;

	class JDKBCJPLNHF___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x44DC0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JDKBCJPLNHF___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDKBCJPLNHF___C_CTOR_OFFSET))(this);
		}

		::JDKBCJPLNHF* __cctor_b__33_0()
		{
			return ((::JDKBCJPLNHF*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDKBCJPLNHF___C___CCTOR_B__33_0_OFFSET))(this);
		}

	};
