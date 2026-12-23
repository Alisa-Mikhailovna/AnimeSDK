#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class AEBOHHAHKCI_NEIKPAKPDPL;
namespace System { class Object; }

#define AEBOHHAHKCI_NEIKPAKPDPL_CCTOR_OFFSET UNITYSDK_OFFSET(0xDA816A0)
#define AEBOHHAHKCI_NEIKPAKPDPL_CTOR_OFFSET UNITYSDK_OFFSET(0xDA81690)
#define AEBOHHAHKCI_NEIKPAKPDPL_EQUALS_OFFSET UNITYSDK_OFFSET(0xDA815E0)
#define AEBOHHAHKCI_NEIKPAKPDPL_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xDA81640)

inline static constexpr unsigned int AEBOHHAHKCI_NEIKPAKPDPL_TypeDefinitionIndex = 82625;

	class AEBOHHAHKCI_NEIKPAKPDPL : public ::System::Object
	{
	public:
		static ::AEBOHHAHKCI_NEIKPAKPDPL** StaticGet_FMJPMFEDIJL()
		{
			return (::AEBOHHAHKCI_NEIKPAKPDPL**)UnitySDK::FromName("", "NEIKPAKPDPL")->GetStaticField(0x22610);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEBOHHAHKCI_NEIKPAKPDPL_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AEBOHHAHKCI_NEIKPAKPDPL_CCTOR_OFFSET))();
		}

		::System::Boolean Equals(::System::Object* a1, ::System::Object* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + AEBOHHAHKCI_NEIKPAKPDPL_EQUALS_OFFSET))(this, a1, a2);
		}

		::System::Int32 GetHashCode(::System::Object* a1)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + AEBOHHAHKCI_NEIKPAKPDPL_GETHASHCODE_OFFSET))(this, a1);
		}

	};
