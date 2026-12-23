#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class MMPJELLKDHH;
namespace System { class Object; }

#define MMPJELLKDHH___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20CAC5F0)
#define MMPJELLKDHH___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20CAC630)
#define MMPJELLKDHH___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x20CAC640)

inline static constexpr unsigned int MMPJELLKDHH___c_TypeDefinitionIndex = 29260;

	class MMPJELLKDHH___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x3DBC0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MMPJELLKDHH___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMPJELLKDHH___C_CTOR_OFFSET))(this);
		}

		::MMPJELLKDHH* __cctor_b__23_0()
		{
			return ((::MMPJELLKDHH*(*)(::PVOID))((::PBYTE)hIl2Cpp + MMPJELLKDHH___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
