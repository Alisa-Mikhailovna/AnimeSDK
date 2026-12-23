#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPGTools::AudioRecordingAnnotator { class AudioNode; }
namespace RPGTools::AudioRecordingAnnotator { class Segment; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AKJDELLNPBK_CTOR_OFFSET UNITYSDK_OFFSET(0x16D2ED60)

inline static constexpr unsigned int AKJDELLNPBK_TypeDefinitionIndex = 50905;

	class AKJDELLNPBK : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::RPGTools::AudioRecordingAnnotator::AudioNode*>* LLOLJCGMLAE; // 0x10
		::System::String* DFDECMOCBHM; // 0x18
		::System::Collections::Generic::List_1<::RPGTools::AudioRecordingAnnotator::Segment*>* HIMDGIKDMHP; // 0x20
		::System::String* IGEKBHHGDPP; // 0x28
		::System::UInt32 EBIIKKFIHNG; // 0x30
		::System::Byte _padding0[0x4];
		::System::Double IAMCIOFMEKK; // 0x38
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKJDELLNPBK_CTOR_OFFSET))(this);
		}

	};
