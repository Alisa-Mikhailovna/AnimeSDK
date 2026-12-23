#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client::LittleGame::ChimeraDuel { class ChimeraDuelChimeraCache; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define OPMNMIEBEKI___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD0BF4F0)
#define OPMNMIEBEKI___C_CTOR_OFFSET UNITYSDK_OFFSET(0xD0BF530)
#define OPMNMIEBEKI___C__SELECTENTITYIDS_B__4_0_OFFSET UNITYSDK_OFFSET(0xD0BF540)
#define OPMNMIEBEKI___C__SELECTENTITYIDS_B__4_1_OFFSET UNITYSDK_OFFSET(0xD0BF560)
#define OPMNMIEBEKI___C__SELECTENTITYIDS_B__4_3_OFFSET UNITYSDK_OFFSET(0xD0BF580)

inline static constexpr unsigned int OPMNMIEBEKI___c_TypeDefinitionIndex = 81961;

	class OPMNMIEBEKI___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*, ::System::Int32>** StaticGet___9__4_3()
		{
			return (::System::Func_2<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*, ::System::Int32>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x76D30);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x76D38);
		}

		static ::System::Func_2<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*, ::System::Int32>** StaticGet___9__4_0()
		{
			return (::System::Func_2<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*, ::System::Int32>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x76D40);
		}

		static ::System::Func_2<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*, ::System::Int32>** StaticGet___9__4_1()
		{
			return (::System::Func_2<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*, ::System::Int32>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x76D48);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OPMNMIEBEKI___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPMNMIEBEKI___C_CTOR_OFFSET))(this);
		}

		::System::Int32 _SelectEntityIDs_b__4_0(::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache* a1)
		{
			return ((::System::Int32(*)(::PVOID, ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*))((::PBYTE)hIl2Cpp + OPMNMIEBEKI___C__SELECTENTITYIDS_B__4_0_OFFSET))(this, a1);
		}

		::System::Int32 _SelectEntityIDs_b__4_1(::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache* a1)
		{
			return ((::System::Int32(*)(::PVOID, ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*))((::PBYTE)hIl2Cpp + OPMNMIEBEKI___C__SELECTENTITYIDS_B__4_1_OFFSET))(this, a1);
		}

		::System::Int32 _SelectEntityIDs_b__4_3(::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache* a1)
		{
			return ((::System::Int32(*)(::PVOID, ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*))((::PBYTE)hIl2Cpp + OPMNMIEBEKI___C__SELECTENTITYIDS_B__4_3_OFFSET))(this, a1);
		}

	};
