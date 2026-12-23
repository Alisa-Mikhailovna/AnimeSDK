#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class HOLOFJGPNGL;
namespace System { class Object; }

#define HOLOFJGPNGL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x207C0D20)
#define HOLOFJGPNGL___C_CTOR_OFFSET UNITYSDK_OFFSET(0x207C0D50)
#define HOLOFJGPNGL___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x207C0D60)

inline static constexpr unsigned int HOLOFJGPNGL___c_TypeDefinitionIndex = 35795;

	class HOLOFJGPNGL___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x27090);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HOLOFJGPNGL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOLOFJGPNGL___C_CTOR_OFFSET))(this);
		}

		::HOLOFJGPNGL* __cctor_b__28_0()
		{
			return ((::HOLOFJGPNGL*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOLOFJGPNGL___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
