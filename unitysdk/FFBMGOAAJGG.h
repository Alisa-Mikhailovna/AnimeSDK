#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/ActivityBangboo/BangbooWavePhase.h"
#include "unitysdk/System/Object.h"
class DJDHJDFONCK;
class EAOAFOPEPDI;
class FFBMGOAAJGG;
class LDLOBKKICLF;
class LFBKAINPANG;
class MFOAJBMGFII;
class MKKFOAFBHGA;
class OFJFJNLMDDO;
namespace R3 { template <typename T> class Observable_1; }

#define FFBMGOAAJGG_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x171744F0)
#define FFBMGOAAJGG_CECNKEJOPHE_OFFSET UNITYSDK_OFFSET(0x17174BE0)
#define FFBMGOAAJGG_CTOR_OFFSET UNITYSDK_OFFSET(0x171744E0)
#define FFBMGOAAJGG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17174CB0)
#define FFBMGOAAJGG_EFKIOCECMJC_OFFSET UNITYSDK_OFFSET(0x17174C80)
#define FFBMGOAAJGG_GET_CURRENTWAVE_OFFSET UNITYSDK_OFFSET(0x171744C0)
#define FFBMGOAAJGG_GET_PHASE_OFFSET UNITYSDK_OFFSET(0x17174480)
#define FFBMGOAAJGG_GET_WAVEPROGRESS_OFFSET UNITYSDK_OFFSET(0x171744A0)
#define FFBMGOAAJGG_KHPCGNBOMBH_OFFSET UNITYSDK_OFFSET(0x17174C70)
#define FFBMGOAAJGG_LHHKBBOCGDD_OFFSET UNITYSDK_OFFSET(0x17174C90)
#define FFBMGOAAJGG_MKAJFFACFIE_OFFSET UNITYSDK_OFFSET(0x17174CA0)
#define FFBMGOAAJGG_SET_CURRENTWAVE_OFFSET UNITYSDK_OFFSET(0x171744D0)
#define FFBMGOAAJGG_SET_PHASE_OFFSET UNITYSDK_OFFSET(0x17174490)
#define FFBMGOAAJGG_SET_WAVEPROGRESS_OFFSET UNITYSDK_OFFSET(0x171744B0)

inline static constexpr unsigned int FFBMGOAAJGG_TypeDefinitionIndex = 88109;

	class FFBMGOAAJGG : public ::System::Object
	{
	public:
		::EAOAFOPEPDI* MKEGLDCNOEF; // 0x10
		::LDLOBKKICLF* GFGNBKKHLGP; // 0x18
		::R3::Observable_1<::System::UInt32>* _CurrentWave_k__BackingField; // 0x20
		::EAOAFOPEPDI* MPJJCNEBAHO; // 0x28
		::R3::Observable_1<::RPG::Client::ActivityBangboo::BangbooWavePhase>* _Phase_k__BackingField; // 0x30
		::R3::Observable_1<::System::Single>* _WaveProgress_k__BackingField; // 0x38
		::EAOAFOPEPDI* FJGOLPPOOIA; // 0x40
		::System::Boolean GFAMGLFOMGI; // 0x48
		// static const ::System::Object BGHGMAPEDEM; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFBMGOAAJGG_CTOR_OFFSET))(this);
		}

		::R3::Observable_1<::RPG::Client::ActivityBangboo::BangbooWavePhase>* get_Phase()
		{
			return ((::R3::Observable_1<::RPG::Client::ActivityBangboo::BangbooWavePhase>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFBMGOAAJGG_GET_PHASE_OFFSET))(this);
		}

		::System::Void set_Phase(::R3::Observable_1<::RPG::Client::ActivityBangboo::BangbooWavePhase>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::RPG::Client::ActivityBangboo::BangbooWavePhase>*))((::PBYTE)hIl2Cpp + FFBMGOAAJGG_SET_PHASE_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Single>* get_WaveProgress()
		{
			return ((::R3::Observable_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFBMGOAAJGG_GET_WAVEPROGRESS_OFFSET))(this);
		}

		::System::Void set_WaveProgress(::R3::Observable_1<::System::Single>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Single>*))((::PBYTE)hIl2Cpp + FFBMGOAAJGG_SET_WAVEPROGRESS_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::UInt32>* get_CurrentWave()
		{
			return ((::R3::Observable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFBMGOAAJGG_GET_CURRENTWAVE_OFFSET))(this);
		}

		::System::Void set_CurrentWave(::R3::Observable_1<::System::UInt32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + FFBMGOAAJGG_SET_CURRENTWAVE_OFFSET))(this, a1);
		}

		static ::FFBMGOAAJGG* BPLPBPMEODA(::MFOAJBMGFII* a1, ::LFBKAINPANG* a2, ::R3::Observable_1<::System::UInt32>* a3)
		{
			return ((::FFBMGOAAJGG*(*)(::MFOAJBMGFII*, ::LFBKAINPANG*, ::R3::Observable_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + FFBMGOAAJGG_BPLPBPMEODA_OFFSET))(a1, a2, a3);
		}

		static ::EAOAFOPEPDI* CECNKEJOPHE(::OFJFJNLMDDO* a1)
		{
			return ((::EAOAFOPEPDI*(*)(::OFJFJNLMDDO*))((::PBYTE)hIl2Cpp + FFBMGOAAJGG_CECNKEJOPHE_OFFSET))(a1);
		}

		::DJDHJDFONCK* KHPCGNBOMBH()
		{
			return ((::DJDHJDFONCK*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFBMGOAAJGG_KHPCGNBOMBH_OFFSET))(this);
		}

		::MKKFOAFBHGA* EFKIOCECMJC()
		{
			return ((::MKKFOAFBHGA*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFBMGOAAJGG_EFKIOCECMJC_OFFSET))(this);
		}

		::MKKFOAFBHGA* LHHKBBOCGDD()
		{
			return ((::MKKFOAFBHGA*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFBMGOAAJGG_LHHKBBOCGDD_OFFSET))(this);
		}

		::MKKFOAFBHGA* MKAJFFACFIE()
		{
			return ((::MKKFOAFBHGA*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFBMGOAAJGG_MKAJFFACFIE_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFBMGOAAJGG_DISPOSE_OFFSET))(this);
		}

	};
