#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class EBHKOMEILOJ;
namespace System { class Object; }

#define EBHKOMEILOJ___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20403D90)
#define EBHKOMEILOJ___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20403DD0)
#define EBHKOMEILOJ___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x20403DE0)

inline static constexpr unsigned int EBHKOMEILOJ___c_TypeDefinitionIndex = 27729;

	class EBHKOMEILOJ___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x2A5A0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EBHKOMEILOJ___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBHKOMEILOJ___C_CTOR_OFFSET))(this);
		}

		::EBHKOMEILOJ* __cctor_b__38_0()
		{
			return ((::EBHKOMEILOJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBHKOMEILOJ___C___CCTOR_B__38_0_OFFSET))(this);
		}

	};
