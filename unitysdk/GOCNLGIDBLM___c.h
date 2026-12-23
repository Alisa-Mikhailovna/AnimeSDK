#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class GOCNLGIDBLM;
namespace System { class Object; }

#define GOCNLGIDBLM___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x206CF800)
#define GOCNLGIDBLM___C_CTOR_OFFSET UNITYSDK_OFFSET(0x206CF840)
#define GOCNLGIDBLM___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x206CF850)

inline static constexpr unsigned int GOCNLGIDBLM___c_TypeDefinitionIndex = 36070;

	class GOCNLGIDBLM___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x7320);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GOCNLGIDBLM___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOCNLGIDBLM___C_CTOR_OFFSET))(this);
		}

		::GOCNLGIDBLM* __cctor_b__28_0()
		{
			return ((::GOCNLGIDBLM*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOCNLGIDBLM___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
