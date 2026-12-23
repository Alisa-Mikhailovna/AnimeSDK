#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GKDOFNEOOLP.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }
namespace System { template <typename T> class Comparison_1; }

#define BGIHHCGGENI___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC2244A0)
#define BGIHHCGGENI___C_CTOR_OFFSET UNITYSDK_OFFSET(0xC2244E0)
#define BGIHHCGGENI___C___REBASESEQUENCES_B__18_0_OFFSET UNITYSDK_OFFSET(0xC2244F0)

inline static constexpr unsigned int BGIHHCGGENI___c_TypeDefinitionIndex = 82506;

	class BGIHHCGGENI___c : public ::System::Object
	{
	public:
		static ::System::Comparison_1<::System::Collections::Generic::KeyValuePair_2<::GKDOFNEOOLP, ::System::Object*>>** StaticGet___9__18_0()
		{
			return (::System::Comparison_1<::System::Collections::Generic::KeyValuePair_2<::GKDOFNEOOLP, ::System::Object*>>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x52810);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x52818);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BGIHHCGGENI___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGIHHCGGENI___C_CTOR_OFFSET))(this);
		}

		::System::Int32 __RebaseSequences_b__18_0(::System::Collections::Generic::KeyValuePair_2<::GKDOFNEOOLP, ::System::Object*> a1, ::System::Collections::Generic::KeyValuePair_2<::GKDOFNEOOLP, ::System::Object*> a2)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::GKDOFNEOOLP, ::System::Object*>, ::System::Collections::Generic::KeyValuePair_2<::GKDOFNEOOLP, ::System::Object*>))((::PBYTE)hIl2Cpp + BGIHHCGGENI___C___REBASESEQUENCES_B__18_0_OFFSET))(this, a1, a2);
		}

	};
