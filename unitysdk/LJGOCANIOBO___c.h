#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class JPMBBGHLKGK;
namespace System { class Object; }
namespace System { template <typename T> class Comparison_1; }

#define LJGOCANIOBO___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC716340)
#define LJGOCANIOBO___C_CTOR_OFFSET UNITYSDK_OFFSET(0xC716370)
#define LJGOCANIOBO___C__CREATESECTIONS_B__0_0_OFFSET UNITYSDK_OFFSET(0xC716380)

inline static constexpr unsigned int LJGOCANIOBO___c_TypeDefinitionIndex = 87708;

	class LJGOCANIOBO___c : public ::System::Object
	{
	public:
		static ::System::Comparison_1<::JPMBBGHLKGK*>** StaticGet___9__0_0()
		{
			return (::System::Comparison_1<::JPMBBGHLKGK*>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x6CB60);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x6CB68);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LJGOCANIOBO___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJGOCANIOBO___C_CTOR_OFFSET))(this);
		}

		::System::Int32 _CreateSections_b__0_0(::JPMBBGHLKGK* a1, ::JPMBBGHLKGK* a2)
		{
			return ((::System::Int32(*)(::PVOID, ::JPMBBGHLKGK*, ::JPMBBGHLKGK*))((::PBYTE)hIl2Cpp + LJGOCANIOBO___C__CREATESECTIONS_B__0_0_OFFSET))(this, a1, a2);
		}

	};
