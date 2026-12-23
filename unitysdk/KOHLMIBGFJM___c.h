#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Exception; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define KOHLMIBGFJM___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC4FDA20)
#define KOHLMIBGFJM___C_CTOR_OFFSET UNITYSDK_OFFSET(0xC4FDA50)
#define KOHLMIBGFJM___C___ONACTIVITYOPENED_B__29_0_OFFSET UNITYSDK_OFFSET(0xC4FDA90)
#define KOHLMIBGFJM___C___ONOPENLEVELSELECTREQUESTED_B__27_0_OFFSET UNITYSDK_OFFSET(0xC4FDA60)

inline static constexpr unsigned int KOHLMIBGFJM___c_TypeDefinitionIndex = 86063;

	class KOHLMIBGFJM___c : public ::System::Object
	{
	public:
		static ::System::Action_1<::System::Exception*>** StaticGet___9__27_0()
		{
			return (::System::Action_1<::System::Exception*>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x4A580);
		}

		static ::System::Action_1<::System::Exception*>** StaticGet___9__29_0()
		{
			return (::System::Action_1<::System::Exception*>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x4A588);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x4A590);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KOHLMIBGFJM___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOHLMIBGFJM___C_CTOR_OFFSET))(this);
		}

		::System::Void __OnOpenLevelSelectRequested_b__27_0(::System::Exception* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Exception*))((::PBYTE)hIl2Cpp + KOHLMIBGFJM___C___ONOPENLEVELSELECTREQUESTED_B__27_0_OFFSET))(this, a1);
		}

		::System::Void __OnActivityOpened_b__29_0(::System::Exception* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Exception*))((::PBYTE)hIl2Cpp + KOHLMIBGFJM___C___ONACTIVITYOPENED_B__29_0_OFFSET))(this, a1);
		}

	};
