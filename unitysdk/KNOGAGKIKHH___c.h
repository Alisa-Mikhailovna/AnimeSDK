#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class KNOGAGKIKHH;
namespace System { class Object; }

#define KNOGAGKIKHH___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20ABFFF0)
#define KNOGAGKIKHH___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20AC0030)
#define KNOGAGKIKHH___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x20AC0040)

inline static constexpr unsigned int KNOGAGKIKHH___c_TypeDefinitionIndex = 28142;

	class KNOGAGKIKHH___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x5450);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KNOGAGKIKHH___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNOGAGKIKHH___C_CTOR_OFFSET))(this);
		}

		::KNOGAGKIKHH* __cctor_b__23_0()
		{
			return ((::KNOGAGKIKHH*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNOGAGKIKHH___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
