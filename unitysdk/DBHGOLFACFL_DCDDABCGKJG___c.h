#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FKKIAHNJCBC;
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define DBHGOLFACFL_DCDDABCGKJG___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF5D4F70)
#define DBHGOLFACFL_DCDDABCGKJG___C_CTOR_OFFSET UNITYSDK_OFFSET(0xF5D4FB0)
#define DBHGOLFACFL_DCDDABCGKJG___C__CREATE_B__3_1_OFFSET UNITYSDK_OFFSET(0xF5D4FC0)
#define DBHGOLFACFL_DCDDABCGKJG___C__CREATE_B__3_2_OFFSET UNITYSDK_OFFSET(0xF5D4FE0)

inline static constexpr unsigned int DBHGOLFACFL_DCDDABCGKJG___c_TypeDefinitionIndex = 84124;

	class DBHGOLFACFL_DCDDABCGKJG___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::FKKIAHNJCBC*, ::System::Boolean>** StaticGet___9__3_1()
		{
			return (::System::Func_2<::FKKIAHNJCBC*, ::System::Boolean>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x1FE30);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x1FE38);
		}

		static ::System::Func_2<::FKKIAHNJCBC*, ::System::UInt32>** StaticGet___9__3_2()
		{
			return (::System::Func_2<::FKKIAHNJCBC*, ::System::UInt32>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x1FE40);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DBHGOLFACFL_DCDDABCGKJG___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBHGOLFACFL_DCDDABCGKJG___C_CTOR_OFFSET))(this);
		}

		::System::Boolean _Create_b__3_1(::FKKIAHNJCBC* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::FKKIAHNJCBC*))((::PBYTE)hIl2Cpp + DBHGOLFACFL_DCDDABCGKJG___C__CREATE_B__3_1_OFFSET))(this, a1);
		}

		::System::UInt32 _Create_b__3_2(::FKKIAHNJCBC* a1)
		{
			return ((::System::UInt32(*)(::PVOID, ::FKKIAHNJCBC*))((::PBYTE)hIl2Cpp + DBHGOLFACFL_DCDDABCGKJG___C__CREATE_B__3_2_OFFSET))(this, a1);
		}

	};
