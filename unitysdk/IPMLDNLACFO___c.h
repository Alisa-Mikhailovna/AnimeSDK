#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class IPMLDNLACFO;
namespace System { class Object; }

#define IPMLDNLACFO___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x208CA830)
#define IPMLDNLACFO___C_CTOR_OFFSET UNITYSDK_OFFSET(0x208CA870)
#define IPMLDNLACFO___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x208CA880)

inline static constexpr unsigned int IPMLDNLACFO___c_TypeDefinitionIndex = 33488;

	class IPMLDNLACFO___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x40700);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IPMLDNLACFO___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPMLDNLACFO___C_CTOR_OFFSET))(this);
		}

		::IPMLDNLACFO* __cctor_b__28_0()
		{
			return ((::IPMLDNLACFO*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPMLDNLACFO___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
