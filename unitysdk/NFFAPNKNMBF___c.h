#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class APAMFCKFHLL;
class MMPEJCJEEHO;
class NGBNJKJIDLJ;
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Text { class StringBuilder; }

#define NFFAPNKNMBF___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xCBFDA30)
#define NFFAPNKNMBF___C_CTOR_OFFSET UNITYSDK_OFFSET(0xCBFDA70)
#define NFFAPNKNMBF___C__ABANDONINFINITYRUNASYNC_B__15_0_OFFSET UNITYSDK_OFFSET(0xCBFDDE0)
#define NFFAPNKNMBF___C___APPENDENDARCHIVE_B__12_0_OFFSET UNITYSDK_OFFSET(0xCBFDBB0)
#define NFFAPNKNMBF___C___APPENDENDARCHIVE_B__12_1_OFFSET UNITYSDK_OFFSET(0xCBFDBD0)
#define NFFAPNKNMBF___C___APPENDENDSTATISTICS_B__10_0_OFFSET UNITYSDK_OFFSET(0xCBFDA80)
#define NFFAPNKNMBF___C___APPENDENDSTATISTICS_B__10_1_OFFSET UNITYSDK_OFFSET(0xCBFDAA0)

inline static constexpr unsigned int NFFAPNKNMBF___c_TypeDefinitionIndex = 88343;

	class NFFAPNKNMBF___c : public ::System::Object
	{
	public:
		static ::System::Action_2<::System::Text::StringBuilder*, ::MMPEJCJEEHO*>** StaticGet___9__15_0()
		{
			return (::System::Action_2<::System::Text::StringBuilder*, ::MMPEJCJEEHO*>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x2C780);
		}

		static ::System::Action_2<::System::Text::StringBuilder*, ::APAMFCKFHLL*>** StaticGet___9__10_1()
		{
			return (::System::Action_2<::System::Text::StringBuilder*, ::APAMFCKFHLL*>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x2C788);
		}

		static ::System::Action_2<::System::Text::StringBuilder*, ::System::UInt32>** StaticGet___9__12_0()
		{
			return (::System::Action_2<::System::Text::StringBuilder*, ::System::UInt32>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x2C790);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x2C798);
		}

		static ::System::Action_2<::System::Text::StringBuilder*, ::System::UInt32>** StaticGet___9__10_0()
		{
			return (::System::Action_2<::System::Text::StringBuilder*, ::System::UInt32>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x2C7A0);
		}

		static ::System::Action_2<::System::Text::StringBuilder*, ::NGBNJKJIDLJ*>** StaticGet___9__12_1()
		{
			return (::System::Action_2<::System::Text::StringBuilder*, ::NGBNJKJIDLJ*>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x2C7A8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NFFAPNKNMBF___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFFAPNKNMBF___C_CTOR_OFFSET))(this);
		}

		::System::Void __AppendEndStatistics_b__10_0(::System::Text::StringBuilder* a1, ::System::UInt32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Text::StringBuilder*, ::System::UInt32))((::PBYTE)hIl2Cpp + NFFAPNKNMBF___C___APPENDENDSTATISTICS_B__10_0_OFFSET))(this, a1, a2);
		}

		::System::Void __AppendEndStatistics_b__10_1(::System::Text::StringBuilder* a1, ::APAMFCKFHLL* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Text::StringBuilder*, ::APAMFCKFHLL*))((::PBYTE)hIl2Cpp + NFFAPNKNMBF___C___APPENDENDSTATISTICS_B__10_1_OFFSET))(this, a1, a2);
		}

		::System::Void __AppendEndArchive_b__12_0(::System::Text::StringBuilder* a1, ::System::UInt32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Text::StringBuilder*, ::System::UInt32))((::PBYTE)hIl2Cpp + NFFAPNKNMBF___C___APPENDENDARCHIVE_B__12_0_OFFSET))(this, a1, a2);
		}

		::System::Void __AppendEndArchive_b__12_1(::System::Text::StringBuilder* a1, ::NGBNJKJIDLJ* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Text::StringBuilder*, ::NGBNJKJIDLJ*))((::PBYTE)hIl2Cpp + NFFAPNKNMBF___C___APPENDENDARCHIVE_B__12_1_OFFSET))(this, a1, a2);
		}

		::System::Void _AbandonInfinityRunAsync_b__15_0(::System::Text::StringBuilder* a1, ::MMPEJCJEEHO* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Text::StringBuilder*, ::MMPEJCJEEHO*))((::PBYTE)hIl2Cpp + NFFAPNKNMBF___C__ABANDONINFINITYRUNASYNC_B__15_0_OFFSET))(this, a1, a2);
		}

	};
