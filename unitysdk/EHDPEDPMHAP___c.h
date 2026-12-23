#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class EHDPEDPMHAP_ODMAPIJLFKL;
namespace System { class Object; }
namespace System { template <typename T> class Predicate_1; }

#define EHDPEDPMHAP___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x16E93D60)
#define EHDPEDPMHAP___C_CTOR_OFFSET UNITYSDK_OFFSET(0x16E93DA0)
#define EHDPEDPMHAP___C___REMOVEFINISHEDSOURCES_B__7_0_OFFSET UNITYSDK_OFFSET(0x16E93DB0)

inline static constexpr unsigned int EHDPEDPMHAP___c_TypeDefinitionIndex = 82707;

	class EHDPEDPMHAP___c : public ::System::Object
	{
	public:
		static ::System::Predicate_1<::System::Object*>** StaticGet___9__7_0()
		{
			return (::System::Predicate_1<::System::Object*>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x78650);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x78658);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EHDPEDPMHAP___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHDPEDPMHAP___C_CTOR_OFFSET))(this);
		}

		::System::Boolean __RemoveFinishedSources_b__7_0(::EHDPEDPMHAP_ODMAPIJLFKL* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::EHDPEDPMHAP_ODMAPIJLFKL*))((::PBYTE)hIl2Cpp + EHDPEDPMHAP___C___REMOVEFINISHEDSOURCES_B__7_0_OFFSET))(this, a1);
		}

	};
