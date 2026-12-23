#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class PFGCMKIJBBH;
namespace System { class Object; }

#define PFGCMKIJBBH___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x200B9C40)
#define PFGCMKIJBBH___C_CTOR_OFFSET UNITYSDK_OFFSET(0x200B9C80)
#define PFGCMKIJBBH___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x200B9C90)

inline static constexpr unsigned int PFGCMKIJBBH___c_TypeDefinitionIndex = 31080;

	class PFGCMKIJBBH___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x19680);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PFGCMKIJBBH___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFGCMKIJBBH___C_CTOR_OFFSET))(this);
		}

		::PFGCMKIJBBH* __cctor_b__23_0()
		{
			return ((::PFGCMKIJBBH*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFGCMKIJBBH___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
