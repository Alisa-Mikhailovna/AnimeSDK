#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class ALBOJHJALOF;
namespace System { class Object; }

#define ALBOJHJALOF___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x206883C0)
#define ALBOJHJALOF___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20688400)
#define ALBOJHJALOF___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x20688410)

inline static constexpr unsigned int ALBOJHJALOF___c_TypeDefinitionIndex = 32591;

	class ALBOJHJALOF___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x2DB30);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ALBOJHJALOF___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALBOJHJALOF___C_CTOR_OFFSET))(this);
		}

		::ALBOJHJALOF* __cctor_b__33_0()
		{
			return ((::ALBOJHJALOF*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALBOJHJALOF___C___CCTOR_B__33_0_OFFSET))(this);
		}

	};
