#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class KHGFCNNCOGA;
namespace System { class Object; }

#define KHGFCNNCOGA___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20A38B30)
#define KHGFCNNCOGA___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20A38B70)
#define KHGFCNNCOGA___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x20A38B80)

inline static constexpr unsigned int KHGFCNNCOGA___c_TypeDefinitionIndex = 28430;

	class KHGFCNNCOGA___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x67900);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KHGFCNNCOGA___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHGFCNNCOGA___C_CTOR_OFFSET))(this);
		}

		::KHGFCNNCOGA* __cctor_b__28_0()
		{
			return ((::KHGFCNNCOGA*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHGFCNNCOGA___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
