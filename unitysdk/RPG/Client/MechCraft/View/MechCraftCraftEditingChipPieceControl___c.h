#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class IALBJEGDCFI_OADCCJFBFFF;
namespace R3 { template <typename T> class Observable_1; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xEA39450)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL___C_CTOR_OFFSET UNITYSDK_OFFSET(0xEA39490)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL___C___BIND_B__24_0_OFFSET UNITYSDK_OFFSET(0xEA394A0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL___C___BIND_B__24_1_OFFSET UNITYSDK_OFFSET(0xEA394B0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL___C___BIND_B__24_2_OFFSET UNITYSDK_OFFSET(0xEA39520)

namespace RPG::Client::MechCraft::View
{
	inline static constexpr unsigned int MechCraftCraftEditingChipPieceControl___c_TypeDefinitionIndex = 84579;

	class MechCraftCraftEditingChipPieceControl___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("RPG.Client.MechCraft.View", "<>c")->GetStaticField(0x5EB00);
		}

		static ::System::Func_2<::System::Object*, ::System::Boolean>** StaticGet___9__24_0()
		{
			return (::System::Func_2<::System::Object*, ::System::Boolean>**)UnitySDK::FromName("RPG.Client.MechCraft.View", "<>c")->GetStaticField(0x5EB08);
		}

		static ::System::Func_2<::System::Object*, ::System::Boolean>** StaticGet___9__24_1()
		{
			return (::System::Func_2<::System::Object*, ::System::Boolean>**)UnitySDK::FromName("RPG.Client.MechCraft.View", "<>c")->GetStaticField(0x5EB10);
		}

		static ::System::Func_2<::System::Object*, ::R3::Observable_1<::System::Boolean>*>** StaticGet___9__24_2()
		{
			return (::System::Func_2<::System::Object*, ::R3::Observable_1<::System::Boolean>*>**)UnitySDK::FromName("RPG.Client.MechCraft.View", "<>c")->GetStaticField(0x5EB18);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL___C_CTOR_OFFSET))(this);
		}

		::System::Boolean __Bind_b__24_0(::IALBJEGDCFI_OADCCJFBFFF* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::IALBJEGDCFI_OADCCJFBFFF*))((::PBYTE)hIl2Cpp + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL___C___BIND_B__24_0_OFFSET))(this, a1);
		}

		::System::Boolean __Bind_b__24_1(::IALBJEGDCFI_OADCCJFBFFF* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::IALBJEGDCFI_OADCCJFBFFF*))((::PBYTE)hIl2Cpp + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL___C___BIND_B__24_1_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* __Bind_b__24_2(::IALBJEGDCFI_OADCCJFBFFF* a1)
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID, ::IALBJEGDCFI_OADCCJFBFFF*))((::PBYTE)hIl2Cpp + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL___C___BIND_B__24_2_OFFSET))(this, a1);
		}

	};
}
