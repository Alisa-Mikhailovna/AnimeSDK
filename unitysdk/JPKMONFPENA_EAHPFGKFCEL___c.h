#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define JPKMONFPENA_EAHPFGKFCEL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC1E7900)
#define JPKMONFPENA_EAHPFGKFCEL___C_CTOR_OFFSET UNITYSDK_OFFSET(0xC1E7940)
#define JPKMONFPENA_EAHPFGKFCEL___C__EXECUTE_B__2_0_OFFSET UNITYSDK_OFFSET(0xC1E7950)

inline static constexpr unsigned int JPKMONFPENA_EAHPFGKFCEL___c_TypeDefinitionIndex = 52026;

	class JPKMONFPENA_EAHPFGKFCEL___c : public ::System::Object
	{
	public:
		static ::System::Action_2<::System::Object*, ::System::UInt32>** StaticGet___9__2_0()
		{
			return (::System::Action_2<::System::Object*, ::System::UInt32>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x19EC0);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x19EC8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JPKMONFPENA_EAHPFGKFCEL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPKMONFPENA_EAHPFGKFCEL___C_CTOR_OFFSET))(this);
		}

		::System::Void _Execute_b__2_0(::System::Object* a1, ::System::UInt32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::UInt32))((::PBYTE)hIl2Cpp + JPKMONFPENA_EAHPFGKFCEL___C__EXECUTE_B__2_0_OFFSET))(this, a1, a2);
		}

	};
