#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class BIHACLHMAKO;
namespace System { class Object; }

#define BIHACLHMAKO___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20006F90)
#define BIHACLHMAKO___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20006FC0)
#define BIHACLHMAKO___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x20006FD0)

inline static constexpr unsigned int BIHACLHMAKO___c_TypeDefinitionIndex = 34962;

	class BIHACLHMAKO___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x42230);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BIHACLHMAKO___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIHACLHMAKO___C_CTOR_OFFSET))(this);
		}

		::BIHACLHMAKO* __cctor_b__23_0()
		{
			return ((::BIHACLHMAKO*(*)(::PVOID))((::PBYTE)hIl2Cpp + BIHACLHMAKO___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
