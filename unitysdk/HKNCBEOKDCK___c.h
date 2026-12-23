#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class HKNCBEOKDCK;
namespace System { class Object; }

#define HKNCBEOKDCK___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20787D10)
#define HKNCBEOKDCK___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20787D50)
#define HKNCBEOKDCK___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x20787D60)

inline static constexpr unsigned int HKNCBEOKDCK___c_TypeDefinitionIndex = 32031;

	class HKNCBEOKDCK___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x21510);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HKNCBEOKDCK___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKNCBEOKDCK___C_CTOR_OFFSET))(this);
		}

		::HKNCBEOKDCK* __cctor_b__23_0()
		{
			return ((::HKNCBEOKDCK*(*)(::PVOID))((::PBYTE)hIl2Cpp + HKNCBEOKDCK___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
