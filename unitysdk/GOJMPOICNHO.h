#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }
namespace System { class String; }

#define GOJMPOICNHO_AMDPIDJKNBG_OFFSET UNITYSDK_OFFSET(0x175DF760)
#define GOJMPOICNHO_BLJLCKNPGIN_OFFSET UNITYSDK_OFFSET(0x175DF9B0)
#define GOJMPOICNHO_CTOR_OFFSET UNITYSDK_OFFSET(0x175DFEE0)
#define GOJMPOICNHO_DKJHMCHNBDA_OFFSET UNITYSDK_OFFSET(0x175DFB40)
#define GOJMPOICNHO_HABAHBOIONI_OFFSET UNITYSDK_OFFSET(0x175DF950)
#define GOJMPOICNHO_HPFCAMKCJLE_OFFSET UNITYSDK_OFFSET(0x175DFEA0)
#define GOJMPOICNHO_JDAGFHEPMHF_OFFSET UNITYSDK_OFFSET(0x175DF660)
#define GOJMPOICNHO_LMADEAPDHAB_OFFSET UNITYSDK_OFFSET(0x175DF7C0)
#define GOJMPOICNHO_MGCMFBKDGFL_OFFSET UNITYSDK_OFFSET(0x175DFCE0)
#define GOJMPOICNHO_PCMAKKCOAGA_OFFSET UNITYSDK_OFFSET(0x175DFE50)

inline static constexpr unsigned int GOJMPOICNHO_TypeDefinitionIndex = 85455;

	class GOJMPOICNHO : public ::System::Object
	{
	public:
		::System::UInt32 FGJMGOEGFHG; // 0x10
		::System::Boolean DLAMGCFOHIK; // 0x14
		::System::Byte _padding0[0x3];
		::System::Int32 AJNAFFADNMO; // 0x18
		// static const ::System::String* JCGJEBBLILL; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOJMPOICNHO_CTOR_OFFSET))(this);
		}

		::System::Void JDAGFHEPMHF(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GOJMPOICNHO_JDAGFHEPMHF_OFFSET))(this, a1);
		}

		::System::Void AMDPIDJKNBG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOJMPOICNHO_AMDPIDJKNBG_OFFSET))(this);
		}

		::System::Void HABAHBOIONI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOJMPOICNHO_HABAHBOIONI_OFFSET))(this);
		}

		::System::Void DKJHMCHNBDA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOJMPOICNHO_DKJHMCHNBDA_OFFSET))(this);
		}

		::System::Void MGCMFBKDGFL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOJMPOICNHO_MGCMFBKDGFL_OFFSET))(this);
		}

		::System::Void PCMAKKCOAGA(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GOJMPOICNHO_PCMAKKCOAGA_OFFSET))(this, a1);
		}

		::System::Void LMADEAPDHAB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOJMPOICNHO_LMADEAPDHAB_OFFSET))(this);
		}

		::System::Void BLJLCKNPGIN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOJMPOICNHO_BLJLCKNPGIN_OFFSET))(this);
		}

		::System::Boolean HPFCAMKCJLE()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GOJMPOICNHO_HPFCAMKCJLE_OFFSET))(this);
		}

	};
