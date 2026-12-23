#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OAOJJOCIOOA_LeaseKind.h"
#include "unitysdk/OAOJJOCIOOA_OHLLPMIBLAF.h"
#include "unitysdk/RPG/Client/LittleGameSandboxCompletionResult.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
class OAOJJOCIOOA;
namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define OAOJJOCIOOA_JIKFFENCPJL_CTOR_OFFSET UNITYSDK_OFFSET(0xCDF52B0)
#define OAOJJOCIOOA_JIKFFENCPJL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCDF8730)
#define OAOJJOCIOOA_JIKFFENCPJL_GLCBMGMGGDL_OFFSET UNITYSDK_OFFSET(0xCDF8540)
#define OAOJJOCIOOA_JIKFFENCPJL_IIGGDELDPMK_OFFSET UNITYSDK_OFFSET(0xCDF86C0)
#define OAOJJOCIOOA_JIKFFENCPJL_KEPACPGNDFB_OFFSET UNITYSDK_OFFSET(0xCDF8590)

inline static constexpr unsigned int OAOJJOCIOOA_JIKFFENCPJL_TypeDefinitionIndex = 63093;

	class OAOJJOCIOOA_JIKFFENCPJL : public ::System::Object
	{
	public:
		::OAOJJOCIOOA_OHLLPMIBLAF LPOAFLCPHKB; // 0x10
		::System::Func_1<::System::Nullable_1<::RPG::Client::LittleGameSandboxCompletionResult>>* JODJMBKCLDG; // 0x20
		::OAOJJOCIOOA* KFPAHLICBEI; // 0x28
		::System::Func_1<::System::Nullable_1<::RPG::Client::LittleGameSandboxCompletionResult>>* GNMEKCEHDFJ; // 0x30
		::System::String* NKCNGCHLNEI; // 0x38
		::System::Boolean ODGGMJLABGJ; // 0x40
		::System::Byte _padding0[0x3];
		::OAOJJOCIOOA_LeaseKind CMAOAKMIMLA; // 0x44
		::System::Int64 HNIEOFLBFOP; // 0x48
		::System::Void _ctor(::OAOJJOCIOOA* a1, ::OAOJJOCIOOA_LeaseKind a2, ::System::Int64 a3, ::System::String* a4, ::OAOJJOCIOOA_OHLLPMIBLAF a5, ::System::Func_1<::System::Nullable_1<::RPG::Client::LittleGameSandboxCompletionResult>>* a6)
		{
			return ((::System::Void(*)(::PVOID, ::OAOJJOCIOOA*, ::OAOJJOCIOOA_LeaseKind, ::System::Int64, ::System::String*, ::OAOJJOCIOOA_OHLLPMIBLAF, ::System::Func_1<::System::Nullable_1<::RPG::Client::LittleGameSandboxCompletionResult>>*))((::PBYTE)hIl2Cpp + OAOJJOCIOOA_JIKFFENCPJL_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

		::System::Boolean GLCBMGMGGDL(::RPG::Client::LittleGameSandboxCompletionResult a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::LittleGameSandboxCompletionResult))((::PBYTE)hIl2Cpp + OAOJJOCIOOA_JIKFFENCPJL_GLCBMGMGGDL_OFFSET))(this, a1);
		}

		::System::Boolean IIGGDELDPMK(::RPG::Client::LittleGameSandboxCompletionResult a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::LittleGameSandboxCompletionResult))((::PBYTE)hIl2Cpp + OAOJJOCIOOA_JIKFFENCPJL_IIGGDELDPMK_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAOJJOCIOOA_JIKFFENCPJL_DISPOSE_OFFSET))(this);
		}

		static ::System::Boolean KEPACPGNDFB(::System::Func_1<::System::Nullable_1<::RPG::Client::LittleGameSandboxCompletionResult>>* a1, ::RPG::Client::LittleGameSandboxCompletionResult a2)
		{
			return ((::System::Boolean(*)(::System::Func_1<::System::Nullable_1<::RPG::Client::LittleGameSandboxCompletionResult>>*, ::RPG::Client::LittleGameSandboxCompletionResult))((::PBYTE)hIl2Cpp + OAOJJOCIOOA_JIKFFENCPJL_KEPACPGNDFB_OFFSET))(a1, a2);
		}

	};
