#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class OKIBCDEFAAM;
namespace System { class Object; }
namespace System { template <typename T> class Comparison_1; }

#define KLCJKALNOOP___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC42EB40)
#define KLCJKALNOOP___C_CTOR_OFFSET UNITYSDK_OFFSET(0xC42EB80)
#define KLCJKALNOOP___C___RESOLVEALLHANDDICE_B__7_0_OFFSET UNITYSDK_OFFSET(0xC42EBD0)
#define KLCJKALNOOP___C___RESOLVEALLPLAYERSKILLBOARDS_B__5_0_OFFSET UNITYSDK_OFFSET(0xC42EB90)

inline static constexpr unsigned int KLCJKALNOOP___c_TypeDefinitionIndex = 81083;

	class KLCJKALNOOP___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x3DBA0);
		}

		static ::System::Comparison_1<::OKIBCDEFAAM*>** StaticGet___9__5_0()
		{
			return (::System::Comparison_1<::OKIBCDEFAAM*>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x3DBA8);
		}

		static ::System::Comparison_1<::OKIBCDEFAAM*>** StaticGet___9__7_0()
		{
			return (::System::Comparison_1<::OKIBCDEFAAM*>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x3DBB0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KLCJKALNOOP___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLCJKALNOOP___C_CTOR_OFFSET))(this);
		}

		::System::Int32 __ResolveAllPlayerSkillBoards_b__5_0(::OKIBCDEFAAM* a1, ::OKIBCDEFAAM* a2)
		{
			return ((::System::Int32(*)(::PVOID, ::OKIBCDEFAAM*, ::OKIBCDEFAAM*))((::PBYTE)hIl2Cpp + KLCJKALNOOP___C___RESOLVEALLPLAYERSKILLBOARDS_B__5_0_OFFSET))(this, a1, a2);
		}

		::System::Int32 __ResolveAllHandDice_b__7_0(::OKIBCDEFAAM* a1, ::OKIBCDEFAAM* a2)
		{
			return ((::System::Int32(*)(::PVOID, ::OKIBCDEFAAM*, ::OKIBCDEFAAM*))((::PBYTE)hIl2Cpp + KLCJKALNOOP___C___RESOLVEALLHANDDICE_B__7_0_OFFSET))(this, a1, a2);
		}

	};
