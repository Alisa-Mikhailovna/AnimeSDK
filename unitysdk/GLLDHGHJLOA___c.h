#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class GLLDHGHJLOA;
namespace System { class Object; }

#define GLLDHGHJLOA___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x206874F0)
#define GLLDHGHJLOA___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20687530)
#define GLLDHGHJLOA___C___CCTOR_B__63_0_OFFSET UNITYSDK_OFFSET(0x20687540)

inline static constexpr unsigned int GLLDHGHJLOA___c_TypeDefinitionIndex = 28809;

	class GLLDHGHJLOA___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x6E0D0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GLLDHGHJLOA___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLLDHGHJLOA___C_CTOR_OFFSET))(this);
		}

		::GLLDHGHJLOA* __cctor_b__63_0()
		{
			return ((::GLLDHGHJLOA*(*)(::PVOID))((::PBYTE)hIl2Cpp + GLLDHGHJLOA___C___CCTOR_B__63_0_OFFSET))(this);
		}

	};
