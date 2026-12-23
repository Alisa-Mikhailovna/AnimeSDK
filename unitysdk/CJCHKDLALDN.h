#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CJCHKDLALDN;
class JIHILNOBAPH;
class LMLNNHKJEIP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CJCHKDLALDN_CTOR_1_OFFSET UNITYSDK_OFFSET(0x1E5998C0)
#define CJCHKDLALDN_CTOR_2_OFFSET UNITYSDK_OFFSET(0x1E599F80)
#define CJCHKDLALDN_CTOR_3_OFFSET UNITYSDK_OFFSET(0x1E59A030)
#define CJCHKDLALDN_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5998B0)

inline static constexpr unsigned int CJCHKDLALDN_TypeDefinitionIndex = 37868;

	class CJCHKDLALDN : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::UInt32>* IDLHCIHGLFI; // 0x10
		::System::Collections::Generic::List_1<::System::UInt32>* PFOJIHKJACM; // 0x18
		::System::String* EBMNJMIKNPP; // 0x20
		::System::String* HEFLHPGKLCI; // 0x28
		::System::String* PEGNLFICABO; // 0x30
		::System::UInt32 JDGGFABIPDF; // 0x38
		::System::Int32 CADHBHHCKPO; // 0x3C
		::System::Boolean LELKJHMIKFK; // 0x40
		::System::Boolean OCLBMMNNMFC; // 0x41
		::System::Byte _padding0[0x2];
		::System::UInt32 GMCAHOPDHLI; // 0x44
		::System::UInt32 HDCIIEFCMFA; // 0x48
		::System::UInt32 EECIJBLGLNG; // 0x4C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJCHKDLALDN_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::LMLNNHKJEIP* a1)
		{
			return ((::System::Void(*)(::PVOID, ::LMLNNHKJEIP*))((::PBYTE)hIl2Cpp + CJCHKDLALDN_CTOR_1_OFFSET))(this, a1);
		}

		::System::Void _ctor_2(::CJCHKDLALDN* a1)
		{
			return ((::System::Void(*)(::PVOID, ::CJCHKDLALDN*))((::PBYTE)hIl2Cpp + CJCHKDLALDN_CTOR_2_OFFSET))(this, a1);
		}

		::System::Void _ctor_3(::JIHILNOBAPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JIHILNOBAPH*))((::PBYTE)hIl2Cpp + CJCHKDLALDN_CTOR_3_OFFSET))(this, a1);
		}

	};
