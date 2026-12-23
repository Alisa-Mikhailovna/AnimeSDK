#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class OGDOODOGIOF;
namespace System { class Object; }

#define OGDOODOGIOF___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FFBBE80)
#define OGDOODOGIOF___C_CTOR_OFFSET UNITYSDK_OFFSET(0x1FFBBEC0)
#define OGDOODOGIOF___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x1FFBBED0)

inline static constexpr unsigned int OGDOODOGIOF___c_TypeDefinitionIndex = 29242;

	class OGDOODOGIOF___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x6A660);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OGDOODOGIOF___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGDOODOGIOF___C_CTOR_OFFSET))(this);
		}

		::OGDOODOGIOF* __cctor_b__38_0()
		{
			return ((::OGDOODOGIOF*(*)(::PVOID))((::PBYTE)hIl2Cpp + OGDOODOGIOF___C___CCTOR_B__38_0_OFFSET))(this);
		}

	};
