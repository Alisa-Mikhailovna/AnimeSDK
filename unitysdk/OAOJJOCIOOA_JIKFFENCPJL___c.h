#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGameSandboxCompletionResult.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }
namespace System { template <typename T> class Func_1; }

#define OAOJJOCIOOA_JIKFFENCPJL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xCDF8950)
#define OAOJJOCIOOA_JIKFFENCPJL___C_CTOR_OFFSET UNITYSDK_OFFSET(0xCDF8990)
#define OAOJJOCIOOA_JIKFFENCPJL___C__DISPOSE_B__11_0_OFFSET UNITYSDK_OFFSET(0xCDF89A0)

inline static constexpr unsigned int OAOJJOCIOOA_JIKFFENCPJL___c_TypeDefinitionIndex = 63094;

	class OAOJJOCIOOA_JIKFFENCPJL___c : public ::System::Object
	{
	public:
		static ::System::Func_1<::System::Nullable_1<::RPG::Client::LittleGameSandboxCompletionResult>>** StaticGet___9__11_0()
		{
			return (::System::Func_1<::System::Nullable_1<::RPG::Client::LittleGameSandboxCompletionResult>>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x4FDB0);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x4FDB8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OAOJJOCIOOA_JIKFFENCPJL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAOJJOCIOOA_JIKFFENCPJL___C_CTOR_OFFSET))(this);
		}

		::System::Nullable_1<::RPG::Client::LittleGameSandboxCompletionResult> _Dispose_b__11_0()
		{
			return ((::System::Nullable_1<::RPG::Client::LittleGameSandboxCompletionResult>(*)(::PVOID))((::PBYTE)hIl2Cpp + OAOJJOCIOOA_JIKFFENCPJL___C__DISPOSE_B__11_0_OFFSET))(this);
		}

	};
