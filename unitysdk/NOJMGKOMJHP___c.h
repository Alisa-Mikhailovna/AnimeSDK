#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class NOJMGKOMJHP;
namespace System { class Object; }

#define NOJMGKOMJHP___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FF45080)
#define NOJMGKOMJHP___C_CTOR_OFFSET UNITYSDK_OFFSET(0x1FF450C0)
#define NOJMGKOMJHP___C___CCTOR_B__43_0_OFFSET UNITYSDK_OFFSET(0x1FF450D0)

inline static constexpr unsigned int NOJMGKOMJHP___c_TypeDefinitionIndex = 29250;

	class NOJMGKOMJHP___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x5F170);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NOJMGKOMJHP___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOJMGKOMJHP___C_CTOR_OFFSET))(this);
		}

		::NOJMGKOMJHP* __cctor_b__43_0()
		{
			return ((::NOJMGKOMJHP*(*)(::PVOID))((::PBYTE)hIl2Cpp + NOJMGKOMJHP___C___CCTOR_B__43_0_OFFSET))(this);
		}

	};
