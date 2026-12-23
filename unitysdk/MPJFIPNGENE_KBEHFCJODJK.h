#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MPJFIPNGENE_MADOEENMGBD.h"
class FGCKOPDAIIN;
class OIJOKMHJKLJ;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MPJFIPNGENE_KBEHFCJODJK_AONEONHEHNA_OFFSET UNITYSDK_OFFSET(0x20DCFC70)
#define MPJFIPNGENE_KBEHFCJODJK_CPJEFLHGMPB_OFFSET UNITYSDK_OFFSET(0x20DD1F70)
#define MPJFIPNGENE_KBEHFCJODJK_CTOR_OFFSET UNITYSDK_OFFSET(0x20DCEF90)
#define MPJFIPNGENE_KBEHFCJODJK_EFHEOAAFFML_OFFSET UNITYSDK_OFFSET(0x20DCFC60)
#define MPJFIPNGENE_KBEHFCJODJK_ELPLIEIMKLP_OFFSET UNITYSDK_OFFSET(0x20DCF2E0)
#define MPJFIPNGENE_KBEHFCJODJK_GET_DEFINITION_OFFSET UNITYSDK_OFFSET(0x20DD1F80)
#define MPJFIPNGENE_KBEHFCJODJK_GET_DEPENDENCIES_OFFSET UNITYSDK_OFFSET(0x20DD1FA0)
#define MPJFIPNGENE_KBEHFCJODJK_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0x20DD1FE0)
#define MPJFIPNGENE_KBEHFCJODJK_GET_ISSTARTED_OFFSET UNITYSDK_OFFSET(0x20DD1FC0)
#define MPJFIPNGENE_KBEHFCJODJK_OINBDMGFFJL_OFFSET UNITYSDK_OFFSET(0x20DCEEE0)
#define MPJFIPNGENE_KBEHFCJODJK_SET_DEFINITION_OFFSET UNITYSDK_OFFSET(0x20DD1F90)
#define MPJFIPNGENE_KBEHFCJODJK_SET_DEPENDENCIES_OFFSET UNITYSDK_OFFSET(0x20DD1FB0)
#define MPJFIPNGENE_KBEHFCJODJK_SET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0x20DD1FF0)
#define MPJFIPNGENE_KBEHFCJODJK_SET_ISSTARTED_OFFSET UNITYSDK_OFFSET(0x20DD1FD0)

inline static constexpr unsigned int MPJFIPNGENE_KBEHFCJODJK_TypeDefinitionIndex = 45827;

	class MPJFIPNGENE_KBEHFCJODJK : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::FGCKOPDAIIN*>* _Dependencies_k__BackingField; // 0x10
		::OIJOKMHJKLJ* _Definition_k__BackingField; // 0x18
		::System::Boolean _IsStarted_k__BackingField; // 0x20
		::System::Boolean _IsFinished_k__BackingField; // 0x21
		::System::Byte _padding0[0x2];
		::System::Single NNGGLKNJNHJ; // 0x24
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPJFIPNGENE_KBEHFCJODJK_CTOR_OFFSET))(this);
		}

		::System::Void OINBDMGFFJL(::OIJOKMHJKLJ* a1)
		{
			return ((::System::Void(*)(::PVOID, ::OIJOKMHJKLJ*))((::PBYTE)hIl2Cpp + MPJFIPNGENE_KBEHFCJODJK_OINBDMGFFJL_OFFSET))(this, a1);
		}

		::MPJFIPNGENE_MADOEENMGBD ELPLIEIMKLP()
		{
			return ((::MPJFIPNGENE_MADOEENMGBD(*)(::PVOID))((::PBYTE)hIl2Cpp + MPJFIPNGENE_KBEHFCJODJK_ELPLIEIMKLP_OFFSET))(this);
		}

		::System::Void AONEONHEHNA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPJFIPNGENE_KBEHFCJODJK_AONEONHEHNA_OFFSET))(this);
		}

		::System::Void EFHEOAAFFML(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MPJFIPNGENE_KBEHFCJODJK_EFHEOAAFFML_OFFSET))(this, a1);
		}

		::OIJOKMHJKLJ* get_Definition()
		{
			return ((::OIJOKMHJKLJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + MPJFIPNGENE_KBEHFCJODJK_GET_DEFINITION_OFFSET))(this);
		}

		::System::Void set_Definition(::OIJOKMHJKLJ* a1)
		{
			return ((::System::Void(*)(::PVOID, ::OIJOKMHJKLJ*))((::PBYTE)hIl2Cpp + MPJFIPNGENE_KBEHFCJODJK_SET_DEFINITION_OFFSET))(this, a1);
		}

		::System::Collections::Generic::List_1<::FGCKOPDAIIN*>* get_Dependencies()
		{
			return ((::System::Collections::Generic::List_1<::FGCKOPDAIIN*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MPJFIPNGENE_KBEHFCJODJK_GET_DEPENDENCIES_OFFSET))(this);
		}

		::System::Void set_Dependencies(::System::Collections::Generic::List_1<::FGCKOPDAIIN*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::FGCKOPDAIIN*>*))((::PBYTE)hIl2Cpp + MPJFIPNGENE_KBEHFCJODJK_SET_DEPENDENCIES_OFFSET))(this, a1);
		}

		::System::Boolean get_IsStarted()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MPJFIPNGENE_KBEHFCJODJK_GET_ISSTARTED_OFFSET))(this);
		}

		::System::Void set_IsStarted(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MPJFIPNGENE_KBEHFCJODJK_SET_ISSTARTED_OFFSET))(this, a1);
		}

		::System::Boolean get_IsFinished()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MPJFIPNGENE_KBEHFCJODJK_GET_ISFINISHED_OFFSET))(this);
		}

		::System::Void set_IsFinished(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MPJFIPNGENE_KBEHFCJODJK_SET_ISFINISHED_OFFSET))(this, a1);
		}

		::System::Boolean CPJEFLHGMPB()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MPJFIPNGENE_KBEHFCJODJK_CPJEFLHGMPB_OFFSET))(this);
		}

	};
