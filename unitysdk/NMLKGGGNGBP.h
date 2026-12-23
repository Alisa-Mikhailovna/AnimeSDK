#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/UIController.h"
class DFPILEHIJHA;
namespace System { class Object; }
namespace System { class String; }

#define NMLKGGGNGBP_CTOR_OFFSET UNITYSDK_OFFSET(0xCD29A60)
#define NMLKGGGNGBP_DIOEAJEHHND_OFFSET UNITYSDK_OFFSET(0xCD29FE0)
#define NMLKGGGNGBP_EBCGGOHGCIK_OFFSET UNITYSDK_OFFSET(0xCD2A3C0)
#define NMLKGGGNGBP_IALPPDNMBBC_OFFSET UNITYSDK_OFFSET(0xCD2A120)
#define NMLKGGGNGBP_IDPIKEAFHCH_OFFSET UNITYSDK_OFFSET(0xCD2A320)
#define NMLKGGGNGBP_JHFNJDOKFHD_OFFSET UNITYSDK_OFFSET(0xCD2A0D0)
#define NMLKGGGNGBP_KGHLEMPCJIE_OFFSET UNITYSDK_OFFSET(0xCD2A170)
#define NMLKGGGNGBP_OICGPNAMNAI_OFFSET UNITYSDK_OFFSET(0xCD29EE0)
#define NMLKGGGNGBP_OIKKDJFPJGD_OFFSET UNITYSDK_OFFSET(0xCD2A1B0)
#define NMLKGGGNGBP_PEKDFICOGIK_OFFSET UNITYSDK_OFFSET(0xCD2A730)
#define NMLKGGGNGBP__CUSTOMBINDVIEW_OFFSET UNITYSDK_OFFSET(0xCD29AD0)
#define NMLKGGGNGBP__SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xCD29F70)

inline static constexpr unsigned int NMLKGGGNGBP_TypeDefinitionIndex = 76054;

	class NMLKGGGNGBP : public ::RPG::Client::UIController
	{
	public:
		::System::UInt32 MLLADNIGPHC; // 0x198
		::System::UInt32 JIHAAJHILFD; // 0x19C
		// static const ::System::String* PAJKCDHDEEH; // 0x0
		// static const ::System::String* FLIIKCMBHMF; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMLKGGGNGBP_CTOR_OFFSET))(this);
		}

		::System::Void _CustomBindView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMLKGGGNGBP__CUSTOMBINDVIEW_OFFSET))(this);
		}

		::System::Void _SetupView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMLKGGGNGBP__SETUPVIEW_OFFSET))(this);
		}

		::System::Void JHFNJDOKFHD(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + NMLKGGGNGBP_JHFNJDOKFHD_OFFSET))(this, a1);
		}

		::System::Void IALPPDNMBBC(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + NMLKGGGNGBP_IALPPDNMBBC_OFFSET))(this, a1);
		}

		::System::Void DIOEAJEHHND()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMLKGGGNGBP_DIOEAJEHHND_OFFSET))(this);
		}

		::System::Void OIKKDJFPJGD(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NMLKGGGNGBP_OIKKDJFPJGD_OFFSET))(this, a1);
		}

		::System::Void PEKDFICOGIK(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NMLKGGGNGBP_PEKDFICOGIK_OFFSET))(this, a1);
		}

		::System::Void KGHLEMPCJIE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMLKGGGNGBP_KGHLEMPCJIE_OFFSET))(this);
		}

		::System::Void EBCGGOHGCIK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMLKGGGNGBP_EBCGGOHGCIK_OFFSET))(this);
		}

		::System::UInt32 IDPIKEAFHCH(::System::String* a1)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NMLKGGGNGBP_IDPIKEAFHCH_OFFSET))(this, a1);
		}

		::DFPILEHIJHA* OICGPNAMNAI()
		{
			return ((::DFPILEHIJHA*(*)(::PVOID))((::PBYTE)hIl2Cpp + NMLKGGGNGBP_OICGPNAMNAI_OFFSET))(this);
		}

	};
