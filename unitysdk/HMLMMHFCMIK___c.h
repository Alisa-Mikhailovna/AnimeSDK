#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Action; }
namespace System { class Object; }

#define HMLMMHFCMIK___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x178655F0)
#define HMLMMHFCMIK___C_CTOR_OFFSET UNITYSDK_OFFSET(0x17865630)
#define HMLMMHFCMIK___C___REQUESTOWNERVISIBILITYRESTORERETRY_B__19_0_OFFSET UNITYSDK_OFFSET(0x17865640)
#define HMLMMHFCMIK___C___REQUESTREFRESH_B__22_0_OFFSET UNITYSDK_OFFSET(0x178658E0)

inline static constexpr unsigned int HMLMMHFCMIK___c_TypeDefinitionIndex = 63068;

	class HMLMMHFCMIK___c : public ::System::Object
	{
	public:
		static ::System::Action** StaticGet___9__19_0()
		{
			return (::System::Action**)UnitySDK::FromName("", "<>c")->GetStaticField(0x3B40);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x3B48);
		}

		static ::System::Action** StaticGet___9__22_0()
		{
			return (::System::Action**)UnitySDK::FromName("", "<>c")->GetStaticField(0x3B50);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HMLMMHFCMIK___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMLMMHFCMIK___C_CTOR_OFFSET))(this);
		}

		::System::Void __RequestOwnerVisibilityRestoreRetry_b__19_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMLMMHFCMIK___C___REQUESTOWNERVISIBILITYRESTORERETRY_B__19_0_OFFSET))(this);
		}

		::System::Void __RequestRefresh_b__22_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMLMMHFCMIK___C___REQUESTREFRESH_B__22_0_OFFSET))(this);
		}

	};
