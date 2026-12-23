#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class AJCINPHMKLC;
class CMHBBAKMJLI;
class IDIOHPHCEGC;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AJCINPHMKLC_FEEKKEIPJMF_CCDHHGIDFCJ_OFFSET UNITYSDK_OFFSET(0x1E853E50)
#define AJCINPHMKLC_FEEKKEIPJMF_CTOR_OFFSET UNITYSDK_OFFSET(0x1E853DE0)
#define AJCINPHMKLC_FEEKKEIPJMF_GET_CONTEXT_OFFSET UNITYSDK_OFFSET(0x1E853F80)
#define AJCINPHMKLC_FEEKKEIPJMF_GET_HIERARCHY_OFFSET UNITYSDK_OFFSET(0x1E853F90)
#define AJCINPHMKLC_FEEKKEIPJMF_NGDEACEALEI_OFFSET UNITYSDK_OFFSET(0x1E853F00)
#define AJCINPHMKLC_FEEKKEIPJMF_NHOFAGDOCAD_OFFSET UNITYSDK_OFFSET(0x1E853A30)

inline static constexpr unsigned int AJCINPHMKLC_FEEKKEIPJMF_TypeDefinitionIndex = 45324;

	class AJCINPHMKLC_FEEKKEIPJMF : public ::System::Object
	{
	public:
		::IDIOHPHCEGC* _Context_k__BackingField; // 0x10
		::System::Collections::Generic::List_1<::System::Int32>* HMDHKLKHAHF; // 0x18
		::AJCINPHMKLC* BBJJAHBGEMH; // 0x20
		::CMHBBAKMJLI* _Hierarchy_k__BackingField; // 0x28
		::System::Object* DGINAJJKBCC; // 0x30
		::System::Collections::Generic::List_1<::System::Int32>* HKCPADNMIKJ; // 0x38
		::System::Int32 DBHBGLKHNCO; // 0x40
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJCINPHMKLC_FEEKKEIPJMF_CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::Int32>* CCDHHGIDFCJ()
		{
			return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AJCINPHMKLC_FEEKKEIPJMF_CCDHHGIDFCJ_OFFSET))(this);
		}

		::System::Void NGDEACEALEI(::System::Collections::Generic::List_1<::System::Int32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + AJCINPHMKLC_FEEKKEIPJMF_NGDEACEALEI_OFFSET))(this, a1);
		}

		::IDIOHPHCEGC* get_Context()
		{
			return ((::IDIOHPHCEGC*(*)(::PVOID))((::PBYTE)hIl2Cpp + AJCINPHMKLC_FEEKKEIPJMF_GET_CONTEXT_OFFSET))(this);
		}

		::CMHBBAKMJLI* get_Hierarchy()
		{
			return ((::CMHBBAKMJLI*(*)(::PVOID))((::PBYTE)hIl2Cpp + AJCINPHMKLC_FEEKKEIPJMF_GET_HIERARCHY_OFFSET))(this);
		}

		::System::Int32 NHOFAGDOCAD()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AJCINPHMKLC_FEEKKEIPJMF_NHOFAGDOCAD_OFFSET))(this);
		}

	};
