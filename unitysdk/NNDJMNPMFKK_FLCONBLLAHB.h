#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class BLIPALAJNDD;
class NNDJMNPMFKK_FLCONBLLAHB;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }

#define NNDJMNPMFKK_FLCONBLLAHB_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0x1FE59610)
#define NNDJMNPMFKK_FLCONBLLAHB_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FE5B7E0)
#define NNDJMNPMFKK_FLCONBLLAHB_CTOR_OFFSET UNITYSDK_OFFSET(0x1FE5B730)
#define NNDJMNPMFKK_FLCONBLLAHB_IDEHJDNONDJ_OFFSET UNITYSDK_OFFSET(0x1FE5B2D0)
#define NNDJMNPMFKK_FLCONBLLAHB_NDGCCMLANIG_OFFSET UNITYSDK_OFFSET(0x1FE59470)
#define NNDJMNPMFKK_FLCONBLLAHB_NMDDMMILMJL_OFFSET UNITYSDK_OFFSET(0x1FE5B770)

inline static constexpr unsigned int NNDJMNPMFKK_FLCONBLLAHB_TypeDefinitionIndex = 45716;

	class NNDJMNPMFKK_FLCONBLLAHB : public ::System::Object
	{
	public:
		::BLIPALAJNDD* LNMKKMMMHMC; // 0x10
		::System::UInt32 GLDHMLCAAIL; // 0x18
		::System::UInt32 GLPFHHALEBL; // 0x1C
		::System::UInt32 GADFNJLJINH; // 0x20
		::System::UInt32 OOKGFDLMILI; // 0x24
		::System::UInt32 FJEBPEBNFDN; // 0x28
		::System::UInt32 ANDAJEMJGDH; // 0x2C
		::System::UInt32 FLKMPGABMCJ; // 0x30
		::System::UInt32 ADIIOCFDJBO; // 0x34
		::System::UInt32 EOFKMKJIOHC; // 0x38
		::System::UInt32 OHBEDAHEIHB; // 0x3C
		::System::UInt32 CMBDNACHCLB; // 0x40
		::System::UInt32 KCMGGNAJIIC; // 0x44
		::System::UInt32 ICGOLHEPIEE; // 0x48
		static ::System::Collections::Generic::Stack_1<::System::Object*>** StaticGet_LLKHHCEOEHJ()
		{
			return (::System::Collections::Generic::Stack_1<::System::Object*>**)UnitySDK::FromName("", "FLCONBLLAHB")->GetStaticField(0x37900);
		}

		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NNDJMNPMFKK_FLCONBLLAHB_CTOR_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NNDJMNPMFKK_FLCONBLLAHB_CCTOR_OFFSET))();
		}

		static ::NNDJMNPMFKK_FLCONBLLAHB* ACMKLFOMPFC(::System::Int32 a1)
		{
			return ((::NNDJMNPMFKK_FLCONBLLAHB*(*)(::System::Int32))((::PBYTE)hIl2Cpp + NNDJMNPMFKK_FLCONBLLAHB_ACMKLFOMPFC_OFFSET))(a1);
		}

		static ::System::Void NDGCCMLANIG(::NNDJMNPMFKK_FLCONBLLAHB* a1)
		{
			return ((::System::Void(*)(::NNDJMNPMFKK_FLCONBLLAHB*))((::PBYTE)hIl2Cpp + NNDJMNPMFKK_FLCONBLLAHB_NDGCCMLANIG_OFFSET))(a1);
		}

		::System::Int32 IDEHJDNONDJ(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + NNDJMNPMFKK_FLCONBLLAHB_IDEHJDNONDJ_OFFSET))(this, a1, a2);
		}

		::System::Void NMDDMMILMJL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNDJMNPMFKK_FLCONBLLAHB_NMDDMMILMJL_OFFSET))(this);
		}

	};
