#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class BLODLKIBCIE;
namespace System { class Object; }

#define BLODLKIBCIE___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20163F40)
#define BLODLKIBCIE___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20163F70)
#define BLODLKIBCIE___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x20163F80)

inline static constexpr unsigned int BLODLKIBCIE___c_TypeDefinitionIndex = 31432;

	class BLODLKIBCIE___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x466F0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BLODLKIBCIE___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLODLKIBCIE___C_CTOR_OFFSET))(this);
		}

		::BLODLKIBCIE* __cctor_b__33_0()
		{
			return ((::BLODLKIBCIE*(*)(::PVOID))((::PBYTE)hIl2Cpp + BLODLKIBCIE___C___CCTOR_B__33_0_OFFSET))(this);
		}

	};
