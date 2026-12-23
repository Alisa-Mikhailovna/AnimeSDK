#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class EANJILGOKBE;
class IOIIFAENPNH;
namespace System { class Object; }
namespace System { template <typename T> class Comparison_1; }

#define FAOGNFIIOBL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x17078050)
#define FAOGNFIIOBL___C_CTOR_OFFSET UNITYSDK_OFFSET(0x17078080)
#define FAOGNFIIOBL___C___TRYADDSHOWDATA_B__10_0_OFFSET UNITYSDK_OFFSET(0x170780D0)
#define FAOGNFIIOBL___C___UPDATEENTITYMODIFIERLIST_B__6_0_OFFSET UNITYSDK_OFFSET(0x17078090)
#define FAOGNFIIOBL___C___UPDATEENTITYMODIFIERLIST_B__6_1_OFFSET UNITYSDK_OFFSET(0x170780B0)

inline static constexpr unsigned int FAOGNFIIOBL___c_TypeDefinitionIndex = 75318;

	class FAOGNFIIOBL___c : public ::System::Object
	{
	public:
		static ::System::Comparison_1<::IOIIFAENPNH*>** StaticGet___9__10_0()
		{
			return (::System::Comparison_1<::IOIIFAENPNH*>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x1BD30);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x1BD38);
		}

		static ::System::Comparison_1<::EANJILGOKBE*>** StaticGet___9__6_1()
		{
			return (::System::Comparison_1<::EANJILGOKBE*>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x1BD40);
		}

		static ::System::Comparison_1<::EANJILGOKBE*>** StaticGet___9__6_0()
		{
			return (::System::Comparison_1<::EANJILGOKBE*>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x1BD48);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FAOGNFIIOBL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAOGNFIIOBL___C_CTOR_OFFSET))(this);
		}

		::System::Int32 __UpdateEntityModifierList_b__6_0(::EANJILGOKBE* a1, ::EANJILGOKBE* a2)
		{
			return ((::System::Int32(*)(::PVOID, ::EANJILGOKBE*, ::EANJILGOKBE*))((::PBYTE)hIl2Cpp + FAOGNFIIOBL___C___UPDATEENTITYMODIFIERLIST_B__6_0_OFFSET))(this, a1, a2);
		}

		::System::Int32 __UpdateEntityModifierList_b__6_1(::EANJILGOKBE* a1, ::EANJILGOKBE* a2)
		{
			return ((::System::Int32(*)(::PVOID, ::EANJILGOKBE*, ::EANJILGOKBE*))((::PBYTE)hIl2Cpp + FAOGNFIIOBL___C___UPDATEENTITYMODIFIERLIST_B__6_1_OFFSET))(this, a1, a2);
		}

		::System::Int32 __TryAddShowData_b__10_0(::IOIIFAENPNH* a1, ::IOIIFAENPNH* a2)
		{
			return ((::System::Int32(*)(::PVOID, ::IOIIFAENPNH*, ::IOIIFAENPNH*))((::PBYTE)hIl2Cpp + FAOGNFIIOBL___C___TRYADDSHOWDATA_B__10_0_OFFSET))(this, a1, a2);
		}

	};
