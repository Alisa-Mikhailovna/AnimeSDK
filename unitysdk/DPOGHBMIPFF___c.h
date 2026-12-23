#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class DPOGHBMIPFF;
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }

#define DPOGHBMIPFF___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x144F3370)
#define DPOGHBMIPFF___C_CTOR_OFFSET UNITYSDK_OFFSET(0x144F33A0)
#define DPOGHBMIPFF___C__INITIALIZE_B__2_0_OFFSET UNITYSDK_OFFSET(0x144F33B0)
#define DPOGHBMIPFF___C__INITIALIZE_B__2_1_OFFSET UNITYSDK_OFFSET(0x144F3410)
#define DPOGHBMIPFF___C___INITTIMESCALEENTITY_B__5_0_OFFSET UNITYSDK_OFFSET(0x144F3470)

inline static constexpr unsigned int DPOGHBMIPFF___c_TypeDefinitionIndex = 80746;

	class DPOGHBMIPFF___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x63F10);
		}

		static ::System::Action_1<::DPOGHBMIPFF*>** StaticGet___9__2_1()
		{
			return (::System::Action_1<::DPOGHBMIPFF*>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x63F18);
		}

		static ::System::Action_1<::DPOGHBMIPFF*>** StaticGet___9__2_0()
		{
			return (::System::Action_1<::DPOGHBMIPFF*>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x63F20);
		}

		static ::System::Action_2<::DPOGHBMIPFF*, ::System::Int32>** StaticGet___9__5_0()
		{
			return (::System::Action_2<::DPOGHBMIPFF*, ::System::Int32>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x63F28);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DPOGHBMIPFF___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPOGHBMIPFF___C_CTOR_OFFSET))(this);
		}

		::System::Void _Initialize_b__2_0(::DPOGHBMIPFF* a1)
		{
			return ((::System::Void(*)(::PVOID, ::DPOGHBMIPFF*))((::PBYTE)hIl2Cpp + DPOGHBMIPFF___C__INITIALIZE_B__2_0_OFFSET))(this, a1);
		}

		::System::Void _Initialize_b__2_1(::DPOGHBMIPFF* a1)
		{
			return ((::System::Void(*)(::PVOID, ::DPOGHBMIPFF*))((::PBYTE)hIl2Cpp + DPOGHBMIPFF___C__INITIALIZE_B__2_1_OFFSET))(this, a1);
		}

		::System::Void __InitTimeScaleEntity_b__5_0(::DPOGHBMIPFF* a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::DPOGHBMIPFF*, ::System::Int32))((::PBYTE)hIl2Cpp + DPOGHBMIPFF___C___INITTIMESCALEENTITY_B__5_0_OFFSET))(this, a1, a2);
		}

	};
