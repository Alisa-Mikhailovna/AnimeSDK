#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class MFGKIMMBHEN;
namespace System { class Object; }

#define MFGKIMMBHEN___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20C45FD0)
#define MFGKIMMBHEN___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20C46010)
#define MFGKIMMBHEN___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x20C46020)

inline static constexpr unsigned int MFGKIMMBHEN___c_TypeDefinitionIndex = 31363;

	class MFGKIMMBHEN___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x31EF0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MFGKIMMBHEN___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFGKIMMBHEN___C_CTOR_OFFSET))(this);
		}

		::MFGKIMMBHEN* __cctor_b__23_0()
		{
			return ((::MFGKIMMBHEN*(*)(::PVOID))((::PBYTE)hIl2Cpp + MFGKIMMBHEN___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
