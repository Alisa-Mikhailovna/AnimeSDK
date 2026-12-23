#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class DAKIMICINOH;
namespace System { class Object; }

#define DAKIMICINOH___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x202F9950)
#define DAKIMICINOH___C_CTOR_OFFSET UNITYSDK_OFFSET(0x202F9990)
#define DAKIMICINOH___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x202F99A0)

inline static constexpr unsigned int DAKIMICINOH___c_TypeDefinitionIndex = 27293;

	class DAKIMICINOH___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0xC9D0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DAKIMICINOH___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAKIMICINOH___C_CTOR_OFFSET))(this);
		}

		::DAKIMICINOH* __cctor_b__33_0()
		{
			return ((::DAKIMICINOH*(*)(::PVOID))((::PBYTE)hIl2Cpp + DAKIMICINOH___C___CCTOR_B__33_0_OFFSET))(this);
		}

	};
