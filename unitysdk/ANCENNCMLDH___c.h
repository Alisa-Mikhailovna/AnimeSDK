#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class ANCENNCMLDH;
namespace System { class Object; }

#define ANCENNCMLDH___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x207E34C0)
#define ANCENNCMLDH___C_CTOR_OFFSET UNITYSDK_OFFSET(0x207E3500)
#define ANCENNCMLDH___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x207E3510)

inline static constexpr unsigned int ANCENNCMLDH___c_TypeDefinitionIndex = 32755;

	class ANCENNCMLDH___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x31970);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ANCENNCMLDH___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANCENNCMLDH___C_CTOR_OFFSET))(this);
		}

		::ANCENNCMLDH* __cctor_b__33_0()
		{
			return ((::ANCENNCMLDH*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANCENNCMLDH___C___CCTOR_B__33_0_OFFSET))(this);
		}

	};
