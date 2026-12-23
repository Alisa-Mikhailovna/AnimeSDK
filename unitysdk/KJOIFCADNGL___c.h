#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class KJOIFCADNGL;
namespace System { class Object; }

#define KJOIFCADNGL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20A69100)
#define KJOIFCADNGL___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20A69130)
#define KJOIFCADNGL___C___CCTOR_B__43_0_OFFSET UNITYSDK_OFFSET(0x20A69140)

inline static constexpr unsigned int KJOIFCADNGL___c_TypeDefinitionIndex = 35500;

	class KJOIFCADNGL___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x6AB30);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KJOIFCADNGL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJOIFCADNGL___C_CTOR_OFFSET))(this);
		}

		::KJOIFCADNGL* __cctor_b__43_0()
		{
			return ((::KJOIFCADNGL*(*)(::PVOID))((::PBYTE)hIl2Cpp + KJOIFCADNGL___C___CCTOR_B__43_0_OFFSET))(this);
		}

	};
