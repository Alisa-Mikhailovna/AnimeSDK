#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class KNHCNPDALBB;
class PHCMIJEDENP;
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define PAEKOKFPOIM___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD0D5050)
#define PAEKOKFPOIM___C_CTOR_OFFSET UNITYSDK_OFFSET(0xD0D5090)
#define PAEKOKFPOIM___C__ENTERCRAFT_B__7_0_OFFSET UNITYSDK_OFFSET(0xD0D50A0)
#define PAEKOKFPOIM___C__ENTERCRAFT_B__7_1_OFFSET UNITYSDK_OFFSET(0xD0D50C0)

inline static constexpr unsigned int PAEKOKFPOIM___c_TypeDefinitionIndex = 84380;

	class PAEKOKFPOIM___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::PHCMIJEDENP*, ::System::Boolean>** StaticGet___9__7_0()
		{
			return (::System::Func_2<::PHCMIJEDENP*, ::System::Boolean>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x76FD0);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x76FD8);
		}

		static ::System::Func_2<::PHCMIJEDENP*, ::KNHCNPDALBB*>** StaticGet___9__7_1()
		{
			return (::System::Func_2<::PHCMIJEDENP*, ::KNHCNPDALBB*>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x76FE0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PAEKOKFPOIM___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAEKOKFPOIM___C_CTOR_OFFSET))(this);
		}

		::System::Boolean _EnterCraft_b__7_0(::PHCMIJEDENP* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::PHCMIJEDENP*))((::PBYTE)hIl2Cpp + PAEKOKFPOIM___C__ENTERCRAFT_B__7_0_OFFSET))(this, a1);
		}

		::KNHCNPDALBB* _EnterCraft_b__7_1(::PHCMIJEDENP* a1)
		{
			return ((::KNHCNPDALBB*(*)(::PVOID, ::PHCMIJEDENP*))((::PBYTE)hIl2Cpp + PAEKOKFPOIM___C__ENTERCRAFT_B__7_1_OFFSET))(this, a1);
		}

	};
