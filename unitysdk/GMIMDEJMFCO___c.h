#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class GMIMDEJMFCO;
namespace System { class Object; }

#define GMIMDEJMFCO___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x206B7730)
#define GMIMDEJMFCO___C_CTOR_OFFSET UNITYSDK_OFFSET(0x206B7760)
#define GMIMDEJMFCO___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x206B7770)

inline static constexpr unsigned int GMIMDEJMFCO___c_TypeDefinitionIndex = 35070;

	class GMIMDEJMFCO___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x47C0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GMIMDEJMFCO___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMIMDEJMFCO___C_CTOR_OFFSET))(this);
		}

		::GMIMDEJMFCO* __cctor_b__28_0()
		{
			return ((::GMIMDEJMFCO*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMIMDEJMFCO___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
