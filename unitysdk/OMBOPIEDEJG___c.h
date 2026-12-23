#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CPKHHHPKFBN;
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define OMBOPIEDEJG___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD01F890)
#define OMBOPIEDEJG___C_CTOR_OFFSET UNITYSDK_OFFSET(0xD01F8D0)
#define OMBOPIEDEJG___C__GETLEVELGROUPSORDERED_B__4_0_OFFSET UNITYSDK_OFFSET(0xD01F8E0)

inline static constexpr unsigned int OMBOPIEDEJG___c_TypeDefinitionIndex = 87633;

	class OMBOPIEDEJG___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::CPKHHHPKFBN*, ::System::UInt32>** StaticGet___9__4_0()
		{
			return (::System::Func_2<::CPKHHHPKFBN*, ::System::UInt32>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x6D3F0);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x6D3F8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OMBOPIEDEJG___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMBOPIEDEJG___C_CTOR_OFFSET))(this);
		}

		::System::UInt32 _GetLevelGroupsOrdered_b__4_0(::CPKHHHPKFBN* a1)
		{
			return ((::System::UInt32(*)(::PVOID, ::CPKHHHPKFBN*))((::PBYTE)hIl2Cpp + OMBOPIEDEJG___C__GETLEVELGROUPSORDERED_B__4_0_OFFSET))(this, a1);
		}

	};
