#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FBBOKKLGKGL;
namespace System { class Object; }

#define FBBOKKLGKGL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x204E5D10)
#define FBBOKKLGKGL___C_CTOR_OFFSET UNITYSDK_OFFSET(0x204E5D40)
#define FBBOKKLGKGL___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x204E5D50)

inline static constexpr unsigned int FBBOKKLGKGL___c_TypeDefinitionIndex = 35306;

	class FBBOKKLGKGL___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x45B20);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FBBOKKLGKGL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBBOKKLGKGL___C_CTOR_OFFSET))(this);
		}

		::FBBOKKLGKGL* __cctor_b__33_0()
		{
			return ((::FBBOKKLGKGL*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBBOKKLGKGL___C___CCTOR_B__33_0_OFFSET))(this);
		}

	};
