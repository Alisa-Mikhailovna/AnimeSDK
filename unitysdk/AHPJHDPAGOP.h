#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GELIALJDFBL.h"
class LNHDPDCGLAG;
namespace RPG::Client { class CameraBlendCurve; }
namespace RPG::GameCore { class AdvNpcFollowPlayer; }
namespace RPG::GameCore { class TaskContext; }

#define AHPJHDPAGOP_BEPBDGBNNBC_OFFSET UNITYSDK_OFFSET(0xF5969C0)
#define AHPJHDPAGOP_CTOR_OFFSET UNITYSDK_OFFSET(0xF595EB0)
#define AHPJHDPAGOP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF596380)
#define AHPJHDPAGOP_EOIBMFKIIHL_OFFSET UNITYSDK_OFFSET(0xF596810)
#define AHPJHDPAGOP_MHHDKCPGOJI_OFFSET UNITYSDK_OFFSET(0xF596660)
#define AHPJHDPAGOP_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xF596540)
#define AHPJHDPAGOP_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xF5968E0)
#define AHPJHDPAGOP_TICK_OFFSET UNITYSDK_OFFSET(0xF596460)

inline static constexpr unsigned int AHPJHDPAGOP_TypeDefinitionIndex = 54640;

	class AHPJHDPAGOP : public ::GELIALJDFBL
	{
	public:
		::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
		::RPG::Client::CameraBlendCurve* HDJMDBIPKOE; // 0x20
		::LNHDPDCGLAG* FLANFCPMIPC; // 0x28
		::RPG::GameCore::AdvNpcFollowPlayer* JKJPFJALGKO; // 0x30
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AdvNpcFollowPlayer* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvNpcFollowPlayer*))((::PBYTE)hIl2Cpp + AHPJHDPAGOP_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHPJHDPAGOP_DISPOSE_OFFSET))(this);
		}

		::System::Void Tick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + AHPJHDPAGOP_TICK_OFFSET))(this, a1);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHPJHDPAGOP_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void OnTaskReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHPJHDPAGOP_ONTASKRESET_OFFSET))(this);
		}

		::System::Void MHHDKCPGOJI(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AHPJHDPAGOP_MHHDKCPGOJI_OFFSET))(this, a1);
		}

		::System::Void EOIBMFKIIHL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHPJHDPAGOP_EOIBMFKIIHL_OFFSET))(this);
		}

		::System::Void BEPBDGBNNBC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHPJHDPAGOP_BEPBDGBNNBC_OFFSET))(this);
		}

	};
