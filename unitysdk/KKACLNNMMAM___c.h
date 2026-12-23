#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class KKACLNNMMAM;
namespace System { class Object; }

#define KKACLNNMMAM___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20A6B280)
#define KKACLNNMMAM___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20A6B2B0)
#define KKACLNNMMAM___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x20A6B2C0)

inline static constexpr unsigned int KKACLNNMMAM___c_TypeDefinitionIndex = 36347;

	class KKACLNNMMAM___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x6AF70);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KKACLNNMMAM___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKACLNNMMAM___C_CTOR_OFFSET))(this);
		}

		::KKACLNNMMAM* __cctor_b__33_0()
		{
			return ((::KKACLNNMMAM*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKACLNNMMAM___C___CCTOR_B__33_0_OFFSET))(this);
		}

	};
