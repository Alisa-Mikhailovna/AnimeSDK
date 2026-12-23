#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define BCKKHDBAENJ___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xBB10270)
#define BCKKHDBAENJ___C_CTOR_OFFSET UNITYSDK_OFFSET(0xBB102B0)
#define BCKKHDBAENJ___C__HASVALUE_B__0_0_OFFSET UNITYSDK_OFFSET(0xBB102C0)
#define BCKKHDBAENJ___C__ISPOSITIVE_B__2_0_OFFSET UNITYSDK_OFFSET(0xBB102F0)

inline static constexpr unsigned int BCKKHDBAENJ___c_TypeDefinitionIndex = 52102;

	class BCKKHDBAENJ___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::System::Int32, ::System::Boolean>** StaticGet___9__2_0()
		{
			return (::System::Func_2<::System::Int32, ::System::Boolean>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x49C80);
		}

		static ::System::Func_2<::RPG::Client::TextID, ::System::Boolean>** StaticGet___9__0_0()
		{
			return (::System::Func_2<::RPG::Client::TextID, ::System::Boolean>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x49C88);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x49C90);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BCKKHDBAENJ___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCKKHDBAENJ___C_CTOR_OFFSET))(this);
		}

		::System::Boolean _HasValue_b__0_0(::RPG::Client::TextID a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::TextID))((::PBYTE)hIl2Cpp + BCKKHDBAENJ___C__HASVALUE_B__0_0_OFFSET))(this, a1);
		}

		::System::Boolean _IsPositive_b__2_0(::System::Int32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BCKKHDBAENJ___C__ISPOSITIVE_B__2_0_OFFSET))(this, a1);
		}

	};
