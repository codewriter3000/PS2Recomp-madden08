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

// Function: FUN_002e16f0
// Address: 0x2e16f0 - 0x2e19e0
void FUN_002e16f0_0x2e16f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002e16f0_0x2e16f0");
#endif

    switch (ctx->pc) {
        case 0x2e16f0u: goto label_2e16f0;
        case 0x2e16f4u: goto label_2e16f4;
        case 0x2e16f8u: goto label_2e16f8;
        case 0x2e16fcu: goto label_2e16fc;
        case 0x2e1700u: goto label_2e1700;
        case 0x2e1704u: goto label_2e1704;
        case 0x2e1708u: goto label_2e1708;
        case 0x2e170cu: goto label_2e170c;
        case 0x2e1710u: goto label_2e1710;
        case 0x2e1714u: goto label_2e1714;
        case 0x2e1718u: goto label_2e1718;
        case 0x2e171cu: goto label_2e171c;
        case 0x2e1720u: goto label_2e1720;
        case 0x2e1724u: goto label_2e1724;
        case 0x2e1728u: goto label_2e1728;
        case 0x2e172cu: goto label_2e172c;
        case 0x2e1730u: goto label_2e1730;
        case 0x2e1734u: goto label_2e1734;
        case 0x2e1738u: goto label_2e1738;
        case 0x2e173cu: goto label_2e173c;
        case 0x2e1740u: goto label_2e1740;
        case 0x2e1744u: goto label_2e1744;
        case 0x2e1748u: goto label_2e1748;
        case 0x2e174cu: goto label_2e174c;
        case 0x2e1750u: goto label_2e1750;
        case 0x2e1754u: goto label_2e1754;
        case 0x2e1758u: goto label_2e1758;
        case 0x2e175cu: goto label_2e175c;
        case 0x2e1760u: goto label_2e1760;
        case 0x2e1764u: goto label_2e1764;
        case 0x2e1768u: goto label_2e1768;
        case 0x2e176cu: goto label_2e176c;
        case 0x2e1770u: goto label_2e1770;
        case 0x2e1774u: goto label_2e1774;
        case 0x2e1778u: goto label_2e1778;
        case 0x2e177cu: goto label_2e177c;
        case 0x2e1780u: goto label_2e1780;
        case 0x2e1784u: goto label_2e1784;
        case 0x2e1788u: goto label_2e1788;
        case 0x2e178cu: goto label_2e178c;
        case 0x2e1790u: goto label_2e1790;
        case 0x2e1794u: goto label_2e1794;
        case 0x2e1798u: goto label_2e1798;
        case 0x2e179cu: goto label_2e179c;
        case 0x2e17a0u: goto label_2e17a0;
        case 0x2e17a4u: goto label_2e17a4;
        case 0x2e17a8u: goto label_2e17a8;
        case 0x2e17acu: goto label_2e17ac;
        case 0x2e17b0u: goto label_2e17b0;
        case 0x2e17b4u: goto label_2e17b4;
        case 0x2e17b8u: goto label_2e17b8;
        case 0x2e17bcu: goto label_2e17bc;
        case 0x2e17c0u: goto label_2e17c0;
        case 0x2e17c4u: goto label_2e17c4;
        case 0x2e17c8u: goto label_2e17c8;
        case 0x2e17ccu: goto label_2e17cc;
        case 0x2e17d0u: goto label_2e17d0;
        case 0x2e17d4u: goto label_2e17d4;
        case 0x2e17d8u: goto label_2e17d8;
        case 0x2e17dcu: goto label_2e17dc;
        case 0x2e17e0u: goto label_2e17e0;
        case 0x2e17e4u: goto label_2e17e4;
        case 0x2e17e8u: goto label_2e17e8;
        case 0x2e17ecu: goto label_2e17ec;
        case 0x2e17f0u: goto label_2e17f0;
        case 0x2e17f4u: goto label_2e17f4;
        case 0x2e17f8u: goto label_2e17f8;
        case 0x2e17fcu: goto label_2e17fc;
        case 0x2e1800u: goto label_2e1800;
        case 0x2e1804u: goto label_2e1804;
        case 0x2e1808u: goto label_2e1808;
        case 0x2e180cu: goto label_2e180c;
        case 0x2e1810u: goto label_2e1810;
        case 0x2e1814u: goto label_2e1814;
        case 0x2e1818u: goto label_2e1818;
        case 0x2e181cu: goto label_2e181c;
        case 0x2e1820u: goto label_2e1820;
        case 0x2e1824u: goto label_2e1824;
        case 0x2e1828u: goto label_2e1828;
        case 0x2e182cu: goto label_2e182c;
        case 0x2e1830u: goto label_2e1830;
        case 0x2e1834u: goto label_2e1834;
        case 0x2e1838u: goto label_2e1838;
        case 0x2e183cu: goto label_2e183c;
        case 0x2e1840u: goto label_2e1840;
        case 0x2e1844u: goto label_2e1844;
        case 0x2e1848u: goto label_2e1848;
        case 0x2e184cu: goto label_2e184c;
        case 0x2e1850u: goto label_2e1850;
        case 0x2e1854u: goto label_2e1854;
        case 0x2e1858u: goto label_2e1858;
        case 0x2e185cu: goto label_2e185c;
        case 0x2e1860u: goto label_2e1860;
        case 0x2e1864u: goto label_2e1864;
        case 0x2e1868u: goto label_2e1868;
        case 0x2e186cu: goto label_2e186c;
        case 0x2e1870u: goto label_2e1870;
        case 0x2e1874u: goto label_2e1874;
        case 0x2e1878u: goto label_2e1878;
        case 0x2e187cu: goto label_2e187c;
        case 0x2e1880u: goto label_2e1880;
        case 0x2e1884u: goto label_2e1884;
        case 0x2e1888u: goto label_2e1888;
        case 0x2e188cu: goto label_2e188c;
        case 0x2e1890u: goto label_2e1890;
        case 0x2e1894u: goto label_2e1894;
        case 0x2e1898u: goto label_2e1898;
        case 0x2e189cu: goto label_2e189c;
        case 0x2e18a0u: goto label_2e18a0;
        case 0x2e18a4u: goto label_2e18a4;
        case 0x2e18a8u: goto label_2e18a8;
        case 0x2e18acu: goto label_2e18ac;
        case 0x2e18b0u: goto label_2e18b0;
        case 0x2e18b4u: goto label_2e18b4;
        case 0x2e18b8u: goto label_2e18b8;
        case 0x2e18bcu: goto label_2e18bc;
        case 0x2e18c0u: goto label_2e18c0;
        case 0x2e18c4u: goto label_2e18c4;
        case 0x2e18c8u: goto label_2e18c8;
        case 0x2e18ccu: goto label_2e18cc;
        case 0x2e18d0u: goto label_2e18d0;
        case 0x2e18d4u: goto label_2e18d4;
        case 0x2e18d8u: goto label_2e18d8;
        case 0x2e18dcu: goto label_2e18dc;
        case 0x2e18e0u: goto label_2e18e0;
        case 0x2e18e4u: goto label_2e18e4;
        case 0x2e18e8u: goto label_2e18e8;
        case 0x2e18ecu: goto label_2e18ec;
        case 0x2e18f0u: goto label_2e18f0;
        case 0x2e18f4u: goto label_2e18f4;
        case 0x2e18f8u: goto label_2e18f8;
        case 0x2e18fcu: goto label_2e18fc;
        case 0x2e1900u: goto label_2e1900;
        case 0x2e1904u: goto label_2e1904;
        case 0x2e1908u: goto label_2e1908;
        case 0x2e190cu: goto label_2e190c;
        case 0x2e1910u: goto label_2e1910;
        case 0x2e1914u: goto label_2e1914;
        case 0x2e1918u: goto label_2e1918;
        case 0x2e191cu: goto label_2e191c;
        case 0x2e1920u: goto label_2e1920;
        case 0x2e1924u: goto label_2e1924;
        case 0x2e1928u: goto label_2e1928;
        case 0x2e192cu: goto label_2e192c;
        case 0x2e1930u: goto label_2e1930;
        case 0x2e1934u: goto label_2e1934;
        case 0x2e1938u: goto label_2e1938;
        case 0x2e193cu: goto label_2e193c;
        case 0x2e1940u: goto label_2e1940;
        case 0x2e1944u: goto label_2e1944;
        case 0x2e1948u: goto label_2e1948;
        case 0x2e194cu: goto label_2e194c;
        case 0x2e1950u: goto label_2e1950;
        case 0x2e1954u: goto label_2e1954;
        case 0x2e1958u: goto label_2e1958;
        case 0x2e195cu: goto label_2e195c;
        case 0x2e1960u: goto label_2e1960;
        case 0x2e1964u: goto label_2e1964;
        case 0x2e1968u: goto label_2e1968;
        case 0x2e196cu: goto label_2e196c;
        case 0x2e1970u: goto label_2e1970;
        case 0x2e1974u: goto label_2e1974;
        case 0x2e1978u: goto label_2e1978;
        case 0x2e197cu: goto label_2e197c;
        case 0x2e1980u: goto label_2e1980;
        case 0x2e1984u: goto label_2e1984;
        case 0x2e1988u: goto label_2e1988;
        case 0x2e198cu: goto label_2e198c;
        case 0x2e1990u: goto label_2e1990;
        case 0x2e1994u: goto label_2e1994;
        case 0x2e1998u: goto label_2e1998;
        case 0x2e199cu: goto label_2e199c;
        case 0x2e19a0u: goto label_2e19a0;
        case 0x2e19a4u: goto label_2e19a4;
        case 0x2e19a8u: goto label_2e19a8;
        case 0x2e19acu: goto label_2e19ac;
        case 0x2e19b0u: goto label_2e19b0;
        case 0x2e19b4u: goto label_2e19b4;
        case 0x2e19b8u: goto label_2e19b8;
        case 0x2e19bcu: goto label_2e19bc;
        case 0x2e19c0u: goto label_2e19c0;
        case 0x2e19c4u: goto label_2e19c4;
        case 0x2e19c8u: goto label_2e19c8;
        case 0x2e19ccu: goto label_2e19cc;
        case 0x2e19d0u: goto label_2e19d0;
        case 0x2e19d4u: goto label_2e19d4;
        case 0x2e19d8u: goto label_2e19d8;
        case 0x2e19dcu: goto label_2e19dc;
        default: break;
    }

    ctx->pc = 0x2e16f0u;

label_2e16f0:
    // 0x2e16f0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2e16f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_2e16f4:
    // 0x2e16f4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2e16f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e16f8:
    // 0x2e16f8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2e16f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_2e16fc:
    // 0x2e16fc: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2e16fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_2e1700:
    // 0x2e1700: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2e1700u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e1704:
    // 0x2e1704: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2e1704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_2e1708:
    // 0x2e1708: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2e1708u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2e170c:
    // 0x2e170c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2e170cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_2e1710:
    // 0x2e1710: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2e1710u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e1714:
    // 0x2e1714: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2e1714u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_2e1718:
    // 0x2e1718: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e1718u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e171c:
    // 0x2e171c: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2e171cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e1720:
    // 0x2e1720: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e1720u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e1724:
    // 0x2e1724: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e1724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e1728:
    // 0x2e1728: 0x8c50fffc  lw          $s0, -0x4($v0)
    ctx->pc = 0x2e1728u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2e172c:
    // 0x2e172c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2e172cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e1730:
    // 0x2e1730: 0x3083003f  andi        $v1, $a0, 0x3F
    ctx->pc = 0x2e1730u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
label_2e1734:
    // 0x2e1734: 0x10650004  beq         $v1, $a1, . + 4 + (0x4 << 2)
label_2e1738:
    if (ctx->pc == 0x2E1738u) {
        ctx->pc = 0x2E1738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1734u;
        // 0x2e1738: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E173Cu;
        goto label_2e173c;
    }
    ctx->pc = 0x2E1734u;
    {
        const bool branch_taken_0x2e1734 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x2E1738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1734u;
        // 0x2e1738: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1734) {
            ctx->pc = 0x2E1748u;
            goto label_2e1748;
        }
    }
    ctx->pc = 0x2E173Cu;
label_2e173c:
    // 0x2e173c: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x2e173cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_2e1740:
    // 0x2e1740: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
label_2e1744:
    if (ctx->pc == 0x2E1744u) {
        ctx->pc = 0x2E1748u;
        goto label_2e1748;
    }
    ctx->pc = 0x2E1740u;
    {
        const bool branch_taken_0x2e1740 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e1740) {
            ctx->pc = 0x2E1754u;
            goto label_2e1754;
        }
    }
    ctx->pc = 0x2E1748u;
label_2e1748:
    // 0x2e1748: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2e1748u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2e174c:
    // 0x2e174c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2e174cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e1750:
    // 0x2e1750: 0xa2300b  movn        $a2, $a1, $v0
    ctx->pc = 0x2e1750u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 5));
label_2e1754:
    // 0x2e1754: 0x10c00027  beqz        $a2, . + 4 + (0x27 << 2)
label_2e1758:
    if (ctx->pc == 0x2E1758u) {
        ctx->pc = 0x2E1758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1754u;
        // 0x2e1758: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E175Cu;
        goto label_2e175c;
    }
    ctx->pc = 0x2E1754u;
    {
        const bool branch_taken_0x2e1754 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E1758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1754u;
        // 0x2e1758: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1754) {
            ctx->pc = 0x2E17F4u;
            goto label_2e17f4;
        }
    }
    ctx->pc = 0x2E175Cu;
label_2e175c:
    // 0x2e175c: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x2e175cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
label_2e1760:
    // 0x2e1760: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x2e1760u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_2e1764:
    // 0x2e1764: 0x94832cc8  lhu         $v1, 0x2CC8($a0)
    ctx->pc = 0x2e1764u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 11464)));
label_2e1768:
    // 0x2e1768: 0x24822cc8  addiu       $v0, $a0, 0x2CC8
    ctx->pc = 0x2e1768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 11464));
label_2e176c:
    // 0x2e176c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2e176cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_2e1770:
    // 0x2e1770: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e1770u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2e1774:
    // 0x2e1774: 0xa4832cc8  sh          $v1, 0x2CC8($a0)
    ctx->pc = 0x2e1774u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 11464), (uint16_t)GPR_U32(ctx, 3));
label_2e1778:
    // 0x2e1778: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x2e1778u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_2e177c:
    // 0x2e177c: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x2e177cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
label_2e1780:
    // 0x2e1780: 0x10450002  beq         $v0, $a1, . + 4 + (0x2 << 2)
label_2e1784:
    if (ctx->pc == 0x2E1784u) {
        ctx->pc = 0x2E1784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1780u;
        // 0x2e1784: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1788u;
        goto label_2e1788;
    }
    ctx->pc = 0x2E1780u;
    {
        const bool branch_taken_0x2e1780 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x2E1784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1780u;
        // 0x2e1784: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1780) {
            ctx->pc = 0x2E178Cu;
            goto label_2e178c;
        }
    }
    ctx->pc = 0x2E1788u;
label_2e1788:
    // 0x2e1788: 0x8cc6001c  lw          $a2, 0x1C($a2)
    ctx->pc = 0x2e1788u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
label_2e178c:
    // 0x2e178c: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x2e178cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_2e1790:
    // 0x2e1790: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x2e1790u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2e1794:
    // 0x2e1794: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x2e1794u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2e1798:
    // 0x2e1798: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x2e1798u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2e179c:
    // 0x2e179c: 0xc0b653a  jal         func_2D94E8
label_2e17a0:
    if (ctx->pc == 0x2E17A0u) {
        ctx->pc = 0x2E17A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E179Cu;
        // 0x2e17a0: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E17A4u;
        goto label_2e17a4;
    }
    ctx->pc = 0x2E179Cu;
    SET_GPR_U32(ctx, 31, 0x2E17A4u);
    ctx->pc = 0x2E17A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E179Cu;
    // 0x2e17a0: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D94E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D94E8u, 0x2E179Cu, 0x2E17A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E17A4u;
label_2e17a4:
    // 0x2e17a4: 0x8e460008  lw          $a2, 0x8($s2)
    ctx->pc = 0x2e17a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2e17a8:
    // 0x2e17a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2e17a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2e17ac:
    // 0x2e17ac: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x2e17acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2e17b0:
    // 0x2e17b0: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x2e17b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2e17b4:
    // 0x2e17b4: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x2e17b4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e17b8:
    // 0x2e17b8: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x2e17b8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e17bc:
    // 0x2e17bc: 0xc0b6e8c  jal         func_2DBA30
label_2e17c0:
    if (ctx->pc == 0x2E17C0u) {
        ctx->pc = 0x2E17C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E17BCu;
        // 0x2e17c0: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E17C4u;
        goto label_2e17c4;
    }
    ctx->pc = 0x2E17BCu;
    SET_GPR_U32(ctx, 31, 0x2E17C4u);
    ctx->pc = 0x2E17C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E17BCu;
    // 0x2e17c0: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBA30u, 0x2E17BCu, 0x2E17C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E17C4u;
label_2e17c4:
    // 0x2e17c4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2e17c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2e17c8:
    // 0x2e17c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2e17c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e17cc:
    // 0x2e17cc: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2e17ccu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2e17d0:
    // 0x2e17d0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e17d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e17d4:
    // 0x2e17d4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e17d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e17d8:
    // 0x2e17d8: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2e17dc:
    if (ctx->pc == 0x2E17DCu) {
        ctx->pc = 0x2E17DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E17D8u;
        // 0x2e17dc: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E17E0u;
        goto label_2e17e0;
    }
    ctx->pc = 0x2E17D8u;
    {
        const bool branch_taken_0x2e17d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E17DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E17D8u;
        // 0x2e17dc: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e17d8) {
            ctx->pc = 0x2E17F4u;
            goto label_2e17f4;
        }
    }
    ctx->pc = 0x2E17E0u;
label_2e17e0:
    // 0x2e17e0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e17e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e17e4:
    // 0x2e17e4: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e17e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e17e8:
    // 0x2e17e8: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e17e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e17ec:
    // 0x2e17ec: 0xa0f809  jalr        $a1
label_2e17f0:
    if (ctx->pc == 0x2E17F0u) {
        ctx->pc = 0x2E17F4u;
        goto label_2e17f4;
    }
    ctx->pc = 0x2E17ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E17F4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E17ECu, 0x2E17F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E17F4u;
label_2e17f4:
    // 0x2e17f4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x2e17f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2e17f8:
    // 0x2e17f8: 0x3c120097  lui         $s2, 0x97
    ctx->pc = 0x2e17f8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)151 << 16));
label_2e17fc:
    // 0x2e17fc: 0x24130003  addiu       $s3, $zero, 0x3
    ctx->pc = 0x2e17fcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_2e1800:
    // 0x2e1800: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x2e1800u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_2e1804:
    // 0x2e1804: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x2e1804u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_2e1808:
    // 0x2e1808: 0x40f809  jalr        $v0
label_2e180c:
    if (ctx->pc == 0x2E180Cu) {
        ctx->pc = 0x2E180Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1808u;
        // 0x2e180c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1810u;
        goto label_2e1810;
    }
    ctx->pc = 0x2E1808u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2E1810u);
        ctx->pc = 0x2E180Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1808u;
        // 0x2e180c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E1808u, 0x2E1810u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E1810u;
label_2e1810:
    // 0x2e1810: 0x8e453128  lw          $a1, 0x3128($s2)
    ctx->pc = 0x2e1810u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12584)));
label_2e1814:
    // 0x2e1814: 0x24070007  addiu       $a3, $zero, 0x7
    ctx->pc = 0x2e1814u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2e1818:
    // 0x2e1818: 0x3c01c61c  lui         $at, 0xC61C
    ctx->pc = 0x2e1818u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)50716 << 16));
label_2e181c:
    // 0x2e181c: 0x34213c00  ori         $at, $at, 0x3C00
    ctx->pc = 0x2e181cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)15360);
label_2e1820:
    // 0x2e1820: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2e1820u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2e1824:
    // 0x2e1824: 0xacb0113c  sw          $s0, 0x113C($a1)
    ctx->pc = 0x2e1824u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4412), GPR_U32(ctx, 16));
label_2e1828:
    // 0x2e1828: 0xe4a0114c  swc1        $f0, 0x114C($a1)
    ctx->pc = 0x2e1828u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4428), bits); }
label_2e182c:
    // 0x2e182c: 0xaca01150  sw          $zero, 0x1150($a1)
    ctx->pc = 0x2e182cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4432), GPR_U32(ctx, 0));
label_2e1830:
    // 0x2e1830: 0xaca01154  sw          $zero, 0x1154($a1)
    ctx->pc = 0x2e1830u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4436), GPR_U32(ctx, 0));
label_2e1834:
    // 0x2e1834: 0xe4a01140  swc1        $f0, 0x1140($a1)
    ctx->pc = 0x2e1834u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4416), bits); }
label_2e1838:
    // 0x2e1838: 0xe4a01144  swc1        $f0, 0x1144($a1)
    ctx->pc = 0x2e1838u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4420), bits); }
label_2e183c:
    // 0x2e183c: 0xe4a01148  swc1        $f0, 0x1148($a1)
    ctx->pc = 0x2e183cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4424), bits); }
label_2e1840:
    // 0x2e1840: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e1840u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e1844:
    // 0x2e1844: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2e1844u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e1848:
    // 0x2e1848: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e1848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e184c:
    // 0x2e184c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e184cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e1850:
    // 0x2e1850: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e1850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e1854:
    // 0x2e1854: 0x8c43fffc  lw          $v1, -0x4($v0)
    ctx->pc = 0x2e1854u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2e1858:
    // 0x2e1858: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2e1858u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2e185c:
    // 0x2e185c: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2e185cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2e1860:
    // 0x2e1860: 0x14470003  bne         $v0, $a3, . + 4 + (0x3 << 2)
label_2e1864:
    if (ctx->pc == 0x2E1864u) {
        ctx->pc = 0x2E1864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1860u;
        // 0x2e1864: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1868u;
        goto label_2e1868;
    }
    ctx->pc = 0x2E1860u;
    {
        const bool branch_taken_0x2e1860 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        ctx->pc = 0x2E1864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1860u;
        // 0x2e1864: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1860) {
            ctx->pc = 0x2E1870u;
            goto label_2e1870;
        }
    }
    ctx->pc = 0x2E1868u;
label_2e1868:
    // 0x2e1868: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2e1868u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2e186c:
    // 0x2e186c: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2e186cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2e1870:
    // 0x2e1870: 0x54c0000c  bnel        $a2, $zero, . + 4 + (0xC << 2)
label_2e1874:
    if (ctx->pc == 0x2E1874u) {
        ctx->pc = 0x2E1874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1870u;
        // 0x2e1874: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1878u;
        goto label_2e1878;
    }
    ctx->pc = 0x2E1870u;
    {
        const bool branch_taken_0x2e1870 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e1870) {
            ctx->pc = 0x2E1874u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E1870u;
            // 0x2e1874: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E18A4u;
            goto label_2e18a4;
        }
    }
    ctx->pc = 0x2E1878u;
label_2e1878:
    // 0x2e1878: 0xc4a0116c  lwc1        $f0, 0x116C($a1)
    ctx->pc = 0x2e1878u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2e187c:
    // 0x2e187c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2e187cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_2e1880:
    // 0x2e1880: 0xc601001c  lwc1        $f1, 0x1C($s0)
    ctx->pc = 0x2e1880u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2e1884:
    // 0x2e1884: 0xc4a21170  lwc1        $f2, 0x1170($a1)
    ctx->pc = 0x2e1884u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4464)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_2e1888:
    // 0x2e1888: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x2e1888u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
label_2e188c:
    // 0x2e188c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x2e188cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_2e1890:
    // 0x2e1890: 0xe4a01150  swc1        $f0, 0x1150($a1)
    ctx->pc = 0x2e1890u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4432), bits); }
label_2e1894:
    // 0x2e1894: 0xc6010020  lwc1        $f1, 0x20($s0)
    ctx->pc = 0x2e1894u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2e1898:
    // 0x2e1898: 0x46011081  sub.s       $f2, $f2, $f1
    ctx->pc = 0x2e1898u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
label_2e189c:
    // 0x2e189c: 0xe4a21154  swc1        $f2, 0x1154($a1)
    ctx->pc = 0x2e189cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4436), bits); }
label_2e18a0:
    // 0x2e18a0: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x2e18a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e18a4:
    // 0x2e18a4: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x2e18a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e18a8:
    // 0x2e18a8: 0x2482fffe  addiu       $v0, $a0, -0x2
    ctx->pc = 0x2e18a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967294));
label_2e18ac:
    // 0x2e18ac: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e18acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e18b0:
    // 0x2e18b0: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x2e18b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_2e18b4:
    // 0x2e18b4: 0x8c43fffc  lw          $v1, -0x4($v0)
    ctx->pc = 0x2e18b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2e18b8:
    // 0x2e18b8: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2e18b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2e18bc:
    // 0x2e18bc: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2e18bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2e18c0:
    // 0x2e18c0: 0x14470003  bne         $v0, $a3, . + 4 + (0x3 << 2)
label_2e18c4:
    if (ctx->pc == 0x2E18C4u) {
        ctx->pc = 0x2E18C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E18C0u;
        // 0x2e18c4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E18C8u;
        goto label_2e18c8;
    }
    ctx->pc = 0x2E18C0u;
    {
        const bool branch_taken_0x2e18c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        ctx->pc = 0x2E18C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E18C0u;
        // 0x2e18c4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e18c0) {
            ctx->pc = 0x2E18D0u;
            goto label_2e18d0;
        }
    }
    ctx->pc = 0x2E18C8u;
label_2e18c8:
    // 0x2e18c8: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2e18c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2e18cc:
    // 0x2e18cc: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2e18ccu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2e18d0:
    // 0x2e18d0: 0x10c00023  beqz        $a2, . + 4 + (0x23 << 2)
label_2e18d4:
    if (ctx->pc == 0x2E18D4u) {
        ctx->pc = 0x2E18D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E18D0u;
        // 0x2e18d4: 0x2482fffd  addiu       $v0, $a0, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967293));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E18D8u;
        goto label_2e18d8;
    }
    ctx->pc = 0x2E18D0u;
    {
        const bool branch_taken_0x2e18d0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E18D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E18D0u;
        // 0x2e18d4: 0x2482fffd  addiu       $v0, $a0, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e18d0) {
            ctx->pc = 0x2E1960u;
            goto label_2e1960;
        }
    }
    ctx->pc = 0x2E18D8u;
label_2e18d8:
    // 0x2e18d8: 0x24130007  addiu       $s3, $zero, 0x7
    ctx->pc = 0x2e18d8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2e18dc:
    // 0x2e18dc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e18dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e18e0:
    // 0x2e18e0: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x2e18e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_2e18e4:
    // 0x2e18e4: 0xc0c5bba  jal         func_316EE8
label_2e18e8:
    if (ctx->pc == 0x2E18E8u) {
        ctx->pc = 0x2E18E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E18E4u;
        // 0x2e18e8: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E18ECu;
        goto label_2e18ec;
    }
    ctx->pc = 0x2E18E4u;
    SET_GPR_U32(ctx, 31, 0x2E18ECu);
    ctx->pc = 0x2E18E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E18E4u;
    // 0x2e18e8: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2E18E4u, 0x2E18ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E18ECu;
label_2e18ec:
    // 0x2e18ec: 0x8e433128  lw          $v1, 0x3128($s2)
    ctx->pc = 0x2e18ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12584)));
label_2e18f0:
    // 0x2e18f0: 0xe460114c  swc1        $f0, 0x114C($v1)
    ctx->pc = 0x2e18f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4428), bits); }
label_2e18f4:
    // 0x2e18f4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e18f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e18f8:
    // 0x2e18f8: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2e18f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e18fc:
    // 0x2e18fc: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x2e18fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
label_2e1900:
    // 0x2e1900: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e1900u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e1904:
    // 0x2e1904: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e1904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e1908:
    // 0x2e1908: 0xc0c5bba  jal         func_316EE8
label_2e190c:
    if (ctx->pc == 0x2E190Cu) {
        ctx->pc = 0x2E190Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1908u;
        // 0x2e190c: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1910u;
        goto label_2e1910;
    }
    ctx->pc = 0x2E1908u;
    SET_GPR_U32(ctx, 31, 0x2E1910u);
    ctx->pc = 0x2E190Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1908u;
    // 0x2e190c: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2E1908u, 0x2E1910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1910u;
label_2e1910:
    // 0x2e1910: 0x8e433128  lw          $v1, 0x3128($s2)
    ctx->pc = 0x2e1910u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12584)));
label_2e1914:
    // 0x2e1914: 0xe4601148  swc1        $f0, 0x1148($v1)
    ctx->pc = 0x2e1914u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4424), bits); }
label_2e1918:
    // 0x2e1918: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e1918u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e191c:
    // 0x2e191c: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2e191cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e1920:
    // 0x2e1920: 0x2442fffb  addiu       $v0, $v0, -0x5
    ctx->pc = 0x2e1920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967291));
label_2e1924:
    // 0x2e1924: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e1924u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e1928:
    // 0x2e1928: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e1928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e192c:
    // 0x2e192c: 0xc0c5bba  jal         func_316EE8
label_2e1930:
    if (ctx->pc == 0x2E1930u) {
        ctx->pc = 0x2E1930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E192Cu;
        // 0x2e1930: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1934u;
        goto label_2e1934;
    }
    ctx->pc = 0x2E192Cu;
    SET_GPR_U32(ctx, 31, 0x2E1934u);
    ctx->pc = 0x2E1930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E192Cu;
    // 0x2e1930: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2E192Cu, 0x2E1934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1934u;
label_2e1934:
    // 0x2e1934: 0x8e433128  lw          $v1, 0x3128($s2)
    ctx->pc = 0x2e1934u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12584)));
label_2e1938:
    // 0x2e1938: 0xe4601144  swc1        $f0, 0x1144($v1)
    ctx->pc = 0x2e1938u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4420), bits); }
label_2e193c:
    // 0x2e193c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e193cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e1940:
    // 0x2e1940: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2e1940u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e1944:
    // 0x2e1944: 0x2442fffa  addiu       $v0, $v0, -0x6
    ctx->pc = 0x2e1944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967290));
label_2e1948:
    // 0x2e1948: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e1948u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e194c:
    // 0x2e194c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e194cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e1950:
    // 0x2e1950: 0xc0c5bba  jal         func_316EE8
label_2e1954:
    if (ctx->pc == 0x2E1954u) {
        ctx->pc = 0x2E1954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1950u;
        // 0x2e1954: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1958u;
        goto label_2e1958;
    }
    ctx->pc = 0x2E1950u;
    SET_GPR_U32(ctx, 31, 0x2E1958u);
    ctx->pc = 0x2E1954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1950u;
    // 0x2e1954: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2E1950u, 0x2E1958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1958u;
label_2e1958:
    // 0x2e1958: 0x8e423128  lw          $v0, 0x3128($s2)
    ctx->pc = 0x2e1958u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12584)));
label_2e195c:
    // 0x2e195c: 0xe4401140  swc1        $f0, 0x1140($v0)
    ctx->pc = 0x2e195cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4416), bits); }
label_2e1960:
    // 0x2e1960: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e1960u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e1964:
    // 0x2e1964: 0x53102a  slt         $v0, $v0, $s3
    ctx->pc = 0x2e1964u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
label_2e1968:
    // 0x2e1968: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
label_2e196c:
    if (ctx->pc == 0x2E196Cu) {
        ctx->pc = 0x2E196Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1968u;
        // 0x2e196c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1970u;
        goto label_2e1970;
    }
    ctx->pc = 0x2E1968u;
    {
        const bool branch_taken_0x2e1968 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E196Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1968u;
        // 0x2e196c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1968) {
            ctx->pc = 0x2E19C8u;
            goto label_2e19c8;
        }
    }
    ctx->pc = 0x2E1970u;
label_2e1970:
    // 0x2e1970: 0x12600011  beqz        $s3, . + 4 + (0x11 << 2)
label_2e1974:
    if (ctx->pc == 0x2E1974u) {
        ctx->pc = 0x2E1974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1970u;
        // 0x2e1974: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1978u;
        goto label_2e1978;
    }
    ctx->pc = 0x2E1970u;
    {
        const bool branch_taken_0x2e1970 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E1974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1970u;
        // 0x2e1974: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1970) {
            ctx->pc = 0x2E19B8u;
            goto label_2e19b8;
        }
    }
    ctx->pc = 0x2E1978u;
label_2e1978:
    // 0x2e1978: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e1978u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e197c:
    // 0x2e197c: 0x0  nop
    ctx->pc = 0x2e197cu;
    // NOP
label_2e1980:
    // 0x2e1980: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2e1980u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e1984:
    // 0x2e1984: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2e1984u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2e1988:
    // 0x2e1988: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e1988u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e198c:
    // 0x2e198c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2e198cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2e1990:
    // 0x2e1990: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e1990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e1994:
    // 0x2e1994: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2e1994u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2e1998:
    // 0x2e1998: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e1998u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e199c:
    // 0x2e199c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e199cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e19a0:
    // 0x2e19a0: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e19a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e19a4:
    // 0x2e19a4: 0xa0f809  jalr        $a1
label_2e19a8:
    if (ctx->pc == 0x2E19A8u) {
        ctx->pc = 0x2E19A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E19A4u;
        // 0x2e19a8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E19ACu;
        goto label_2e19ac;
    }
    ctx->pc = 0x2E19A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E19ACu);
        ctx->pc = 0x2E19A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E19A4u;
        // 0x2e19a8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E19A4u, 0x2E19ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E19ACu;
label_2e19ac:
    // 0x2e19ac: 0x270102a  slt         $v0, $s3, $s0
    ctx->pc = 0x2e19acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2e19b0:
    // 0x2e19b0: 0x5040fff3  beql        $v0, $zero, . + 4 + (-0xD << 2)
label_2e19b4:
    if (ctx->pc == 0x2E19B4u) {
        ctx->pc = 0x2E19B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E19B0u;
        // 0x2e19b4: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E19B8u;
        goto label_2e19b8;
    }
    ctx->pc = 0x2E19B0u;
    {
        const bool branch_taken_0x2e19b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e19b0) {
            ctx->pc = 0x2E19B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E19B0u;
            // 0x2e19b4: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E1980u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2e1980;
        }
    }
    ctx->pc = 0x2E19B8u;
label_2e19b8:
    // 0x2e19b8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e19b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e19bc:
    // 0x2e19bc: 0x531023  subu        $v0, $v0, $s3
    ctx->pc = 0x2e19bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
label_2e19c0:
    // 0x2e19c0: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x2e19c0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_2e19c4:
    // 0x2e19c4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x2e19c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2e19c8:
    // 0x2e19c8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x2e19c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2e19cc:
    // 0x2e19cc: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x2e19ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2e19d0:
    // 0x2e19d0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2e19d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2e19d4:
    // 0x2e19d4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2e19d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2e19d8:
    // 0x2e19d8: 0x3e00008  jr          $ra
label_2e19dc:
    if (ctx->pc == 0x2E19DCu) {
        ctx->pc = 0x2E19DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E19D8u;
        // 0x2e19dc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E19E0u;
        goto label_fallthrough_0x2e19d8;
    }
    ctx->pc = 0x2E19D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E19DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E19D8u;
        // 0x2e19dc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E19D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2e19d8:
    ctx->pc = 0x2E19E0u;
}
