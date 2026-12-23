#pragma once
#include "unitysdk/unitysdk.h"
class DBCNNLBBPGM;
class NGFHCJIAOLH;
namespace RPG::GameCore { class TaskContext; }

#define DLCCMDJFHPE_CTOR_OFFSET UNITYSDK_OFFSET(0x11666DA0)
#define DLCCMDJFHPE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x116673F0)
#define DLCCMDJFHPE_EIOLLLILBMJ_OFFSET UNITYSDK_OFFSET(0x11667170)
#define DLCCMDJFHPE_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x11666E20)
#define DLCCMDJFHPE_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x116673A0)

inline static constexpr unsigned int DLCCMDJFHPE_TypeDefinitionIndex = 54905;

	class DLCCMDJFHPE
	{
	public:
		::NGFHCJIAOLH* CKCHKBCBNIJ; // 0x28
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::DBCNNLBBPGM* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::DBCNNLBBPGM*))((::PBYTE)hIl2Cpp + DLCCMDJFHPE_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLCCMDJFHPE_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void OnTaskReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLCCMDJFHPE_ONTASKRESET_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLCCMDJFHPE_DISPOSE_OFFSET))(this);
		}

		::System::UInt32 EIOLLLILBMJ()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + DLCCMDJFHPE_EIOLLLILBMJ_OFFSET))(this);
		}

	};
