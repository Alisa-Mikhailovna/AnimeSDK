#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class BKJJKCOBDOE;
namespace System { class Object; }

#define BKJJKCOBDOE___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20157440)
#define BKJJKCOBDOE___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20157470)
#define BKJJKCOBDOE___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x20157480)

inline static constexpr unsigned int BKJJKCOBDOE___c_TypeDefinitionIndex = 32650;

	class BKJJKCOBDOE___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x44E10);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BKJJKCOBDOE___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKJJKCOBDOE___C_CTOR_OFFSET))(this);
		}

		::BKJJKCOBDOE* __cctor_b__33_0()
		{
			return ((::BKJJKCOBDOE*(*)(::PVOID))((::PBYTE)hIl2Cpp + BKJJKCOBDOE___C___CCTOR_B__33_0_OFFSET))(this);
		}

	};
