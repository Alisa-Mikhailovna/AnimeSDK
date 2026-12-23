#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class KKGMHJNMOID;
class NKIJFPHFJCO;
class POIONNNNCMJ;
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define CCEIJBFAOAI___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E50E0D0)
#define CCEIJBFAOAI___C_CTOR_OFFSET UNITYSDK_OFFSET(0x1E50E110)
#define CCEIJBFAOAI___C__DESTROYALLCHIPPIECES_B__41_0_OFFSET UNITYSDK_OFFSET(0x1E50E170)
#define CCEIJBFAOAI___C__INITPROGRESS_B__35_0_OFFSET UNITYSDK_OFFSET(0x1E50E120)
#define CCEIJBFAOAI___C__INITPROGRESS_B__35_1_OFFSET UNITYSDK_OFFSET(0x1E50E150)

inline static constexpr unsigned int CCEIJBFAOAI___c_TypeDefinitionIndex = 43411;

	class CCEIJBFAOAI___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::NKIJFPHFJCO*, ::System::Boolean>** StaticGet___9__41_0()
		{
			return (::System::Func_2<::NKIJFPHFJCO*, ::System::Boolean>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x50FA0);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x50FA8);
		}

		static ::System::Func_2<::POIONNNNCMJ*, ::KKGMHJNMOID*>** StaticGet___9__35_1()
		{
			return (::System::Func_2<::POIONNNNCMJ*, ::KKGMHJNMOID*>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x50FB0);
		}

		static ::System::Func_2<::POIONNNNCMJ*, ::System::Boolean>** StaticGet___9__35_0()
		{
			return (::System::Func_2<::POIONNNNCMJ*, ::System::Boolean>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x50FB8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CCEIJBFAOAI___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCEIJBFAOAI___C_CTOR_OFFSET))(this);
		}

		::System::Boolean _InitProgress_b__35_0(::POIONNNNCMJ* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::POIONNNNCMJ*))((::PBYTE)hIl2Cpp + CCEIJBFAOAI___C__INITPROGRESS_B__35_0_OFFSET))(this, a1);
		}

		::KKGMHJNMOID* _InitProgress_b__35_1(::POIONNNNCMJ* a1)
		{
			return ((::KKGMHJNMOID*(*)(::PVOID, ::POIONNNNCMJ*))((::PBYTE)hIl2Cpp + CCEIJBFAOAI___C__INITPROGRESS_B__35_1_OFFSET))(this, a1);
		}

		::System::Boolean _DestroyAllChipPieces_b__41_0(::NKIJFPHFJCO* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::NKIJFPHFJCO*))((::PBYTE)hIl2Cpp + CCEIJBFAOAI___C__DESTROYALLCHIPPIECES_B__41_0_OFFSET))(this, a1);
		}

	};
