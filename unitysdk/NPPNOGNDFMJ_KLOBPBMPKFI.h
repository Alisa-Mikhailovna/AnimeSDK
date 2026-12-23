#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LockSource.h"
#include "unitysdk/System/Object.h"
class NPPNOGNDFMJ_KLOBPBMPKFI;

#define NPPNOGNDFMJ_KLOBPBMPKFI_CCTOR_OFFSET UNITYSDK_OFFSET(0xCDD5A90)
#define NPPNOGNDFMJ_KLOBPBMPKFI_CTOR_OFFSET UNITYSDK_OFFSET(0xCDD59D0)
#define NPPNOGNDFMJ_KLOBPBMPKFI_EQUALS_OFFSET UNITYSDK_OFFSET(0xCDD59E0)
#define NPPNOGNDFMJ_KLOBPBMPKFI_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xCDD5A40)

inline static constexpr unsigned int NPPNOGNDFMJ_KLOBPBMPKFI_TypeDefinitionIndex = 63024;

	class NPPNOGNDFMJ_KLOBPBMPKFI : public ::System::Object
	{
	public:
		static ::NPPNOGNDFMJ_KLOBPBMPKFI** StaticGet_FMJPMFEDIJL()
		{
			return (::NPPNOGNDFMJ_KLOBPBMPKFI**)UnitySDK::FromName("", "KLOBPBMPKFI")->GetStaticField(0x4D520);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPPNOGNDFMJ_KLOBPBMPKFI_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NPPNOGNDFMJ_KLOBPBMPKFI_CCTOR_OFFSET))();
		}

		::System::Boolean Equals(::RPG::Client::LockSource a1, ::RPG::Client::LockSource a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::LockSource, ::RPG::Client::LockSource))((::PBYTE)hIl2Cpp + NPPNOGNDFMJ_KLOBPBMPKFI_EQUALS_OFFSET))(this, a1, a2);
		}

		::System::Int32 GetHashCode(::RPG::Client::LockSource a1)
		{
			return ((::System::Int32(*)(::PVOID, ::RPG::Client::LockSource))((::PBYTE)hIl2Cpp + NPPNOGNDFMJ_KLOBPBMPKFI_GETHASHCODE_OFFSET))(this, a1);
		}

	};
