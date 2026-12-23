#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FDRIMatStateOperation.h"
#include "unitysdk/VertColFlipBookMode.h"
#include "unitysdk/UnityEngine/Vector4.h"
class FiveDimRenderingItem;

#define VERTCOLFLIPBOOKOPERATION_CCTOR_OFFSET UNITYSDK_OFFSET(0xFEE4D60)
#define VERTCOLFLIPBOOKOPERATION_CDMHOOPINGE_OFFSET UNITYSDK_OFFSET(0xFEE4B50)
#define VERTCOLFLIPBOOKOPERATION_CTOR_OFFSET UNITYSDK_OFFSET(0xFEE4D50)
#define VERTCOLFLIPBOOKOPERATION_DHFBDMHFNIK_OFFSET UNITYSDK_OFFSET(0xFEE4780)
#define VERTCOLFLIPBOOKOPERATION_EKJKBOODCMO_OFFSET UNITYSDK_OFFSET(0xFEE4A80)
#define VERTCOLFLIPBOOKOPERATION_ILODBKMALJA_OFFSET UNITYSDK_OFFSET(0xFEE4AD0)
#define VERTCOLFLIPBOOKOPERATION_IPFFDLNBGCE_OFFSET UNITYSDK_OFFSET(0xFEE4460)
#define VERTCOLFLIPBOOKOPERATION_KBHGBHPFDFB_OFFSET UNITYSDK_OFFSET(0xFEE4C00)
#define VERTCOLFLIPBOOKOPERATION_LJBCDJNNBJH_OFFSET UNITYSDK_OFFSET(0xFEE4330)
#define VERTCOLFLIPBOOKOPERATION_MDKABCNCFJC_OFFSET UNITYSDK_OFFSET(0xFEE42A0)
#define VERTCOLFLIPBOOKOPERATION_NJNFEHIBNEJ_OFFSET UNITYSDK_OFFSET(0xFEE45F0)
#define VERTCOLFLIPBOOKOPERATION_PKADDEPKJFN_OFFSET UNITYSDK_OFFSET(0xFEE3F20)

inline static constexpr unsigned int VertColFlipBookOperation_TypeDefinitionIndex = 48990;

	class VertColFlipBookOperation : public ::FDRIMatStateOperation
	{
	public:
		::VertColFlipBookMode Mode; // 0x20
		::System::Int32 FrameID0; // 0x24
		::System::Int32 FrameID1; // 0x28
		::System::Int32 FrameID2; // 0x2C
		::System::Int32 FrameID3; // 0x30
		::System::Int32 FrameID4; // 0x34
		::System::Int32 FrameID5; // 0x38
		static ::System::Int32* StaticGet__FlipBookUseCustomData()
		{
			return (::System::Int32*)UnitySDK::FromName("", "VertColFlipBookOperation")->GetStaticField(0x7AA0);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VERTCOLFLIPBOOKOPERATION_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + VERTCOLFLIPBOOKOPERATION_CCTOR_OFFSET))();
		}

		::System::Void PKADDEPKJFN(::FiveDimRenderingItem* a1)
		{
			return ((::System::Void(*)(::PVOID, ::FiveDimRenderingItem*))((::PBYTE)hIl2Cpp + VERTCOLFLIPBOOKOPERATION_PKADDEPKJFN_OFFSET))(this, a1);
		}

		::System::Int32 MDKABCNCFJC(::FiveDimRenderingItem* a1)
		{
			return ((::System::Int32(*)(::PVOID, ::FiveDimRenderingItem*))((::PBYTE)hIl2Cpp + VERTCOLFLIPBOOKOPERATION_MDKABCNCFJC_OFFSET))(this, a1);
		}

		::System::Int32 IPFFDLNBGCE(::FiveDimRenderingItem* a1)
		{
			return ((::System::Int32(*)(::PVOID, ::FiveDimRenderingItem*))((::PBYTE)hIl2Cpp + VERTCOLFLIPBOOKOPERATION_IPFFDLNBGCE_OFFSET))(this, a1);
		}

		::System::Int32 NJNFEHIBNEJ(::FiveDimRenderingItem* a1)
		{
			return ((::System::Int32(*)(::PVOID, ::FiveDimRenderingItem*))((::PBYTE)hIl2Cpp + VERTCOLFLIPBOOKOPERATION_NJNFEHIBNEJ_OFFSET))(this, a1);
		}

		::System::Void LJBCDJNNBJH(::FiveDimRenderingItem* a1)
		{
			return ((::System::Void(*)(::PVOID, ::FiveDimRenderingItem*))((::PBYTE)hIl2Cpp + VERTCOLFLIPBOOKOPERATION_LJBCDJNNBJH_OFFSET))(this, a1);
		}

		::System::Void DHFBDMHFNIK(::FiveDimRenderingItem* a1)
		{
			return ((::System::Void(*)(::PVOID, ::FiveDimRenderingItem*))((::PBYTE)hIl2Cpp + VERTCOLFLIPBOOKOPERATION_DHFBDMHFNIK_OFFSET))(this, a1);
		}

		::System::Int32 EKJKBOODCMO()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + VERTCOLFLIPBOOKOPERATION_EKJKBOODCMO_OFFSET))(this);
		}

		::System::Int32 ILODBKMALJA()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + VERTCOLFLIPBOOKOPERATION_ILODBKMALJA_OFFSET))(this);
		}

		::System::Int32 CDMHOOPINGE(::FiveDimRenderingItem* a1)
		{
			return ((::System::Int32(*)(::PVOID, ::FiveDimRenderingItem*))((::PBYTE)hIl2Cpp + VERTCOLFLIPBOOKOPERATION_CDMHOOPINGE_OFFSET))(this, a1);
		}

		::System::Void KBHGBHPFDFB(::UnityEngine::Vector4 a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + VERTCOLFLIPBOOKOPERATION_KBHGBHPFDFB_OFFSET))(this, a1);
		}

	};
