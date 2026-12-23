#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::GameCore { class DynamicValue; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define IJLMBNBECDI___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xBE0BD30)
#define IJLMBNBECDI___C_CTOR_OFFSET UNITYSDK_OFFSET(0xBE0BD60)
#define IJLMBNBECDI___C___READSPECIALBANGBOOIDS_B__4_0_OFFSET UNITYSDK_OFFSET(0xBE0BD70)

inline static constexpr unsigned int IJLMBNBECDI___c_TypeDefinitionIndex = 87667;

	class IJLMBNBECDI___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x76750);
		}

		static ::System::Func_2<::RPG::GameCore::DynamicValue*, ::System::UInt32>** StaticGet___9__4_0()
		{
			return (::System::Func_2<::RPG::GameCore::DynamicValue*, ::System::UInt32>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x76758);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IJLMBNBECDI___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJLMBNBECDI___C_CTOR_OFFSET))(this);
		}

		::System::UInt32 __ReadSpecialBangbooIDs_b__4_0(::RPG::GameCore::DynamicValue* a1)
		{
			return ((::System::UInt32(*)(::PVOID, ::RPG::GameCore::DynamicValue*))((::PBYTE)hIl2Cpp + IJLMBNBECDI___C___READSPECIALBANGBOOIDS_B__4_0_OFFSET))(this, a1);
		}

	};
