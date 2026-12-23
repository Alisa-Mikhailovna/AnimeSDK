#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define GOOPPKCFNLM_JEONFGGOCAH___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E610F30)
#define GOOPPKCFNLM_JEONFGGOCAH___C_CTOR_OFFSET UNITYSDK_OFFSET(0x1E610F70)
#define GOOPPKCFNLM_JEONFGGOCAH___C__DEBUGSTRING_B__6_0_OFFSET UNITYSDK_OFFSET(0x1E610F80)
#define GOOPPKCFNLM_JEONFGGOCAH___C__DEBUGSTRING_B__6_1_OFFSET UNITYSDK_OFFSET(0x1E611020)

inline static constexpr unsigned int GOOPPKCFNLM_JEONFGGOCAH___c_TypeDefinitionIndex = 38919;

	class GOOPPKCFNLM_JEONFGGOCAH___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::System::UInt32, ::System::UInt32>, ::System::String*>** StaticGet___9__6_1()
		{
			return (::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::System::UInt32, ::System::UInt32>, ::System::String*>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x518B0);
		}

		static ::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::System::Object*, ::System::UInt32>, ::System::String*>** StaticGet___9__6_0()
		{
			return (::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::System::Object*, ::System::UInt32>, ::System::String*>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x518B8);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x518C0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GOOPPKCFNLM_JEONFGGOCAH___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOPPKCFNLM_JEONFGGOCAH___C_CTOR_OFFSET))(this);
		}

		::System::String* _DebugString_b__6_0(::System::Collections::Generic::KeyValuePair_2<::System::Object*, ::System::UInt32> a1)
		{
			return ((::System::String*(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::System::Object*, ::System::UInt32>))((::PBYTE)hIl2Cpp + GOOPPKCFNLM_JEONFGGOCAH___C__DEBUGSTRING_B__6_0_OFFSET))(this, a1);
		}

		::System::String* _DebugString_b__6_1(::System::Collections::Generic::KeyValuePair_2<::System::UInt32, ::System::UInt32> a1)
		{
			return ((::System::String*(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::System::UInt32, ::System::UInt32>))((::PBYTE)hIl2Cpp + GOOPPKCFNLM_JEONFGGOCAH___C__DEBUGSTRING_B__6_1_OFFSET))(this, a1);
		}

	};
