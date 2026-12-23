#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class FLAMBPKHGEA;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define GDOKHHFLAMN___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x17446EB0)
#define GDOKHHFLAMN___C_CTOR_OFFSET UNITYSDK_OFFSET(0x17446EF0)
#define GDOKHHFLAMN___C___BUILDSTREAM_B__20_0_OFFSET UNITYSDK_OFFSET(0x17446F00)
#define GDOKHHFLAMN___C___BUILDSTREAM_B__20_1_OFFSET UNITYSDK_OFFSET(0x17446F50)
#define GDOKHHFLAMN___C___BUILDSTREAM_B__20_2_OFFSET UNITYSDK_OFFSET(0x17446FA0)
#define GDOKHHFLAMN___C___BUILDSTREAM_B__20_3_OFFSET UNITYSDK_OFFSET(0x17447030)

inline static constexpr unsigned int GDOKHHFLAMN___c_TypeDefinitionIndex = 87937;

	class GDOKHHFLAMN___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::FLAMBPKHGEA*, ::System::UInt32>** StaticGet___9__20_3()
		{
			return (::System::Func_2<::FLAMBPKHGEA*, ::System::UInt32>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x57A80);
		}

		static ::System::Func_2<::FLAMBPKHGEA*, ::RPG::Client::TextID>** StaticGet___9__20_0()
		{
			return (::System::Func_2<::FLAMBPKHGEA*, ::RPG::Client::TextID>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x57A88);
		}

		static ::System::Func_3<::FLAMBPKHGEA*, ::System::Boolean, ::System::String*>** StaticGet___9__20_2()
		{
			return (::System::Func_3<::FLAMBPKHGEA*, ::System::Boolean, ::System::String*>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x57A90);
		}

		static ::System::Func_2<::FLAMBPKHGEA*, ::RPG::Client::TextID>** StaticGet___9__20_1()
		{
			return (::System::Func_2<::FLAMBPKHGEA*, ::RPG::Client::TextID>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x57A98);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x57AA0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GDOKHHFLAMN___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDOKHHFLAMN___C_CTOR_OFFSET))(this);
		}

		::RPG::Client::TextID __BuildStream_b__20_0(::FLAMBPKHGEA* a1)
		{
			return ((::RPG::Client::TextID(*)(::PVOID, ::FLAMBPKHGEA*))((::PBYTE)hIl2Cpp + GDOKHHFLAMN___C___BUILDSTREAM_B__20_0_OFFSET))(this, a1);
		}

		::RPG::Client::TextID __BuildStream_b__20_1(::FLAMBPKHGEA* a1)
		{
			return ((::RPG::Client::TextID(*)(::PVOID, ::FLAMBPKHGEA*))((::PBYTE)hIl2Cpp + GDOKHHFLAMN___C___BUILDSTREAM_B__20_1_OFFSET))(this, a1);
		}

		::System::String* __BuildStream_b__20_2(::FLAMBPKHGEA* a1, ::System::Boolean a2)
		{
			return ((::System::String*(*)(::PVOID, ::FLAMBPKHGEA*, ::System::Boolean))((::PBYTE)hIl2Cpp + GDOKHHFLAMN___C___BUILDSTREAM_B__20_2_OFFSET))(this, a1, a2);
		}

		::System::UInt32 __BuildStream_b__20_3(::FLAMBPKHGEA* a1)
		{
			return ((::System::UInt32(*)(::PVOID, ::FLAMBPKHGEA*))((::PBYTE)hIl2Cpp + GDOKHHFLAMN___C___BUILDSTREAM_B__20_3_OFFSET))(this, a1);
		}

	};
