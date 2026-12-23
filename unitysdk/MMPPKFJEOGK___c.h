#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class MMPPKFJEOGK;
namespace System { class Object; }

#define MMPPKFJEOGK___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20CACF00)
#define MMPPKFJEOGK___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20CACF40)
#define MMPPKFJEOGK___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x20CACF50)

inline static constexpr unsigned int MMPPKFJEOGK___c_TypeDefinitionIndex = 29688;

	class MMPPKFJEOGK___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x3DC80);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MMPPKFJEOGK___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMPPKFJEOGK___C_CTOR_OFFSET))(this);
		}

		::MMPPKFJEOGK* __cctor_b__23_0()
		{
			return ((::MMPPKFJEOGK*(*)(::PVOID))((::PBYTE)hIl2Cpp + MMPPKFJEOGK___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
