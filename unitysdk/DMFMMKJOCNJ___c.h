#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class DMFMMKJOCNJ;
namespace System { class Object; }

#define DMFMMKJOCNJ___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20397F50)
#define DMFMMKJOCNJ___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20397F90)
#define DMFMMKJOCNJ___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x20397FA0)

inline static constexpr unsigned int DMFMMKJOCNJ___c_TypeDefinitionIndex = 36453;

	class DMFMMKJOCNJ___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x22040);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DMFMMKJOCNJ___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMFMMKJOCNJ___C_CTOR_OFFSET))(this);
		}

		::DMFMMKJOCNJ* __cctor_b__23_0()
		{
			return ((::DMFMMKJOCNJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + DMFMMKJOCNJ___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
