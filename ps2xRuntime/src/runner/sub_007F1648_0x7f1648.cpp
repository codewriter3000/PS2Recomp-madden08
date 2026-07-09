#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_007F1648
// Address: 0x7f1648 - 0x7f1b50
void sub_007F1648_0x7f1648(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F1648_0x7f1648");
#endif

    switch (ctx->pc) {
        case 0x7f1648u: goto label_7f1648;
        case 0x7f164cu: goto label_7f164c;
        case 0x7f1650u: goto label_7f1650;
        case 0x7f1654u: goto label_7f1654;
        case 0x7f1658u: goto label_7f1658;
        case 0x7f165cu: goto label_7f165c;
        case 0x7f1660u: goto label_7f1660;
        case 0x7f1664u: goto label_7f1664;
        case 0x7f1668u: goto label_7f1668;
        case 0x7f166cu: goto label_7f166c;
        case 0x7f1670u: goto label_7f1670;
        case 0x7f1674u: goto label_7f1674;
        case 0x7f1678u: goto label_7f1678;
        case 0x7f167cu: goto label_7f167c;
        case 0x7f1680u: goto label_7f1680;
        case 0x7f1684u: goto label_7f1684;
        case 0x7f1688u: goto label_7f1688;
        case 0x7f168cu: goto label_7f168c;
        case 0x7f1690u: goto label_7f1690;
        case 0x7f1694u: goto label_7f1694;
        case 0x7f1698u: goto label_7f1698;
        case 0x7f169cu: goto label_7f169c;
        case 0x7f16a0u: goto label_7f16a0;
        case 0x7f16a4u: goto label_7f16a4;
        case 0x7f16a8u: goto label_7f16a8;
        case 0x7f16acu: goto label_7f16ac;
        case 0x7f16b0u: goto label_7f16b0;
        case 0x7f16b4u: goto label_7f16b4;
        case 0x7f16b8u: goto label_7f16b8;
        case 0x7f16bcu: goto label_7f16bc;
        case 0x7f16c0u: goto label_7f16c0;
        case 0x7f16c4u: goto label_7f16c4;
        case 0x7f16c8u: goto label_7f16c8;
        case 0x7f16ccu: goto label_7f16cc;
        case 0x7f16d0u: goto label_7f16d0;
        case 0x7f16d4u: goto label_7f16d4;
        case 0x7f16d8u: goto label_7f16d8;
        case 0x7f16dcu: goto label_7f16dc;
        case 0x7f16e0u: goto label_7f16e0;
        case 0x7f16e4u: goto label_7f16e4;
        case 0x7f16e8u: goto label_7f16e8;
        case 0x7f16ecu: goto label_7f16ec;
        case 0x7f16f0u: goto label_7f16f0;
        case 0x7f16f4u: goto label_7f16f4;
        case 0x7f16f8u: goto label_7f16f8;
        case 0x7f16fcu: goto label_7f16fc;
        case 0x7f1700u: goto label_7f1700;
        case 0x7f1704u: goto label_7f1704;
        case 0x7f1708u: goto label_7f1708;
        case 0x7f170cu: goto label_7f170c;
        case 0x7f1710u: goto label_7f1710;
        case 0x7f1714u: goto label_7f1714;
        case 0x7f1718u: goto label_7f1718;
        case 0x7f171cu: goto label_7f171c;
        case 0x7f1720u: goto label_7f1720;
        case 0x7f1724u: goto label_7f1724;
        case 0x7f1728u: goto label_7f1728;
        case 0x7f172cu: goto label_7f172c;
        case 0x7f1730u: goto label_7f1730;
        case 0x7f1734u: goto label_7f1734;
        case 0x7f1738u: goto label_7f1738;
        case 0x7f173cu: goto label_7f173c;
        case 0x7f1740u: goto label_7f1740;
        case 0x7f1744u: goto label_7f1744;
        case 0x7f1748u: goto label_7f1748;
        case 0x7f174cu: goto label_7f174c;
        case 0x7f1750u: goto label_7f1750;
        case 0x7f1754u: goto label_7f1754;
        case 0x7f1758u: goto label_7f1758;
        case 0x7f175cu: goto label_7f175c;
        case 0x7f1760u: goto label_7f1760;
        case 0x7f1764u: goto label_7f1764;
        case 0x7f1768u: goto label_7f1768;
        case 0x7f176cu: goto label_7f176c;
        case 0x7f1770u: goto label_7f1770;
        case 0x7f1774u: goto label_7f1774;
        case 0x7f1778u: goto label_7f1778;
        case 0x7f177cu: goto label_7f177c;
        case 0x7f1780u: goto label_7f1780;
        case 0x7f1784u: goto label_7f1784;
        case 0x7f1788u: goto label_7f1788;
        case 0x7f178cu: goto label_7f178c;
        case 0x7f1790u: goto label_7f1790;
        case 0x7f1794u: goto label_7f1794;
        case 0x7f1798u: goto label_7f1798;
        case 0x7f179cu: goto label_7f179c;
        case 0x7f17a0u: goto label_7f17a0;
        case 0x7f17a4u: goto label_7f17a4;
        case 0x7f17a8u: goto label_7f17a8;
        case 0x7f17acu: goto label_7f17ac;
        case 0x7f17b0u: goto label_7f17b0;
        case 0x7f17b4u: goto label_7f17b4;
        case 0x7f17b8u: goto label_7f17b8;
        case 0x7f17bcu: goto label_7f17bc;
        case 0x7f17c0u: goto label_7f17c0;
        case 0x7f17c4u: goto label_7f17c4;
        case 0x7f17c8u: goto label_7f17c8;
        case 0x7f17ccu: goto label_7f17cc;
        case 0x7f17d0u: goto label_7f17d0;
        case 0x7f17d4u: goto label_7f17d4;
        case 0x7f17d8u: goto label_7f17d8;
        case 0x7f17dcu: goto label_7f17dc;
        case 0x7f17e0u: goto label_7f17e0;
        case 0x7f17e4u: goto label_7f17e4;
        case 0x7f17e8u: goto label_7f17e8;
        case 0x7f17ecu: goto label_7f17ec;
        case 0x7f17f0u: goto label_7f17f0;
        case 0x7f17f4u: goto label_7f17f4;
        case 0x7f17f8u: goto label_7f17f8;
        case 0x7f17fcu: goto label_7f17fc;
        case 0x7f1800u: goto label_7f1800;
        case 0x7f1804u: goto label_7f1804;
        case 0x7f1808u: goto label_7f1808;
        case 0x7f180cu: goto label_7f180c;
        case 0x7f1810u: goto label_7f1810;
        case 0x7f1814u: goto label_7f1814;
        case 0x7f1818u: goto label_7f1818;
        case 0x7f181cu: goto label_7f181c;
        case 0x7f1820u: goto label_7f1820;
        case 0x7f1824u: goto label_7f1824;
        case 0x7f1828u: goto label_7f1828;
        case 0x7f182cu: goto label_7f182c;
        case 0x7f1830u: goto label_7f1830;
        case 0x7f1834u: goto label_7f1834;
        case 0x7f1838u: goto label_7f1838;
        case 0x7f183cu: goto label_7f183c;
        case 0x7f1840u: goto label_7f1840;
        case 0x7f1844u: goto label_7f1844;
        case 0x7f1848u: goto label_7f1848;
        case 0x7f184cu: goto label_7f184c;
        case 0x7f1850u: goto label_7f1850;
        case 0x7f1854u: goto label_7f1854;
        case 0x7f1858u: goto label_7f1858;
        case 0x7f185cu: goto label_7f185c;
        case 0x7f1860u: goto label_7f1860;
        case 0x7f1864u: goto label_7f1864;
        case 0x7f1868u: goto label_7f1868;
        case 0x7f186cu: goto label_7f186c;
        case 0x7f1870u: goto label_7f1870;
        case 0x7f1874u: goto label_7f1874;
        case 0x7f1878u: goto label_7f1878;
        case 0x7f187cu: goto label_7f187c;
        case 0x7f1880u: goto label_7f1880;
        case 0x7f1884u: goto label_7f1884;
        case 0x7f1888u: goto label_7f1888;
        case 0x7f188cu: goto label_7f188c;
        case 0x7f1890u: goto label_7f1890;
        case 0x7f1894u: goto label_7f1894;
        case 0x7f1898u: goto label_7f1898;
        case 0x7f189cu: goto label_7f189c;
        case 0x7f18a0u: goto label_7f18a0;
        case 0x7f18a4u: goto label_7f18a4;
        case 0x7f18a8u: goto label_7f18a8;
        case 0x7f18acu: goto label_7f18ac;
        case 0x7f18b0u: goto label_7f18b0;
        case 0x7f18b4u: goto label_7f18b4;
        case 0x7f18b8u: goto label_7f18b8;
        case 0x7f18bcu: goto label_7f18bc;
        case 0x7f18c0u: goto label_7f18c0;
        case 0x7f18c4u: goto label_7f18c4;
        case 0x7f18c8u: goto label_7f18c8;
        case 0x7f18ccu: goto label_7f18cc;
        case 0x7f18d0u: goto label_7f18d0;
        case 0x7f18d4u: goto label_7f18d4;
        case 0x7f18d8u: goto label_7f18d8;
        case 0x7f18dcu: goto label_7f18dc;
        case 0x7f18e0u: goto label_7f18e0;
        case 0x7f18e4u: goto label_7f18e4;
        case 0x7f18e8u: goto label_7f18e8;
        case 0x7f18ecu: goto label_7f18ec;
        case 0x7f18f0u: goto label_7f18f0;
        case 0x7f18f4u: goto label_7f18f4;
        case 0x7f18f8u: goto label_7f18f8;
        case 0x7f18fcu: goto label_7f18fc;
        case 0x7f1900u: goto label_7f1900;
        case 0x7f1904u: goto label_7f1904;
        case 0x7f1908u: goto label_7f1908;
        case 0x7f190cu: goto label_7f190c;
        case 0x7f1910u: goto label_7f1910;
        case 0x7f1914u: goto label_7f1914;
        case 0x7f1918u: goto label_7f1918;
        case 0x7f191cu: goto label_7f191c;
        case 0x7f1920u: goto label_7f1920;
        case 0x7f1924u: goto label_7f1924;
        case 0x7f1928u: goto label_7f1928;
        case 0x7f192cu: goto label_7f192c;
        case 0x7f1930u: goto label_7f1930;
        case 0x7f1934u: goto label_7f1934;
        case 0x7f1938u: goto label_7f1938;
        case 0x7f193cu: goto label_7f193c;
        case 0x7f1940u: goto label_7f1940;
        case 0x7f1944u: goto label_7f1944;
        case 0x7f1948u: goto label_7f1948;
        case 0x7f194cu: goto label_7f194c;
        case 0x7f1950u: goto label_7f1950;
        case 0x7f1954u: goto label_7f1954;
        case 0x7f1958u: goto label_7f1958;
        case 0x7f195cu: goto label_7f195c;
        case 0x7f1960u: goto label_7f1960;
        case 0x7f1964u: goto label_7f1964;
        case 0x7f1968u: goto label_7f1968;
        case 0x7f196cu: goto label_7f196c;
        case 0x7f1970u: goto label_7f1970;
        case 0x7f1974u: goto label_7f1974;
        case 0x7f1978u: goto label_7f1978;
        case 0x7f197cu: goto label_7f197c;
        case 0x7f1980u: goto label_7f1980;
        case 0x7f1984u: goto label_7f1984;
        case 0x7f1988u: goto label_7f1988;
        case 0x7f198cu: goto label_7f198c;
        case 0x7f1990u: goto label_7f1990;
        case 0x7f1994u: goto label_7f1994;
        case 0x7f1998u: goto label_7f1998;
        case 0x7f199cu: goto label_7f199c;
        case 0x7f19a0u: goto label_7f19a0;
        case 0x7f19a4u: goto label_7f19a4;
        case 0x7f19a8u: goto label_7f19a8;
        case 0x7f19acu: goto label_7f19ac;
        case 0x7f19b0u: goto label_7f19b0;
        case 0x7f19b4u: goto label_7f19b4;
        case 0x7f19b8u: goto label_7f19b8;
        case 0x7f19bcu: goto label_7f19bc;
        case 0x7f19c0u: goto label_7f19c0;
        case 0x7f19c4u: goto label_7f19c4;
        case 0x7f19c8u: goto label_7f19c8;
        case 0x7f19ccu: goto label_7f19cc;
        case 0x7f19d0u: goto label_7f19d0;
        case 0x7f19d4u: goto label_7f19d4;
        case 0x7f19d8u: goto label_7f19d8;
        case 0x7f19dcu: goto label_7f19dc;
        case 0x7f19e0u: goto label_7f19e0;
        case 0x7f19e4u: goto label_7f19e4;
        case 0x7f19e8u: goto label_7f19e8;
        case 0x7f19ecu: goto label_7f19ec;
        case 0x7f19f0u: goto label_7f19f0;
        case 0x7f19f4u: goto label_7f19f4;
        case 0x7f19f8u: goto label_7f19f8;
        case 0x7f19fcu: goto label_7f19fc;
        case 0x7f1a00u: goto label_7f1a00;
        case 0x7f1a04u: goto label_7f1a04;
        case 0x7f1a08u: goto label_7f1a08;
        case 0x7f1a0cu: goto label_7f1a0c;
        case 0x7f1a10u: goto label_7f1a10;
        case 0x7f1a14u: goto label_7f1a14;
        case 0x7f1a18u: goto label_7f1a18;
        case 0x7f1a1cu: goto label_7f1a1c;
        case 0x7f1a20u: goto label_7f1a20;
        case 0x7f1a24u: goto label_7f1a24;
        case 0x7f1a28u: goto label_7f1a28;
        case 0x7f1a2cu: goto label_7f1a2c;
        case 0x7f1a30u: goto label_7f1a30;
        case 0x7f1a34u: goto label_7f1a34;
        case 0x7f1a38u: goto label_7f1a38;
        case 0x7f1a3cu: goto label_7f1a3c;
        case 0x7f1a40u: goto label_7f1a40;
        case 0x7f1a44u: goto label_7f1a44;
        case 0x7f1a48u: goto label_7f1a48;
        case 0x7f1a4cu: goto label_7f1a4c;
        case 0x7f1a50u: goto label_7f1a50;
        case 0x7f1a54u: goto label_7f1a54;
        case 0x7f1a58u: goto label_7f1a58;
        case 0x7f1a5cu: goto label_7f1a5c;
        case 0x7f1a60u: goto label_7f1a60;
        case 0x7f1a64u: goto label_7f1a64;
        case 0x7f1a68u: goto label_7f1a68;
        case 0x7f1a6cu: goto label_7f1a6c;
        case 0x7f1a70u: goto label_7f1a70;
        case 0x7f1a74u: goto label_7f1a74;
        case 0x7f1a78u: goto label_7f1a78;
        case 0x7f1a7cu: goto label_7f1a7c;
        case 0x7f1a80u: goto label_7f1a80;
        case 0x7f1a84u: goto label_7f1a84;
        case 0x7f1a88u: goto label_7f1a88;
        case 0x7f1a8cu: goto label_7f1a8c;
        case 0x7f1a90u: goto label_7f1a90;
        case 0x7f1a94u: goto label_7f1a94;
        case 0x7f1a98u: goto label_7f1a98;
        case 0x7f1a9cu: goto label_7f1a9c;
        case 0x7f1aa0u: goto label_7f1aa0;
        case 0x7f1aa4u: goto label_7f1aa4;
        case 0x7f1aa8u: goto label_7f1aa8;
        case 0x7f1aacu: goto label_7f1aac;
        case 0x7f1ab0u: goto label_7f1ab0;
        case 0x7f1ab4u: goto label_7f1ab4;
        case 0x7f1ab8u: goto label_7f1ab8;
        case 0x7f1abcu: goto label_7f1abc;
        case 0x7f1ac0u: goto label_7f1ac0;
        case 0x7f1ac4u: goto label_7f1ac4;
        case 0x7f1ac8u: goto label_7f1ac8;
        case 0x7f1accu: goto label_7f1acc;
        case 0x7f1ad0u: goto label_7f1ad0;
        case 0x7f1ad4u: goto label_7f1ad4;
        case 0x7f1ad8u: goto label_7f1ad8;
        case 0x7f1adcu: goto label_7f1adc;
        case 0x7f1ae0u: goto label_7f1ae0;
        case 0x7f1ae4u: goto label_7f1ae4;
        case 0x7f1ae8u: goto label_7f1ae8;
        case 0x7f1aecu: goto label_7f1aec;
        case 0x7f1af0u: goto label_7f1af0;
        case 0x7f1af4u: goto label_7f1af4;
        case 0x7f1af8u: goto label_7f1af8;
        case 0x7f1afcu: goto label_7f1afc;
        case 0x7f1b00u: goto label_7f1b00;
        case 0x7f1b04u: goto label_7f1b04;
        case 0x7f1b08u: goto label_7f1b08;
        case 0x7f1b0cu: goto label_7f1b0c;
        case 0x7f1b10u: goto label_7f1b10;
        case 0x7f1b14u: goto label_7f1b14;
        case 0x7f1b18u: goto label_7f1b18;
        case 0x7f1b1cu: goto label_7f1b1c;
        case 0x7f1b20u: goto label_7f1b20;
        case 0x7f1b24u: goto label_7f1b24;
        case 0x7f1b28u: goto label_7f1b28;
        case 0x7f1b2cu: goto label_7f1b2c;
        case 0x7f1b30u: goto label_7f1b30;
        case 0x7f1b34u: goto label_7f1b34;
        case 0x7f1b38u: goto label_7f1b38;
        case 0x7f1b3cu: goto label_7f1b3c;
        case 0x7f1b40u: goto label_7f1b40;
        case 0x7f1b44u: goto label_7f1b44;
        case 0x7f1b48u: goto label_7f1b48;
        case 0x7f1b4cu: goto label_7f1b4c;
        default: break;
    }

    ctx->pc = 0x7f1648u;

label_7f1648:
    // 0x7f1648: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x7f1648u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
label_7f164c:
    // 0x7f164c: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x7f164cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
label_7f1650:
    // 0x7f1650: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x7f1650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
label_7f1654:
    // 0x7f1654: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7f1654u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7f1658:
    // 0x7f1658: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x7f1658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
label_7f165c:
    // 0x7f165c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x7f165cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7f1660:
    // 0x7f1660: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x7f1660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
label_7f1664:
    // 0x7f1664: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x7f1664u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7f1668:
    // 0x7f1668: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x7f1668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
label_7f166c:
    // 0x7f166c: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x7f166cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_7f1670:
    // 0x7f1670: 0xe7b400d0  swc1        $f20, 0xD0($sp)
    ctx->pc = 0x7f1670u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
label_7f1674:
    // 0x7f1674: 0x140f02d  daddu       $fp, $t2, $zero
    ctx->pc = 0x7f1674u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_7f1678:
    // 0x7f1678: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x7f1678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
label_7f167c:
    // 0x7f167c: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x7f167cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
label_7f1680:
    // 0x7f1680: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x7f1680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
label_7f1684:
    // 0x7f1684: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x7f1684u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
label_7f1688:
    // 0x7f1688: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x7f1688u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_7f168c:
    // 0x7f168c: 0xe7b700e8  swc1        $f23, 0xE8($sp)
    ctx->pc = 0x7f168cu;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
label_7f1690:
    // 0x7f1690: 0xe7b600e0  swc1        $f22, 0xE0($sp)
    ctx->pc = 0x7f1690u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
label_7f1694:
    // 0x7f1694: 0xe7b500d8  swc1        $f21, 0xD8($sp)
    ctx->pc = 0x7f1694u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
label_7f1698:
    // 0x7f1698: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x7f1698u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_7f169c:
    // 0x7f169c: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x7f169cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_7f16a0:
    // 0x7f16a0: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x7f16a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
label_7f16a4:
    // 0x7f16a4: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
label_7f16a8:
    if (ctx->pc == 0x7F16A8u) {
        ctx->pc = 0x7F16A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F16A4u;
        // 0x7f16a8: 0xafa80028  sw          $t0, 0x28($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F16ACu;
        goto label_7f16ac;
    }
    ctx->pc = 0x7F16A4u;
    {
        const bool branch_taken_0x7f16a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F16A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F16A4u;
        // 0x7f16a8: 0xafa80028  sw          $t0, 0x28($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f16a4) {
            ctx->pc = 0x7F16B0u;
            goto label_7f16b0;
        }
    }
    ctx->pc = 0x7F16ACu;
label_7f16ac:
    // 0x7f16ac: 0xc6140034  lwc1        $f20, 0x34($s0)
    ctx->pc = 0x7f16acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_7f16b0:
    // 0x7f16b0: 0x3c0143b4  lui         $at, 0x43B4
    ctx->pc = 0x7f16b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17332 << 16));
label_7f16b4:
    // 0x7f16b4: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x7f16b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
label_7f16b8:
    // 0x7f16b8: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_7f16bc:
    if (ctx->pc == 0x7F16BCu) {
        ctx->pc = 0x7F16BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F16B8u;
        // 0x7f16bc: 0xc6160038  lwc1        $f22, 0x38($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F16C0u;
        goto label_7f16c0;
    }
    ctx->pc = 0x7F16B8u;
    {
        const bool branch_taken_0x7f16b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7f16b8) {
            ctx->pc = 0x7F16BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F16B8u;
            // 0x7f16bc: 0xc6160038  lwc1        $f22, 0x38($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F16C0u;
            goto label_7f16c0;
        }
    }
    ctx->pc = 0x7F16C0u;
label_7f16c0:
    // 0x7f16c0: 0x4614b034  c.lt.s      $f22, $f20
    ctx->pc = 0x7f16c0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_7f16c4:
    // 0x7f16c4: 0x0  nop
    ctx->pc = 0x7f16c4u;
    // NOP
label_7f16c8:
    // 0x7f16c8: 0x45000004  bc1f        . + 4 + (0x4 << 2)
label_7f16cc:
    if (ctx->pc == 0x7F16CCu) {
        ctx->pc = 0x7F16CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F16C8u;
        // 0x7f16cc: 0x86050008  lh          $a1, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F16D0u;
        goto label_7f16d0;
    }
    ctx->pc = 0x7F16C8u;
    {
        const bool branch_taken_0x7f16c8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7F16CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F16C8u;
        // 0x7f16cc: 0x86050008  lh          $a1, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f16c8) {
            ctx->pc = 0x7F16DCu;
            goto label_7f16dc;
        }
    }
    ctx->pc = 0x7F16D0u;
label_7f16d0:
    // 0x7f16d0: 0x3c0143b4  lui         $at, 0x43B4
    ctx->pc = 0x7f16d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17332 << 16));
label_7f16d4:
    // 0x7f16d4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7f16d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_7f16d8:
    // 0x7f16d8: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x7f16d8u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
label_7f16dc:
    // 0x7f16dc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7f16dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_7f16e0:
    // 0x7f16e0: 0x8a030017  lwl         $v1, 0x17($s0)
    ctx->pc = 0x7f16e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 23); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
label_7f16e4:
    // 0x7f16e4: 0x9a030014  lwr         $v1, 0x14($s0)
    ctx->pc = 0x7f16e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 20); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
label_7f16e8:
    // 0x7f16e8: 0xaba30003  swl         $v1, 0x3($sp)
    ctx->pc = 0x7f16e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_7f16ec:
    // 0x7f16ec: 0xbba30000  swr         $v1, 0x0($sp)
    ctx->pc = 0x7f16ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_7f16f0:
    // 0x7f16f0: 0x8a03001b  lwl         $v1, 0x1B($s0)
    ctx->pc = 0x7f16f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 27); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
label_7f16f4:
    // 0x7f16f4: 0x9a030018  lwr         $v1, 0x18($s0)
    ctx->pc = 0x7f16f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 24); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
label_7f16f8:
    // 0x7f16f8: 0xaba30013  swl         $v1, 0x13($sp)
    ctx->pc = 0x7f16f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 19); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_7f16fc:
    // 0x7f16fc: 0xbba30010  swr         $v1, 0x10($sp)
    ctx->pc = 0x7f16fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_7f1700:
    // 0x7f1700: 0x10a20023  beq         $a1, $v0, . + 4 + (0x23 << 2)
label_7f1704:
    if (ctx->pc == 0x7F1704u) {
        ctx->pc = 0x7F1704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1700u;
        // 0x7f1704: 0x93a30000  lbu         $v1, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F1708u;
        goto label_7f1708;
    }
    ctx->pc = 0x7F1700u;
    {
        const bool branch_taken_0x7f1700 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7F1704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1700u;
        // 0x7f1704: 0x93a30000  lbu         $v1, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f1700) {
            ctx->pc = 0x7F1790u;
            goto label_7f1790;
        }
    }
    ctx->pc = 0x7F1708u;
label_7f1708:
    // 0x7f1708: 0x8604000a  lh          $a0, 0xA($s0)
    ctx->pc = 0x7f1708u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
label_7f170c:
    // 0x7f170c: 0x50820021  beql        $a0, $v0, . + 4 + (0x21 << 2)
label_7f1710:
    if (ctx->pc == 0x7F1710u) {
        ctx->pc = 0x7F1710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F170Cu;
        // 0x7f1710: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F1714u;
        goto label_7f1714;
    }
    ctx->pc = 0x7F170Cu;
    {
        const bool branch_taken_0x7f170c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x7f170c) {
            ctx->pc = 0x7F1710u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F170Cu;
            // 0x7f1710: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F1794u;
            goto label_7f1794;
        }
    }
    ctx->pc = 0x7F1714u;
label_7f1714:
    // 0x7f1714: 0xc1fb760  jal         func_7EDD80
label_7f1718:
    if (ctx->pc == 0x7F1718u) {
        ctx->pc = 0x7F171Cu;
        goto label_7f171c;
    }
    ctx->pc = 0x7F1714u;
    SET_GPR_U32(ctx, 31, 0x7F171Cu);
    ctx->pc = 0x7EDD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EDD80u, 0x7F1714u, 0x7F171Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F171Cu;
label_7f171c:
    // 0x7f171c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7f171cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7f1720:
    // 0x7f1720: 0x1080001a  beqz        $a0, . + 4 + (0x1A << 2)
label_7f1724:
    if (ctx->pc == 0x7F1724u) {
        ctx->pc = 0x7F1724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1720u;
        // 0x7f1724: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F1728u;
        goto label_7f1728;
    }
    ctx->pc = 0x7F1720u;
    {
        const bool branch_taken_0x7f1720 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F1724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1720u;
        // 0x7f1724: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f1720) {
            ctx->pc = 0x7F178Cu;
            goto label_7f178c;
        }
    }
    ctx->pc = 0x7F1728u;
label_7f1728:
    // 0x7f1728: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x7f1728u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_7f172c:
    // 0x7f172c: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x7f172cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7f1730:
    // 0x7f1730: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_7f1734:
    if (ctx->pc == 0x7F1734u) {
        ctx->pc = 0x7F1734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1730u;
        // 0x7f1734: 0x2462ffff  addiu       $v0, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F1738u;
        goto label_7f1738;
    }
    ctx->pc = 0x7F1730u;
    {
        const bool branch_taken_0x7f1730 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F1734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1730u;
        // 0x7f1734: 0x2462ffff  addiu       $v0, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f1730) {
            ctx->pc = 0x7F1740u;
            goto label_7f1740;
        }
    }
    ctx->pc = 0x7F1738u;
label_7f1738:
    // 0x7f1738: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x7f1738u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
label_7f173c:
    // 0x7f173c: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x7f173cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_7f1740:
    // 0x7f1740: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x7f1740u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
label_7f1744:
    // 0x7f1744: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x7f1744u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7f1748:
    // 0x7f1748: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_7f174c:
    if (ctx->pc == 0x7F174Cu) {
        ctx->pc = 0x7F174Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1748u;
        // 0x7f174c: 0x2462ffff  addiu       $v0, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F1750u;
        goto label_7f1750;
    }
    ctx->pc = 0x7F1748u;
    {
        const bool branch_taken_0x7f1748 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F174Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1748u;
        // 0x7f174c: 0x2462ffff  addiu       $v0, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f1748) {
            ctx->pc = 0x7F1754u;
            goto label_7f1754;
        }
    }
    ctx->pc = 0x7F1750u;
label_7f1750:
    // 0x7f1750: 0xa3a20010  sb          $v0, 0x10($sp)
    ctx->pc = 0x7f1750u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 2));
label_7f1754:
    // 0x7f1754: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x7f1754u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_7f1758:
    // 0x7f1758: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x7f1758u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_7f175c:
    // 0x7f175c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x7f175cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_7f1760:
    // 0x7f1760: 0x88430007  lwl         $v1, 0x7($v0)
    ctx->pc = 0x7f1760u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
label_7f1764:
    // 0x7f1764: 0x98430004  lwr         $v1, 0x4($v0)
    ctx->pc = 0x7f1764u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 4); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
label_7f1768:
    // 0x7f1768: 0xaba30003  swl         $v1, 0x3($sp)
    ctx->pc = 0x7f1768u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_7f176c:
    // 0x7f176c: 0xbba30000  swr         $v1, 0x0($sp)
    ctx->pc = 0x7f176cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_7f1770:
    // 0x7f1770: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x7f1770u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
label_7f1774:
    // 0x7f1774: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7f1774u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_7f1778:
    // 0x7f1778: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x7f1778u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_7f177c:
    // 0x7f177c: 0x88620007  lwl         $v0, 0x7($v1)
    ctx->pc = 0x7f177cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
label_7f1780:
    // 0x7f1780: 0x98620004  lwr         $v0, 0x4($v1)
    ctx->pc = 0x7f1780u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 4); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
label_7f1784:
    // 0x7f1784: 0xaba20013  swl         $v0, 0x13($sp)
    ctx->pc = 0x7f1784u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 19); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_7f1788:
    // 0x7f1788: 0xbba20010  swr         $v0, 0x10($sp)
    ctx->pc = 0x7f1788u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_7f178c:
    // 0x7f178c: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x7f178cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_7f1790:
    // 0x7f1790: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7f1790u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7f1794:
    // 0x7f1794: 0x93a20003  lbu         $v0, 0x3($sp)
    ctx->pc = 0x7f1794u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3)));
label_7f1798:
    // 0x7f1798: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7f1798u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7f179c:
    // 0x7f179c: 0x93a70001  lbu         $a3, 0x1($sp)
    ctx->pc = 0x7f179cu;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
label_7f17a0:
    // 0x7f17a0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7f17a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7f17a4:
    // 0x7f17a4: 0x93a80002  lbu         $t0, 0x2($sp)
    ctx->pc = 0x7f17a4u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
label_7f17a8:
    // 0x7f17a8: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x7f17a8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7f17ac:
    // 0x7f17ac: 0xa2230000  sb          $v1, 0x0($s1)
    ctx->pc = 0x7f17acu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 3));
label_7f17b0:
    // 0x7f17b0: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x7f17b0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7f17b4:
    // 0x7f17b4: 0xa2220003  sb          $v0, 0x3($s1)
    ctx->pc = 0x7f17b4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 3), (uint8_t)GPR_U32(ctx, 2));
label_7f17b8:
    // 0x7f17b8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x7f17b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7f17bc:
    // 0x7f17bc: 0xa2270001  sb          $a3, 0x1($s1)
    ctx->pc = 0x7f17bcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 7));
label_7f17c0:
    // 0x7f17c0: 0xa2280002  sb          $t0, 0x2($s1)
    ctx->pc = 0x7f17c0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 8));
label_7f17c4:
    // 0x7f17c4: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x7f17c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_7f17c8:
    // 0x7f17c8: 0xc600003c  lwc1        $f0, 0x3C($s0)
    ctx->pc = 0x7f17c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7f17cc:
    // 0x7f17cc: 0xe6600000  swc1        $f0, 0x0($s3)
    ctx->pc = 0x7f17ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
label_7f17d0:
    // 0x7f17d0: 0xc6010040  lwc1        $f1, 0x40($s0)
    ctx->pc = 0x7f17d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_7f17d4:
    // 0x7f17d4: 0x280f809  jalr        $s4
label_7f17d8:
    if (ctx->pc == 0x7F17D8u) {
        ctx->pc = 0x7F17D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F17D4u;
        // 0x7f17d8: 0xe6610004  swc1        $f1, 0x4($s3) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F17DCu;
        goto label_7f17dc;
    }
    ctx->pc = 0x7F17D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 20);
        SET_GPR_U32(ctx, 31, 0x7F17DCu);
        ctx->pc = 0x7F17D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F17D4u;
        // 0x7f17d8: 0xe6610004  swc1        $f1, 0x4($s3) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F17D4u, 0x7F17DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7F17DCu;
label_7f17dc:
    // 0x7f17dc: 0x96030010  lhu         $v1, 0x10($s0)
    ctx->pc = 0x7f17dcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
label_7f17e0:
    // 0x7f17e0: 0x4614b041  sub.s       $f1, $f22, $f20
    ctx->pc = 0x7f17e0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[22], ctx->f[20]);
label_7f17e4:
    // 0x7f17e4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x7f17e4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_7f17e8:
    // 0x7f17e8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7f17e8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_7f17ec:
    // 0x7f17ec: 0x28620000  slti        $v0, $v1, 0x0
    ctx->pc = 0x7f17ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)0) ? 1 : 0);
label_7f17f0:
    // 0x7f17f0: 0x46000dc3  div.s       $f23, $f1, $f0
    ctx->pc = 0x7f17f0u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[23] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[23] = ctx->f[1] / ctx->f[0];
label_7f17f4:
    // 0x7f17f4: 0x144000c5  bnez        $v0, . + 4 + (0xC5 << 2)
label_7f17f8:
    if (ctx->pc == 0x7F17F8u) {
        ctx->pc = 0x7F17F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F17F4u;
        // 0x7f17f8: 0x26730008  addiu       $s3, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F17FCu;
        goto label_7f17fc;
    }
    ctx->pc = 0x7F17F4u;
    {
        const bool branch_taken_0x7f17f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F17F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F17F4u;
        // 0x7f17f8: 0x26730008  addiu       $s3, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f17f4) {
            ctx->pc = 0x7F1B0Cu;
            goto label_7f1b0c;
        }
    }
    ctx->pc = 0x7F17FCu;
label_7f17fc:
    // 0x7f17fc: 0x3c1500ff  lui         $s5, 0xFF
    ctx->pc = 0x7f17fcu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)255 << 16));
label_7f1800:
    // 0x7f1800: 0xc795811c  lwc1        $f21, -0x7EE4($gp)
    ctx->pc = 0x7f1800u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934812)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_7f1804:
    // 0x7f1804: 0x36b5ffff  ori         $s5, $s5, 0xFFFF
    ctx->pc = 0x7f1804u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)65535);
label_7f1808:
    // 0x7f1808: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x7f1808u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_7f180c:
    // 0x7f180c: 0x0  nop
    ctx->pc = 0x7f180cu;
    // NOP
label_7f1810:
    // 0x7f1810: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x7f1810u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
label_7f1814:
    // 0x7f1814: 0x1040007a  beqz        $v0, . + 4 + (0x7A << 2)
label_7f1818:
    if (ctx->pc == 0x7F1818u) {
        ctx->pc = 0x7F1818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1814u;
        // 0x7f1818: 0x721023  subu        $v0, $v1, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F181Cu;
        goto label_7f181c;
    }
    ctx->pc = 0x7F1814u;
    {
        const bool branch_taken_0x7f1814 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F1818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1814u;
        // 0x7f1818: 0x721023  subu        $v0, $v1, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f1814) {
            ctx->pc = 0x7F1A00u;
            goto label_7f1a00;
        }
    }
    ctx->pc = 0x7F181Cu;
label_7f181c:
    // 0x7f181c: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x7f181cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_7f1820:
    // 0x7f1820: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x7f1820u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
label_7f1824:
    // 0x7f1824: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x7f1824u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_7f1828:
    // 0x7f1828: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7f1828u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_7f182c:
    // 0x7f182c: 0x93a30003  lbu         $v1, 0x3($sp)
    ctx->pc = 0x7f182cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3)));
label_7f1830:
    // 0x7f1830: 0x93a20013  lbu         $v0, 0x13($sp)
    ctx->pc = 0x7f1830u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 19)));
label_7f1834:
    // 0x7f1834: 0x44924000  mtc1        $s2, $f8
    ctx->pc = 0x7f1834u;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[8], &bits, sizeof(bits)); }
label_7f1838:
    // 0x7f1838: 0x46804220  cvt.s.w     $f8, $f8
    ctx->pc = 0x7f1838u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[8], sizeof(tmp)); ctx->f[8] = FPU_CVT_S_W(tmp); }
label_7f183c:
    // 0x7f183c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x7f183cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_7f1840:
    // 0x7f1840: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x7f1840u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_7f1844:
    // 0x7f1844: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x7f1844u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_7f1848:
    // 0x7f1848: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x7f1848u;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[2];
label_7f184c:
    // 0x7f184c: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x7f184cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_7f1850:
    // 0x7f1850: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x7f1850u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
label_7f1854:
    // 0x7f1854: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x7f1854u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_7f1858:
    // 0x7f1858: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7f1858u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_7f185c:
    // 0x7f185c: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x7f185cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_7f1860:
    // 0x7f1860: 0xa2220003  sb          $v0, 0x3($s1)
    ctx->pc = 0x7f1860u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 3), (uint8_t)GPR_U32(ctx, 2));
label_7f1864:
    // 0x7f1864: 0x96030010  lhu         $v1, 0x10($s0)
    ctx->pc = 0x7f1864u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
label_7f1868:
    // 0x7f1868: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x7f1868u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_7f186c:
    // 0x7f186c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x7f186cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_7f1870:
    // 0x7f1870: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x7f1870u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_7f1874:
    // 0x7f1874: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x7f1874u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_7f1878:
    // 0x7f1878: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7f1878u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_7f187c:
    // 0x7f187c: 0x46004003  div.s       $f0, $f8, $f0
    ctx->pc = 0x7f187cu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[8] * 0.0f); } else ctx->f[0] = ctx->f[8] / ctx->f[0];
label_7f1880:
    // 0x7f1880: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x7f1880u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
label_7f1884:
    // 0x7f1884: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x7f1884u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_7f1888:
    // 0x7f1888: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7f1888u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_7f188c:
    // 0x7f188c: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x7f188cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
label_7f1890:
    // 0x7f1890: 0xa2230003  sb          $v1, 0x3($s1)
    ctx->pc = 0x7f1890u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 3), (uint8_t)GPR_U32(ctx, 3));
label_7f1894:
    // 0x7f1894: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7f1894u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_7f1898:
    // 0x7f1898: 0x30420006  andi        $v0, $v0, 0x6
    ctx->pc = 0x7f1898u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)6);
label_7f189c:
    // 0x7f189c: 0x10440060  beq         $v0, $a0, . + 4 + (0x60 << 2)
label_7f18a0:
    if (ctx->pc == 0x7F18A0u) {
        ctx->pc = 0x7F18A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F189Cu;
        // 0x7f18a0: 0x93a40000  lbu         $a0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F18A4u;
        goto label_7f18a4;
    }
    ctx->pc = 0x7F189Cu;
    {
        const bool branch_taken_0x7f189c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x7F18A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F189Cu;
        // 0x7f18a0: 0x93a40000  lbu         $a0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f189c) {
            ctx->pc = 0x7F1A20u;
            goto label_7f1a20;
        }
    }
    ctx->pc = 0x7F18A4u;
label_7f18a4:
    // 0x7f18a4: 0x96020010  lhu         $v0, 0x10($s0)
    ctx->pc = 0x7f18a4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
label_7f18a8:
    // 0x7f18a8: 0x521823  subu        $v1, $v0, $s2
    ctx->pc = 0x7f18a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_7f18ac:
    // 0x7f18ac: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x7f18acu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_7f18b0:
    // 0x7f18b0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x7f18b0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_7f18b4:
    // 0x7f18b4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x7f18b4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_7f18b8:
    // 0x7f18b8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7f18b8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_7f18bc:
    // 0x7f18bc: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x7f18bcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
label_7f18c0:
    // 0x7f18c0: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x7f18c0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_7f18c4:
    // 0x7f18c4: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x7f18c4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
label_7f18c8:
    // 0x7f18c8: 0x93a30002  lbu         $v1, 0x2($sp)
    ctx->pc = 0x7f18c8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
label_7f18cc:
    // 0x7f18cc: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x7f18ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_7f18d0:
    // 0x7f18d0: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x7f18d0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
label_7f18d4:
    // 0x7f18d4: 0x93a50001  lbu         $a1, 0x1($sp)
    ctx->pc = 0x7f18d4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
label_7f18d8:
    // 0x7f18d8: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x7f18d8u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
label_7f18dc:
    // 0x7f18dc: 0x93a20012  lbu         $v0, 0x12($sp)
    ctx->pc = 0x7f18dcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 18)));
label_7f18e0:
    // 0x7f18e0: 0x44833000  mtc1        $v1, $f6
    ctx->pc = 0x7f18e0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
label_7f18e4:
    // 0x7f18e4: 0x468031a0  cvt.s.w     $f6, $f6
    ctx->pc = 0x7f18e4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[6], sizeof(tmp)); ctx->f[6] = FPU_CVT_S_W(tmp); }
label_7f18e8:
    // 0x7f18e8: 0x93a40011  lbu         $a0, 0x11($sp)
    ctx->pc = 0x7f18e8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 17)));
label_7f18ec:
    // 0x7f18ec: 0x44823800  mtc1        $v0, $f7
    ctx->pc = 0x7f18ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
label_7f18f0:
    // 0x7f18f0: 0x468039e0  cvt.s.w     $f7, $f7
    ctx->pc = 0x7f18f0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[7], sizeof(tmp)); ctx->f[7] = FPU_CVT_S_W(tmp); }
label_7f18f4:
    // 0x7f18f4: 0x44852000  mtc1        $a1, $f4
    ctx->pc = 0x7f18f4u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
label_7f18f8:
    // 0x7f18f8: 0x46802120  cvt.s.w     $f4, $f4
    ctx->pc = 0x7f18f8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
label_7f18fc:
    // 0x7f18fc: 0x44842800  mtc1        $a0, $f5
    ctx->pc = 0x7f18fcu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
label_7f1900:
    // 0x7f1900: 0x46802960  cvt.s.w     $f5, $f5
    ctx->pc = 0x7f1900u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[5], sizeof(tmp)); ctx->f[5] = FPU_CVT_S_W(tmp); }
label_7f1904:
    // 0x7f1904: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x7f1904u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_7f1908:
    // 0x7f1908: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7f1908u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_7f190c:
    // 0x7f190c: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x7f190cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_7f1910:
    // 0x7f1910: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x7f1910u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
label_7f1914:
    // 0x7f1914: 0x96030010  lhu         $v1, 0x10($s0)
    ctx->pc = 0x7f1914u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
label_7f1918:
    // 0x7f1918: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x7f1918u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_7f191c:
    // 0x7f191c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x7f191cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_7f1920:
    // 0x7f1920: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x7f1920u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_7f1924:
    // 0x7f1924: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x7f1924u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_7f1928:
    // 0x7f1928: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7f1928u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_7f192c:
    // 0x7f192c: 0x46004003  div.s       $f0, $f8, $f0
    ctx->pc = 0x7f192cu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[8] * 0.0f); } else ctx->f[0] = ctx->f[8] / ctx->f[0];
label_7f1930:
    // 0x7f1930: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x7f1930u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
label_7f1934:
    // 0x7f1934: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x7f1934u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_7f1938:
    // 0x7f1938: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7f1938u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_7f193c:
    // 0x7f193c: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x7f193cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_7f1940:
    // 0x7f1940: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x7f1940u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
label_7f1944:
    // 0x7f1944: 0x96030010  lhu         $v1, 0x10($s0)
    ctx->pc = 0x7f1944u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
label_7f1948:
    // 0x7f1948: 0x721023  subu        $v0, $v1, $s2
    ctx->pc = 0x7f1948u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
label_7f194c:
    // 0x7f194c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x7f194cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_7f1950:
    // 0x7f1950: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x7f1950u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_7f1954:
    // 0x7f1954: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x7f1954u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_7f1958:
    // 0x7f1958: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7f1958u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_7f195c:
    // 0x7f195c: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x7f195cu;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
label_7f1960:
    // 0x7f1960: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x7f1960u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
label_7f1964:
    // 0x7f1964: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7f1964u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_7f1968:
    // 0x7f1968: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x7f1968u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_7f196c:
    // 0x7f196c: 0xa2220001  sb          $v0, 0x1($s1)
    ctx->pc = 0x7f196cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 2));
label_7f1970:
    // 0x7f1970: 0x96030010  lhu         $v1, 0x10($s0)
    ctx->pc = 0x7f1970u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
label_7f1974:
    // 0x7f1974: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x7f1974u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_7f1978:
    // 0x7f1978: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x7f1978u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_7f197c:
    // 0x7f197c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x7f197cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_7f1980:
    // 0x7f1980: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x7f1980u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_7f1984:
    // 0x7f1984: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7f1984u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_7f1988:
    // 0x7f1988: 0x46004003  div.s       $f0, $f8, $f0
    ctx->pc = 0x7f1988u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[8] * 0.0f); } else ctx->f[0] = ctx->f[8] / ctx->f[0];
label_7f198c:
    // 0x7f198c: 0x46050002  mul.s       $f0, $f0, $f5
    ctx->pc = 0x7f198cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
label_7f1990:
    // 0x7f1990: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x7f1990u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_7f1994:
    // 0x7f1994: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7f1994u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_7f1998:
    // 0x7f1998: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x7f1998u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_7f199c:
    // 0x7f199c: 0xa2220001  sb          $v0, 0x1($s1)
    ctx->pc = 0x7f199cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 2));
label_7f19a0:
    // 0x7f19a0: 0x96030010  lhu         $v1, 0x10($s0)
    ctx->pc = 0x7f19a0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
label_7f19a4:
    // 0x7f19a4: 0x721023  subu        $v0, $v1, $s2
    ctx->pc = 0x7f19a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
label_7f19a8:
    // 0x7f19a8: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x7f19a8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_7f19ac:
    // 0x7f19ac: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x7f19acu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_7f19b0:
    // 0x7f19b0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x7f19b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_7f19b4:
    // 0x7f19b4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7f19b4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_7f19b8:
    // 0x7f19b8: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x7f19b8u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
label_7f19bc:
    // 0x7f19bc: 0x46060002  mul.s       $f0, $f0, $f6
    ctx->pc = 0x7f19bcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[6]);
label_7f19c0:
    // 0x7f19c0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7f19c0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_7f19c4:
    // 0x7f19c4: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x7f19c4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_7f19c8:
    // 0x7f19c8: 0xa2220002  sb          $v0, 0x2($s1)
    ctx->pc = 0x7f19c8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 2));
label_7f19cc:
    // 0x7f19cc: 0x96030010  lhu         $v1, 0x10($s0)
    ctx->pc = 0x7f19ccu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
label_7f19d0:
    // 0x7f19d0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x7f19d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_7f19d4:
    // 0x7f19d4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x7f19d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_7f19d8:
    // 0x7f19d8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x7f19d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_7f19dc:
    // 0x7f19dc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x7f19dcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_7f19e0:
    // 0x7f19e0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7f19e0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_7f19e4:
    // 0x7f19e4: 0x46004003  div.s       $f0, $f8, $f0
    ctx->pc = 0x7f19e4u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[8] * 0.0f); } else ctx->f[0] = ctx->f[8] / ctx->f[0];
label_7f19e8:
    // 0x7f19e8: 0x46070002  mul.s       $f0, $f0, $f7
    ctx->pc = 0x7f19e8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[7]);
label_7f19ec:
    // 0x7f19ec: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x7f19ecu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_7f19f0:
    // 0x7f19f0: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7f19f0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_7f19f4:
    // 0x7f19f4: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x7f19f4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_7f19f8:
    // 0x7f19f8: 0x10000009  b           . + 4 + (0x9 << 2)
label_7f19fc:
    if (ctx->pc == 0x7F19FCu) {
        ctx->pc = 0x7F19FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F19F8u;
        // 0x7f19fc: 0xa2220002  sb          $v0, 0x2($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F1A00u;
        goto label_7f1a00;
    }
    ctx->pc = 0x7F19F8u;
    {
        const bool branch_taken_0x7f19f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F19FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F19F8u;
        // 0x7f19fc: 0xa2220002  sb          $v0, 0x2($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f19f8) {
            ctx->pc = 0x7F1A20u;
            goto label_7f1a20;
        }
    }
    ctx->pc = 0x7F1A00u;
label_7f1a00:
    // 0x7f1a00: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x7f1a00u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_7f1a04:
    // 0x7f1a04: 0x93a30001  lbu         $v1, 0x1($sp)
    ctx->pc = 0x7f1a04u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
label_7f1a08:
    // 0x7f1a08: 0x93a40002  lbu         $a0, 0x2($sp)
    ctx->pc = 0x7f1a08u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
label_7f1a0c:
    // 0x7f1a0c: 0x93a50003  lbu         $a1, 0x3($sp)
    ctx->pc = 0x7f1a0cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3)));
label_7f1a10:
    // 0x7f1a10: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x7f1a10u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
label_7f1a14:
    // 0x7f1a14: 0xa2230001  sb          $v1, 0x1($s1)
    ctx->pc = 0x7f1a14u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 3));
label_7f1a18:
    // 0x7f1a18: 0xa2240002  sb          $a0, 0x2($s1)
    ctx->pc = 0x7f1a18u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 4));
label_7f1a1c:
    // 0x7f1a1c: 0xa2250003  sb          $a1, 0x3($s1)
    ctx->pc = 0x7f1a1cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 3), (uint8_t)GPR_U32(ctx, 5));
label_7f1a20:
    // 0x7f1a20: 0x96020010  lhu         $v0, 0x10($s0)
    ctx->pc = 0x7f1a20u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
label_7f1a24:
    // 0x7f1a24: 0x16420003  bne         $s2, $v0, . + 4 + (0x3 << 2)
label_7f1a28:
    if (ctx->pc == 0x7F1A28u) {
        ctx->pc = 0x7F1A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1A24u;
        // 0x7f1a28: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F1A2Cu;
        goto label_7f1a2c;
    }
    ctx->pc = 0x7F1A24u;
    {
        const bool branch_taken_0x7f1a24 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x7F1A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1A24u;
        // 0x7f1a28: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f1a24) {
            ctx->pc = 0x7F1A34u;
            goto label_7f1a34;
        }
    }
    ctx->pc = 0x7F1A2Cu;
label_7f1a2c:
    // 0x7f1a2c: 0x10000006  b           . + 4 + (0x6 << 2)
label_7f1a30:
    if (ctx->pc == 0x7F1A30u) {
        ctx->pc = 0x7F1A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1A2Cu;
        // 0x7f1a30: 0x4615b002  mul.s       $f0, $f22, $f21 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[22], ctx->f[21]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F1A34u;
        goto label_7f1a34;
    }
    ctx->pc = 0x7F1A2Cu;
    {
        const bool branch_taken_0x7f1a2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F1A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1A2Cu;
        // 0x7f1a30: 0x4615b002  mul.s       $f0, $f22, $f21 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[22], ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f1a2c) {
            ctx->pc = 0x7F1A48u;
            goto label_7f1a48;
        }
    }
    ctx->pc = 0x7F1A34u;
label_7f1a34:
    // 0x7f1a34: 0x44920000  mtc1        $s2, $f0
    ctx->pc = 0x7f1a34u;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_7f1a38:
    // 0x7f1a38: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7f1a38u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_7f1a3c:
    // 0x7f1a3c: 0x4600b802  mul.s       $f0, $f23, $f0
    ctx->pc = 0x7f1a3cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[23], ctx->f[0]);
label_7f1a40:
    // 0x7f1a40: 0x4600a000  add.s       $f0, $f20, $f0
    ctx->pc = 0x7f1a40u;
    ctx->f[0] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
label_7f1a44:
    // 0x7f1a44: 0x46150002  mul.s       $f0, $f0, $f21
    ctx->pc = 0x7f1a44u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
label_7f1a48:
    // 0x7f1a48: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7f1a48u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_7f1a4c:
    // 0x7f1a4c: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x7f1a4cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_7f1a50:
    // 0x7f1a50: 0x552024  and         $a0, $v0, $s5
    ctx->pc = 0x7f1a50u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & GPR_U64(ctx, 21));
label_7f1a54:
    // 0x7f1a54: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x7f1a54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_7f1a58:
    // 0x7f1a58: 0xc1f0e2e  jal         func_7C38B8
label_7f1a5c:
    if (ctx->pc == 0x7F1A5Cu) {
        ctx->pc = 0x7F1A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1A58u;
        // 0x7f1a5c: 0x27a60024  addiu       $a2, $sp, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F1A60u;
        goto label_7f1a60;
    }
    ctx->pc = 0x7F1A58u;
    SET_GPR_U32(ctx, 31, 0x7F1A60u);
    ctx->pc = 0x7F1A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F1A58u;
    // 0x7f1a5c: 0x27a60024  addiu       $a2, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C38B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C38B8u, 0x7F1A58u, 0x7F1A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F1A60u;
label_7f1a60:
    // 0x7f1a60: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x7f1a60u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_7f1a64:
    // 0x7f1a64: 0xc600002c  lwc1        $f0, 0x2C($s0)
    ctx->pc = 0x7f1a64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7f1a68:
    // 0x7f1a68: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x7f1a68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_7f1a6c:
    // 0x7f1a6c: 0xc7a20024  lwc1        $f2, 0x24($sp)
    ctx->pc = 0x7f1a6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_7f1a70:
    // 0x7f1a70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7f1a70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7f1a74:
    // 0x7f1a74: 0xc601003c  lwc1        $f1, 0x3C($s0)
    ctx->pc = 0x7f1a74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_7f1a78:
    // 0x7f1a78: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7f1a78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7f1a7c:
    // 0x7f1a7c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x7f1a7cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_7f1a80:
    // 0x7f1a80: 0xc7a30020  lwc1        $f3, 0x20($sp)
    ctx->pc = 0x7f1a80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_7f1a84:
    // 0x7f1a84: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x7f1a84u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
label_7f1a88:
    // 0x7f1a88: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x7f1a88u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_7f1a8c:
    // 0x7f1a8c: 0xe6610000  swc1        $f1, 0x0($s3)
    ctx->pc = 0x7f1a8cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
label_7f1a90:
    // 0x7f1a90: 0xc6000030  lwc1        $f0, 0x30($s0)
    ctx->pc = 0x7f1a90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7f1a94:
    // 0x7f1a94: 0xc6010040  lwc1        $f1, 0x40($s0)
    ctx->pc = 0x7f1a94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_7f1a98:
    // 0x7f1a98: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x7f1a98u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
label_7f1a9c:
    // 0x7f1a9c: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x7f1a9cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_7f1aa0:
    // 0x7f1aa0: 0x280f809  jalr        $s4
label_7f1aa4:
    if (ctx->pc == 0x7F1AA4u) {
        ctx->pc = 0x7F1AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1AA0u;
        // 0x7f1aa4: 0xe6610004  swc1        $f1, 0x4($s3) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F1AA8u;
        goto label_7f1aa8;
    }
    ctx->pc = 0x7F1AA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 20);
        SET_GPR_U32(ctx, 31, 0x7F1AA8u);
        ctx->pc = 0x7F1AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1AA0u;
        // 0x7f1aa4: 0xe6610004  swc1        $f1, 0x4($s3) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F1AA0u, 0x7F1AA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7F1AA8u;
label_7f1aa8:
    // 0x7f1aa8: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x7f1aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_7f1aac:
    // 0x7f1aac: 0x12c20004  beq         $s6, $v0, . + 4 + (0x4 << 2)
label_7f1ab0:
    if (ctx->pc == 0x7F1AB0u) {
        ctx->pc = 0x7F1AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1AACu;
        // 0x7f1ab0: 0x26730008  addiu       $s3, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F1AB4u;
        goto label_7f1ab4;
    }
    ctx->pc = 0x7F1AACu;
    {
        const bool branch_taken_0x7f1aac = (GPR_U64(ctx, 22) == GPR_U64(ctx, 2));
        ctx->pc = 0x7F1AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1AACu;
        // 0x7f1ab0: 0x26730008  addiu       $s3, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f1aac) {
            ctx->pc = 0x7F1AC0u;
            goto label_7f1ac0;
        }
    }
    ctx->pc = 0x7F1AB4u;
label_7f1ab4:
    // 0x7f1ab4: 0x96020010  lhu         $v0, 0x10($s0)
    ctx->pc = 0x7f1ab4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
label_7f1ab8:
    // 0x7f1ab8: 0x56420010  bnel        $s2, $v0, . + 4 + (0x10 << 2)
label_7f1abc:
    if (ctx->pc == 0x7F1ABCu) {
        ctx->pc = 0x7F1ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1AB8u;
        // 0x7f1abc: 0x96030010  lhu         $v1, 0x10($s0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F1AC0u;
        goto label_7f1ac0;
    }
    ctx->pc = 0x7F1AB8u;
    {
        const bool branch_taken_0x7f1ab8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x7f1ab8) {
            ctx->pc = 0x7F1ABCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F1AB8u;
            // 0x7f1abc: 0x96030010  lhu         $v1, 0x10($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F1AFCu;
            goto label_7f1afc;
        }
    }
    ctx->pc = 0x7F1AC0u;
label_7f1ac0:
    // 0x7f1ac0: 0x3c0f809  jalr        $fp
label_7f1ac4:
    if (ctx->pc == 0x7F1AC4u) {
        ctx->pc = 0x7F1AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1AC0u;
        // 0x7f1ac4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F1AC8u;
        goto label_7f1ac8;
    }
    ctx->pc = 0x7F1AC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 30);
        SET_GPR_U32(ctx, 31, 0x7F1AC8u);
        ctx->pc = 0x7F1AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1AC0u;
        // 0x7f1ac4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F1AC0u, 0x7F1AC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7F1AC8u;
label_7f1ac8:
    // 0x7f1ac8: 0x96020010  lhu         $v0, 0x10($s0)
    ctx->pc = 0x7f1ac8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
label_7f1acc:
    // 0x7f1acc: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x7f1accu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_7f1ad0:
    // 0x7f1ad0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_7f1ad4:
    if (ctx->pc == 0x7F1AD4u) {
        ctx->pc = 0x7F1AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1AD0u;
        // 0x7f1ad4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F1AD8u;
        goto label_7f1ad8;
    }
    ctx->pc = 0x7F1AD0u;
    {
        const bool branch_taken_0x7f1ad0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F1AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1AD0u;
        // 0x7f1ad4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f1ad0) {
            ctx->pc = 0x7F1AF8u;
            goto label_7f1af8;
        }
    }
    ctx->pc = 0x7F1AD8u;
label_7f1ad8:
    // 0x7f1ad8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7f1ad8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7f1adc:
    // 0x7f1adc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7f1adcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7f1ae0:
    // 0x7f1ae0: 0x280f809  jalr        $s4
label_7f1ae4:
    if (ctx->pc == 0x7F1AE4u) {
        ctx->pc = 0x7F1AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1AE0u;
        // 0x7f1ae4: 0x24160002  addiu       $s6, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F1AE8u;
        goto label_7f1ae8;
    }
    ctx->pc = 0x7F1AE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 20);
        SET_GPR_U32(ctx, 31, 0x7F1AE8u);
        ctx->pc = 0x7F1AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1AE0u;
        // 0x7f1ae4: 0x24160002  addiu       $s6, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F1AE0u, 0x7F1AE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7F1AE8u;
label_7f1ae8:
    // 0x7f1ae8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7f1ae8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7f1aec:
    // 0x7f1aec: 0x26e5ffff  addiu       $a1, $s7, -0x1
    ctx->pc = 0x7f1aecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967295));
label_7f1af0:
    // 0x7f1af0: 0x280f809  jalr        $s4
label_7f1af4:
    if (ctx->pc == 0x7F1AF4u) {
        ctx->pc = 0x7F1AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1AF0u;
        // 0x7f1af4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F1AF8u;
        goto label_7f1af8;
    }
    ctx->pc = 0x7F1AF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 20);
        SET_GPR_U32(ctx, 31, 0x7F1AF8u);
        ctx->pc = 0x7F1AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1AF0u;
        // 0x7f1af4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F1AF0u, 0x7F1AF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7F1AF8u;
label_7f1af8:
    // 0x7f1af8: 0x96030010  lhu         $v1, 0x10($s0)
    ctx->pc = 0x7f1af8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
label_7f1afc:
    // 0x7f1afc: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x7f1afcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_7f1b00:
    // 0x7f1b00: 0x72102a  slt         $v0, $v1, $s2
    ctx->pc = 0x7f1b00u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_7f1b04:
    // 0x7f1b04: 0x5040ff42  beql        $v0, $zero, . + 4 + (-0xBE << 2)
label_7f1b08:
    if (ctx->pc == 0x7F1B08u) {
        ctx->pc = 0x7F1B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1B04u;
        // 0x7f1b08: 0x96020000  lhu         $v0, 0x0($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F1B0Cu;
        goto label_7f1b0c;
    }
    ctx->pc = 0x7F1B04u;
    {
        const bool branch_taken_0x7f1b04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7f1b04) {
            ctx->pc = 0x7F1B08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F1B04u;
            // 0x7f1b08: 0x96020000  lhu         $v0, 0x0($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F1810u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7f1810;
        }
    }
    ctx->pc = 0x7F1B0Cu;
label_7f1b0c:
    // 0x7f1b0c: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x7f1b0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_7f1b10:
    // 0x7f1b10: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x7f1b10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_7f1b14:
    // 0x7f1b14: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x7f1b14u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_7f1b18:
    // 0x7f1b18: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x7f1b18u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_7f1b1c:
    // 0x7f1b1c: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x7f1b1cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_7f1b20:
    // 0x7f1b20: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x7f1b20u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7f1b24:
    // 0x7f1b24: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x7f1b24u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7f1b28:
    // 0x7f1b28: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x7f1b28u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7f1b2c:
    // 0x7f1b2c: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x7f1b2cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7f1b30:
    // 0x7f1b30: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x7f1b30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_7f1b34:
    // 0x7f1b34: 0xc7b700e8  lwc1        $f23, 0xE8($sp)
    ctx->pc = 0x7f1b34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
label_7f1b38:
    // 0x7f1b38: 0xc7b600e0  lwc1        $f22, 0xE0($sp)
    ctx->pc = 0x7f1b38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
label_7f1b3c:
    // 0x7f1b3c: 0xc7b500d8  lwc1        $f21, 0xD8($sp)
    ctx->pc = 0x7f1b3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_7f1b40:
    // 0x7f1b40: 0xc7b400d0  lwc1        $f20, 0xD0($sp)
    ctx->pc = 0x7f1b40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_7f1b44:
    // 0x7f1b44: 0x3e00008  jr          $ra
label_7f1b48:
    if (ctx->pc == 0x7F1B48u) {
        ctx->pc = 0x7F1B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1B44u;
        // 0x7f1b48: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F1B4Cu;
        goto label_7f1b4c;
    }
    ctx->pc = 0x7F1B44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F1B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1B44u;
        // 0x7f1b48: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F1B44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F1B4Cu;
label_7f1b4c:
    // 0x7f1b4c: 0x0  nop
    ctx->pc = 0x7f1b4cu;
    // NOP
}
