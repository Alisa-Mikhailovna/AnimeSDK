#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class IILCDMAHMDN;
namespace System { class Object; }

#define IILCDMAHMDN___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20868280)
#define IILCDMAHMDN___C_CTOR_OFFSET UNITYSDK_OFFSET(0x208682C0)
#define IILCDMAHMDN___C___CCTOR_B__43_0_OFFSET UNITYSDK_OFFSET(0x208682D0)

inline static constexpr unsigned int IILCDMAHMDN___c_TypeDefinitionIndex = 30390;

	class IILCDMAHMDN___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x36120);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IILCDMAHMDN___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IILCDMAHMDN___C_CTOR_OFFSET))(this);
		}

		::IILCDMAHMDN* __cctor_b__43_0()
		{
			return ((::IILCDMAHMDN*(*)(::PVOID))((::PBYTE)hIl2Cpp + IILCDMAHMDN___C___CCTOR_B__43_0_OFFSET))(this);
		}

	};
