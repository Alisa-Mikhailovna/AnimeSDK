#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class KPPJOPMMLOA;
namespace System { class Object; }

#define KPPJOPMMLOA___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20ADE2B0)
#define KPPJOPMMLOA___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20ADE2F0)
#define KPPJOPMMLOA___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x20ADE300)

inline static constexpr unsigned int KPPJOPMMLOA___c_TypeDefinitionIndex = 26935;

	class KPPJOPMMLOA___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x9A80);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KPPJOPMMLOA___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPPJOPMMLOA___C_CTOR_OFFSET))(this);
		}

		::KPPJOPMMLOA* __cctor_b__23_0()
		{
			return ((::KPPJOPMMLOA*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPPJOPMMLOA___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
