#include "StdAfx.h"

#include "7zip/Common/RegisterArc.h"

#include "XdbHandler.h"

namespace NArchive {
namespace NXdb {

IMP_CreateArcIn
IMP_CreateArcOut

// No signature. REGISTER_ARC_IO would take its size from the array, so even a dummy {0} is
// published as the signature 00, and Far's ArcLite then tries to open the file at every zero byte.
REGISTER_ARC_R(
    "xdb",
    "",
    nullptr,         // AddExt
    0xB0,            // Id
    0, nullptr, 0,   // SignatureSize, Signature and SignatureOffset
    0,               // Flags
    0,               // Time flags
    CreateArc, CreateArcOut,
    nullptr)         // IsArc function

} // NXdb
} // NArchive
