#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class AOPFJGOELGI;
namespace System { class Object; }
namespace System { template <typename T> class Comparison_1; }

#define PLHAOFCKDOF___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD45CAE0)
#define PLHAOFCKDOF___C_CTOR_OFFSET UNITYSDK_OFFSET(0xD45CB20)
#define PLHAOFCKDOF___C___APPLYCROWDOFFSETS_B__23_0_OFFSET UNITYSDK_OFFSET(0xD45CB30)

inline static constexpr unsigned int PLHAOFCKDOF___c_TypeDefinitionIndex = 82795;

	class PLHAOFCKDOF___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x9BC0);
		}

		static ::System::Comparison_1<::AOPFJGOELGI*>** StaticGet___9__23_0()
		{
			return (::System::Comparison_1<::AOPFJGOELGI*>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x9BC8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PLHAOFCKDOF___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLHAOFCKDOF___C_CTOR_OFFSET))(this);
		}

		::System::Int32 __ApplyCrowdOffsets_b__23_0(::AOPFJGOELGI* a1, ::AOPFJGOELGI* a2)
		{
			return ((::System::Int32(*)(::PVOID, ::AOPFJGOELGI*, ::AOPFJGOELGI*))((::PBYTE)hIl2Cpp + PLHAOFCKDOF___C___APPLYCROWDOFFSETS_B__23_0_OFFSET))(this, a1, a2);
		}

	};
