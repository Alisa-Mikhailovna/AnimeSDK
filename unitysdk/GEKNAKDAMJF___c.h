#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class GEKNAKDAMJF;
namespace System { class Object; }

#define GEKNAKDAMJF___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x2061BBC0)
#define GEKNAKDAMJF___C_CTOR_OFFSET UNITYSDK_OFFSET(0x2061BC00)
#define GEKNAKDAMJF___C___CCTOR_B__48_0_OFFSET UNITYSDK_OFFSET(0x2061BC10)

inline static constexpr unsigned int GEKNAKDAMJF___c_TypeDefinitionIndex = 28215;

	class GEKNAKDAMJF___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x68330);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GEKNAKDAMJF___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEKNAKDAMJF___C_CTOR_OFFSET))(this);
		}

		::GEKNAKDAMJF* __cctor_b__48_0()
		{
			return ((::GEKNAKDAMJF*(*)(::PVOID))((::PBYTE)hIl2Cpp + GEKNAKDAMJF___C___CCTOR_B__48_0_OFFSET))(this);
		}

	};
