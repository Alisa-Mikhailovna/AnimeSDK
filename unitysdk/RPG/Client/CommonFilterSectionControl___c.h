#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class DFCBEJGNMNI;
class OHFMIODPJFG;
namespace ObservableCollections { template <typename T> class ObservableList_1; }
namespace R3 { template <typename T> class Observable_1; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define RPG_CLIENT_COMMONFILTERSECTIONCONTROL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDE5A690)
#define RPG_CLIENT_COMMONFILTERSECTIONCONTROL___C_CTOR_OFFSET UNITYSDK_OFFSET(0xDE5A6D0)
#define RPG_CLIENT_COMMONFILTERSECTIONCONTROL___C___BINDING_B__3_0_OFFSET UNITYSDK_OFFSET(0xDE5A6E0)
#define RPG_CLIENT_COMMONFILTERSECTIONCONTROL___C___BINDTITLE_B__4_0_OFFSET UNITYSDK_OFFSET(0xDE5A7F0)
#define RPG_CLIENT_COMMONFILTERSECTIONCONTROL___C___BINDTITLE_B__4_1_OFFSET UNITYSDK_OFFSET(0xDE5AA00)

namespace RPG::Client
{
	inline static constexpr unsigned int CommonFilterSectionControl___c_TypeDefinitionIndex = 62537;

	class CommonFilterSectionControl___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::DFCBEJGNMNI*, ::R3::Observable_1<::RPG::Client::TextID>*>** StaticGet___9__4_1()
		{
			return (::System::Func_2<::DFCBEJGNMNI*, ::R3::Observable_1<::RPG::Client::TextID>*>**)UnitySDK::FromName("RPG.Client", "<>c")->GetStaticField(0x24850);
		}

		static ::System::Func_2<::DFCBEJGNMNI*, ::R3::Observable_1<::System::Boolean>*>** StaticGet___9__4_0()
		{
			return (::System::Func_2<::DFCBEJGNMNI*, ::R3::Observable_1<::System::Boolean>*>**)UnitySDK::FromName("RPG.Client", "<>c")->GetStaticField(0x24858);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("RPG.Client", "<>c")->GetStaticField(0x24860);
		}

		static ::System::Func_2<::DFCBEJGNMNI*, ::ObservableCollections::ObservableList_1<::OHFMIODPJFG*>*>** StaticGet___9__3_0()
		{
			return (::System::Func_2<::DFCBEJGNMNI*, ::ObservableCollections::ObservableList_1<::OHFMIODPJFG*>*>**)UnitySDK::FromName("RPG.Client", "<>c")->GetStaticField(0x24868);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_COMMONFILTERSECTIONCONTROL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_COMMONFILTERSECTIONCONTROL___C_CTOR_OFFSET))(this);
		}

		::ObservableCollections::ObservableList_1<::OHFMIODPJFG*>* __Binding_b__3_0(::DFCBEJGNMNI* a1)
		{
			return ((::ObservableCollections::ObservableList_1<::OHFMIODPJFG*>*(*)(::PVOID, ::DFCBEJGNMNI*))((::PBYTE)hIl2Cpp + RPG_CLIENT_COMMONFILTERSECTIONCONTROL___C___BINDING_B__3_0_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* __BindTitle_b__4_0(::DFCBEJGNMNI* a1)
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID, ::DFCBEJGNMNI*))((::PBYTE)hIl2Cpp + RPG_CLIENT_COMMONFILTERSECTIONCONTROL___C___BINDTITLE_B__4_0_OFFSET))(this, a1);
		}

		::R3::Observable_1<::RPG::Client::TextID>* __BindTitle_b__4_1(::DFCBEJGNMNI* a1)
		{
			return ((::R3::Observable_1<::RPG::Client::TextID>*(*)(::PVOID, ::DFCBEJGNMNI*))((::PBYTE)hIl2Cpp + RPG_CLIENT_COMMONFILTERSECTIONCONTROL___C___BINDTITLE_B__4_1_OFFSET))(this, a1);
		}

	};
}
