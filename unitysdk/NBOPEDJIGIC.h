#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class HIIJJDNJMMF;
class NBOPEDJIGIC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NBOPEDJIGIC_ADBNEBOOAFF_OFFSET UNITYSDK_OFFSET(0xCB5FE20)
#define NBOPEDJIGIC_CCTOR_OFFSET UNITYSDK_OFFSET(0xCB60230)
#define NBOPEDJIGIC_COACMKHCLAK_OFFSET UNITYSDK_OFFSET(0xCB5FC60)
#define NBOPEDJIGIC_CTOR_OFFSET UNITYSDK_OFFSET(0xCB601B0)
#define NBOPEDJIGIC_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xCB5FC30)
#define NBOPEDJIGIC_HKEPJLDBGIG_OFFSET UNITYSDK_OFFSET(0xCB1FB00)
#define NBOPEDJIGIC_LJACNGHHJNC_OFFSET UNITYSDK_OFFSET(0xCB60170)
#define NBOPEDJIGIC_PDHDKKHOLOF_OFFSET UNITYSDK_OFFSET(0xCB5FF10)
#define NBOPEDJIGIC_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xCB600E0)

inline static constexpr unsigned int NBOPEDJIGIC_TypeDefinitionIndex = 86008;

	class NBOPEDJIGIC : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::String*, ::HIIJJDNJMMF*>* BDBOGJHLEIG; // 0x10
		static ::NBOPEDJIGIC** StaticGet__Instance_k__BackingField()
		{
			return (::NBOPEDJIGIC**)UnitySDK::FromName("", "NBOPEDJIGIC")->GetStaticField(0x1F2F0);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBOPEDJIGIC_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NBOPEDJIGIC_CCTOR_OFFSET))();
		}

		static ::NBOPEDJIGIC* get_Instance()
		{
			return ((::NBOPEDJIGIC*(*)())((::PBYTE)hIl2Cpp + NBOPEDJIGIC_GET_INSTANCE_OFFSET))();
		}

		::HIIJJDNJMMF* HKEPJLDBGIG(::System::UInt32 a1, ::System::String* a2)
		{
			return ((::HIIJJDNJMMF*(*)(::PVOID, ::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + NBOPEDJIGIC_HKEPJLDBGIG_OFFSET))(this, a1, a2);
		}

		::System::Void PJPFIHFAHGO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBOPEDJIGIC_PJPFIHFAHGO_OFFSET))(this);
		}

		::HIIJJDNJMMF* PDHDKKHOLOF(::System::UInt32 a1, ::System::String* a2)
		{
			return ((::HIIJJDNJMMF*(*)(::PVOID, ::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + NBOPEDJIGIC_PDHDKKHOLOF_OFFSET))(this, a1, a2);
		}

		static ::System::String* ADBNEBOOAFF(::System::UInt32 a1, ::System::String* a2)
		{
			return ((::System::String*(*)(::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + NBOPEDJIGIC_ADBNEBOOAFF_OFFSET))(a1, a2);
		}

		static ::System::String* COACMKHCLAK(::System::UInt32 a1, ::System::String* a2, ::System::String* a3)
		{
			return ((::System::String*(*)(::System::UInt32, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + NBOPEDJIGIC_COACMKHCLAK_OFFSET))(a1, a2, a3);
		}

		static ::System::String* LJACNGHHJNC(::System::String* a1)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + NBOPEDJIGIC_LJACNGHHJNC_OFFSET))(a1);
		}

	};
