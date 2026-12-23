#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/BPFKOIIMKBG.h"
#include "unitysdk/LKLOMEEPIEM.h"
#include "unitysdk/System/Nullable_1.h"
class IMPNPPMLNPH;
class PAADPKGPFMJ;
namespace RPG::GameCore { class FreeStyleComponent; }
namespace RPG::GameCore { class FreeStyleMotionInfoConfig; }

#define RPG_GAMECORE_FREESTYLECONTROLLER_AGPHBLGBODG_1_OFFSET UNITYSDK_OFFSET(0xFB1C5A0)
#define RPG_GAMECORE_FREESTYLECONTROLLER_AGPHBLGBODG_OFFSET UNITYSDK_OFFSET(0xFB1E1C0)
#define RPG_GAMECORE_FREESTYLECONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xFB1DF30)
#define RPG_GAMECORE_FREESTYLECONTROLLER_DFFCHNLKELO_OFFSET UNITYSDK_OFFSET(0xFB1E040)
#define RPG_GAMECORE_FREESTYLECONTROLLER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFB1E380)
#define RPG_GAMECORE_FREESTYLECONTROLLER_GEBGEEBFEIP_OFFSET UNITYSDK_OFFSET(0xFB1E2F0)
#define RPG_GAMECORE_FREESTYLECONTROLLER_GET_INFO_OFFSET UNITYSDK_OFFSET(0xFB1DF70)
#define RPG_GAMECORE_FREESTYLECONTROLLER_GET_ISPLAYING_OFFSET UNITYSDK_OFFSET(0xFB1DF80)
#define RPG_GAMECORE_FREESTYLECONTROLLER_INHHIGAOCNE_OFFSET UNITYSDK_OFFSET(0xFB1E0A0)
#define RPG_GAMECORE_FREESTYLECONTROLLER_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xFB1DFE0)
#define RPG_GAMECORE_FREESTYLECONTROLLER_MAHCHECNLEP_OFFSET UNITYSDK_OFFSET(0xFB1E280)
#define RPG_GAMECORE_FREESTYLECONTROLLER_NHJEMDBODLO_OFFSET UNITYSDK_OFFSET(0xFB1E130)

namespace RPG::GameCore
{
	inline static constexpr unsigned int FreeStyleController_TypeDefinitionIndex = 59632;

	class FreeStyleController : public ::System::Object
	{
	public:
		::IMPNPPMLNPH* _Info_k__BackingField; // 0x10
		::PAADPKGPFMJ* _Instance; // 0x18
		::RPG::GameCore::FreeStyleComponent* _Component; // 0x20
		::System::Void _ctor(::RPG::GameCore::FreeStyleComponent* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::FreeStyleComponent*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_FREESTYLECONTROLLER_CTOR_OFFSET))(this, a1);
		}

		::IMPNPPMLNPH* get_Info()
		{
			return ((::IMPNPPMLNPH*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_FREESTYLECONTROLLER_GET_INFO_OFFSET))(this);
		}

		::System::Boolean get_IsPlaying()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_FREESTYLECONTROLLER_GET_ISPLAYING_OFFSET))(this);
		}

		::System::Void JLANKNHFKCN(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + RPG_GAMECORE_FREESTYLECONTROLLER_JLANKNHFKCN_OFFSET))(this, a1);
		}

		::System::Void DFFCHNLKELO(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + RPG_GAMECORE_FREESTYLECONTROLLER_DFFCHNLKELO_OFFSET))(this, a1);
		}

		::System::Void INHHIGAOCNE(::System::Int32 a1, ::System::Single a2, ::System::Single a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + RPG_GAMECORE_FREESTYLECONTROLLER_INHHIGAOCNE_OFFSET))(this, a1, a2, a3);
		}

		::System::Void NHJEMDBODLO(::System::Int32 a1, ::System::Single a2, ::System::Single a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + RPG_GAMECORE_FREESTYLECONTROLLER_NHJEMDBODLO_OFFSET))(this, a1, a2, a3);
		}

		::System::Void AGPHBLGBODG(::System::UInt32 a1, ::RPG::GameCore::FreeStyleMotionInfoConfig* a2, ::System::Nullable_1<::LKLOMEEPIEM> a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::RPG::GameCore::FreeStyleMotionInfoConfig*, ::System::Nullable_1<::LKLOMEEPIEM>))((::PBYTE)hIl2Cpp + RPG_GAMECORE_FREESTYLECONTROLLER_AGPHBLGBODG_OFFSET))(this, a1, a2, a3);
		}

		::System::Void AGPHBLGBODG_1(::System::UInt32 a1, ::RPG::GameCore::FreeStyleMotionInfoConfig* a2, ::System::Nullable_1<::LKLOMEEPIEM> a3, ::System::Boolean a4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::RPG::GameCore::FreeStyleMotionInfoConfig*, ::System::Nullable_1<::LKLOMEEPIEM>, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_GAMECORE_FREESTYLECONTROLLER_AGPHBLGBODG_1_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void MAHCHECNLEP(::System::Boolean a1, ::BPFKOIIMKBG a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::BPFKOIIMKBG))((::PBYTE)hIl2Cpp + RPG_GAMECORE_FREESTYLECONTROLLER_MAHCHECNLEP_OFFSET))(this, a1, a2);
		}

		::System::Void GEBGEEBFEIP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_FREESTYLECONTROLLER_GEBGEEBFEIP_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_FREESTYLECONTROLLER_DISPOSE_OFFSET))(this);
		}

	};
}
