#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class EIKPHEMHIOH;
namespace System { class Object; }

#define EIKPHEMHIOH___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x2045E3A0)
#define EIKPHEMHIOH___C_CTOR_OFFSET UNITYSDK_OFFSET(0x2045E3E0)
#define EIKPHEMHIOH___C___CCTOR_B__48_0_OFFSET UNITYSDK_OFFSET(0x2045E3F0)

inline static constexpr unsigned int EIKPHEMHIOH___c_TypeDefinitionIndex = 28091;

	class EIKPHEMHIOH___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x363C0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EIKPHEMHIOH___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIKPHEMHIOH___C_CTOR_OFFSET))(this);
		}

		::EIKPHEMHIOH* __cctor_b__48_0()
		{
			return ((::EIKPHEMHIOH*(*)(::PVOID))((::PBYTE)hIl2Cpp + EIKPHEMHIOH___C___CCTOR_B__48_0_OFFSET))(this);
		}

	};
