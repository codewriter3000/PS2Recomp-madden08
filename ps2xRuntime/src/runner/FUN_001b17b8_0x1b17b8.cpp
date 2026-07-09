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

// Function: FUN_001b17b8
// Address: 0x1b17b8 - 0x1b1c48
void FUN_001b17b8_0x1b17b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001b17b8_0x1b17b8");
#endif

    switch (ctx->pc) {
        case 0x1b1a54u: goto label_1b1a54;
        case 0x1b1a60u: goto label_1b1a60;
        case 0x1b1a7cu: goto label_1b1a7c;
        case 0x1b1a88u: goto label_1b1a88;
        case 0x1b1b98u: goto label_1b1b98;
        case 0x1b1bdcu: goto label_1b1bdc;
        case 0x1b1c18u: goto label_1b1c18;
        default: break;
    }

    ctx->pc = 0x1b17b8u;

    // 0x1b17b8: 0x27bdfd60  addiu       $sp, $sp, -0x2A0
    ctx->pc = 0x1b17b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966624));
    // 0x1b17bc: 0x3c090001  lui         $t1, 0x1
    ctx->pc = 0x1b17bcu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)1 << 16));
    // 0x1b17c0: 0x7fb00290  sq          $s0, 0x290($sp)
    ctx->pc = 0x1b17c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 656), GPR_VEC(ctx, 16));
    // 0x1b17c4: 0x35290003  ori         $t1, $t1, 0x3
    ctx->pc = 0x1b17c4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)3);
    // 0x1b17c8: 0x7fb10280  sq          $s1, 0x280($sp)
    ctx->pc = 0x1b17c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 640), GPR_VEC(ctx, 17));
    // 0x1b17cc: 0x27a70060  addiu       $a3, $sp, 0x60
    ctx->pc = 0x1b17ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1b17d0: 0x7fb20270  sq          $s2, 0x270($sp)
    ctx->pc = 0x1b17d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 624), GPR_VEC(ctx, 18));
    // 0x1b17d4: 0x3402a6a0  ori         $v0, $zero, 0xA6A0
    ctx->pc = 0x1b17d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)42656);
    // 0x1b17d8: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x1b17d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x1b17dc: 0x344298a0  ori         $v0, $v0, 0x98A0
    ctx->pc = 0x1b17dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39072);
    // 0x1b17e0: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x1b17e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x1b17e4: 0x3442a48e  ori         $v0, $v0, 0xA48E
    ctx->pc = 0x1b17e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)42126);
    // 0x1b17e8: 0x213f8  dsll        $v0, $v0, 15
    ctx->pc = 0x1b17e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 15);
    // 0x1b17ec: 0x34425050  ori         $v0, $v0, 0x5050
    ctx->pc = 0x1b17ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20560);
    // 0x1b17f0: 0x7fb30260  sq          $s3, 0x260($sp)
    ctx->pc = 0x1b17f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 19));
    // 0x1b17f4: 0x240a0006  addiu       $t2, $zero, 0x6
    ctx->pc = 0x1b17f4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1b17f8: 0x7fb40250  sq          $s4, 0x250($sp)
    ctx->pc = 0x1b17f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 20));
    // 0x1b17fc: 0x3c035350  lui         $v1, 0x5350
    ctx->pc = 0x1b17fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21328 << 16));
    // 0x1b1800: 0x7fb50240  sq          $s5, 0x240($sp)
    ctx->pc = 0x1b1800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 21));
    // 0x1b1804: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x1b1804u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b1808: 0x7fb60230  sq          $s6, 0x230($sp)
    ctx->pc = 0x1b1808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 22));
    // 0x1b180c: 0x34634c50  ori         $v1, $v1, 0x4C50
    ctx->pc = 0x1b180cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)19536);
    // 0x1b1810: 0x7fb70220  sq          $s7, 0x220($sp)
    ctx->pc = 0x1b1810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 23));
    // 0x1b1814: 0x27a80088  addiu       $t0, $sp, 0x88
    ctx->pc = 0x1b1814u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x1b1818: 0xffbf0210  sd          $ra, 0x210($sp)
    ctx->pc = 0x1b1818u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 528), GPR_U64(ctx, 31));
    // 0x1b181c: 0x340bb282  ori         $t3, $zero, 0xB282
    ctx->pc = 0x1b181cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x1b1820: 0xb5c38  dsll        $t3, $t3, 16
    ctx->pc = 0x1b1820u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << 16);
    // 0x1b1824: 0x356b98a0  ori         $t3, $t3, 0x98A0
    ctx->pc = 0x1b1824u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)39072);
    // 0x1b1828: 0xb5c38  dsll        $t3, $t3, 16
    ctx->pc = 0x1b1828u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << 16);
    // 0x1b182c: 0x356ba69e  ori         $t3, $t3, 0xA69E
    ctx->pc = 0x1b182cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)42654);
    // 0x1b1830: 0xb5bf8  dsll        $t3, $t3, 15
    ctx->pc = 0x1b1830u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << 15);
    // 0x1b1834: 0x356b5050  ori         $t3, $t3, 0x5050
    ctx->pc = 0x1b1834u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)20560);
    // 0x1b1838: 0xace90020  sw          $t1, 0x20($a3)
    ctx->pc = 0x1b1838u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 32), GPR_U32(ctx, 9));
    // 0x1b183c: 0x340ea6a0  ori         $t6, $zero, 0xA6A0
    ctx->pc = 0x1b183cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)42656);
    // 0x1b1840: 0xe7438  dsll        $t6, $t6, 16
    ctx->pc = 0x1b1840u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << 16);
    // 0x1b1844: 0x35ce98a0  ori         $t6, $t6, 0x98A0
    ctx->pc = 0x1b1844u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)39072);
    // 0x1b1848: 0xe7438  dsll        $t6, $t6, 16
    ctx->pc = 0x1b1848u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << 16);
    // 0x1b184c: 0x35cea69e  ori         $t6, $t6, 0xA69E
    ctx->pc = 0x1b184cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)42654);
    // 0x1b1850: 0xe73f8  dsll        $t6, $t6, 15
    ctx->pc = 0x1b1850u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << 15);
    // 0x1b1854: 0x35ce5050  ori         $t6, $t6, 0x5050
    ctx->pc = 0x1b1854u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)20560);
    // 0x1b1858: 0xffa20068  sd          $v0, 0x68($sp)
    ctx->pc = 0x1b1858u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 2));
    // 0x1b185c: 0x27ac000c  addiu       $t4, $sp, 0xC
    ctx->pc = 0x1b185cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x1b1860: 0xafaa0060  sw          $t2, 0x60($sp)
    ctx->pc = 0x1b1860u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 10));
    // 0x1b1864: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1b1864u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1b1868: 0xace20010  sw          $v0, 0x10($a3)
    ctx->pc = 0x1b1868u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 2));
    // 0x1b186c: 0x340d9a82  ori         $t5, $zero, 0x9A82
    ctx->pc = 0x1b186cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39554);
    // 0x1b1870: 0xd6c38  dsll        $t5, $t5, 16
    ctx->pc = 0x1b1870u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << 16);
    // 0x1b1874: 0x35ad8aa8  ori         $t5, $t5, 0x8AA8
    ctx->pc = 0x1b1874u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)35496);
    // 0x1b1878: 0xd6c38  dsll        $t5, $t5, 16
    ctx->pc = 0x1b1878u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << 16);
    // 0x1b187c: 0x35ad8892  ori         $t5, $t5, 0x8892
    ctx->pc = 0x1b187cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)34962);
    // 0x1b1880: 0xd6bf8  dsll        $t5, $t5, 15
    ctx->pc = 0x1b1880u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << 15);
    // 0x1b1884: 0x35ad4754  ori         $t5, $t5, 0x4754
    ctx->pc = 0x1b1884u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)18260);
    // 0x1b1888: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x1b1888u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1b188c: 0xafa70008  sw          $a3, 0x8($sp)
    ctx->pc = 0x1b188cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 7));
    // 0x1b1890: 0xafa20078  sw          $v0, 0x78($sp)
    ctx->pc = 0x1b1890u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 2));
    // 0x1b1894: 0x27a700b0  addiu       $a3, $sp, 0xB0
    ctx->pc = 0x1b1894u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1b1898: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x1b1898u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x1b189c: 0x3c025941  lui         $v0, 0x5941
    ctx->pc = 0x1b189cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22849 << 16));
    // 0x1b18a0: 0xafb10004  sw          $s1, 0x4($sp)
    ctx->pc = 0x1b18a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 17));
    // 0x1b18a4: 0x34424c50  ori         $v0, $v0, 0x4C50
    ctx->pc = 0x1b18a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19536);
    // 0x1b18a8: 0xad090020  sw          $t1, 0x20($t0)
    ctx->pc = 0x1b18a8u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 32), GPR_U32(ctx, 9));
    // 0x1b18ac: 0x3c034d41  lui         $v1, 0x4D41
    ctx->pc = 0x1b18acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)19777 << 16));
    // 0x1b18b0: 0xffab0090  sd          $t3, 0x90($sp)
    ctx->pc = 0x1b18b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 11));
    // 0x1b18b4: 0x34634554  ori         $v1, $v1, 0x4554
    ctx->pc = 0x1b18b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)17748);
    // 0x1b18b8: 0xafaa0088  sw          $t2, 0x88($sp)
    ctx->pc = 0x1b18b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 10));
    // 0x1b18bc: 0x27ab00d8  addiu       $t3, $sp, 0xD8
    ctx->pc = 0x1b18bcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x1b18c0: 0xad0a0010  sw          $t2, 0x10($t0)
    ctx->pc = 0x1b18c0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 10));
    // 0x1b18c4: 0x180b82d  daddu       $s7, $t4, $zero
    ctx->pc = 0x1b18c4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b18c8: 0xffae00a0  sd          $t6, 0xA0($sp)
    ctx->pc = 0x1b18c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 14));
    // 0x1b18cc: 0x3414b282  ori         $s4, $zero, 0xB282
    ctx->pc = 0x1b18ccu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x1b18d0: 0x14a438  dsll        $s4, $s4, 16
    ctx->pc = 0x1b18d0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) << 16);
    // 0x1b18d4: 0x369498a0  ori         $s4, $s4, 0x98A0
    ctx->pc = 0x1b18d4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)39072);
    // 0x1b18d8: 0x14a438  dsll        $s4, $s4, 16
    ctx->pc = 0x1b18d8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) << 16);
    // 0x1b18dc: 0x36948892  ori         $s4, $s4, 0x8892
    ctx->pc = 0x1b18dcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)34962);
    // 0x1b18e0: 0x14a3f8  dsll        $s4, $s4, 15
    ctx->pc = 0x1b18e0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) << 15);
    // 0x1b18e4: 0x36944750  ori         $s4, $s4, 0x4750
    ctx->pc = 0x1b18e4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)18256);
    // 0x1b18e8: 0xad880008  sw          $t0, 0x8($t4)
    ctx->pc = 0x1b18e8u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 8));
    // 0x1b18ec: 0x340eb282  ori         $t6, $zero, 0xB282
    ctx->pc = 0x1b18ecu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x1b18f0: 0xe7438  dsll        $t6, $t6, 16
    ctx->pc = 0x1b18f0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << 16);
    // 0x1b18f4: 0x35ce98a0  ori         $t6, $t6, 0x98A0
    ctx->pc = 0x1b18f4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)39072);
    // 0x1b18f8: 0xe7438  dsll        $t6, $t6, 16
    ctx->pc = 0x1b18f8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << 16);
    // 0x1b18fc: 0x35ce8892  ori         $t6, $t6, 0x8892
    ctx->pc = 0x1b18fcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)34962);
    // 0x1b1900: 0xe73f8  dsll        $t6, $t6, 15
    ctx->pc = 0x1b1900u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << 15);
    // 0x1b1904: 0x35ce4754  ori         $t6, $t6, 0x4754
    ctx->pc = 0x1b1904u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)18260);
    // 0x1b1908: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x1b1908u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x1b190c: 0x240c000b  addiu       $t4, $zero, 0xB
    ctx->pc = 0x1b190cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1b1910: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1b1910u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1b1914: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x1b1914u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x1b1918: 0xace90020  sw          $t1, 0x20($a3)
    ctx->pc = 0x1b1918u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 32), GPR_U32(ctx, 9));
    // 0x1b191c: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x1b191cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
    // 0x1b1920: 0xffad00b8  sd          $t5, 0xB8($sp)
    ctx->pc = 0x1b1920u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 184), GPR_U64(ctx, 13));
    // 0x1b1924: 0x27a80100  addiu       $t0, $sp, 0x100
    ctx->pc = 0x1b1924u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1b1928: 0xafaa00b0  sw          $t2, 0xB0($sp)
    ctx->pc = 0x1b1928u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 10));
    // 0x1b192c: 0x27ad0128  addiu       $t5, $sp, 0x128
    ctx->pc = 0x1b192cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 296));
    // 0x1b1930: 0xacea0010  sw          $t2, 0x10($a3)
    ctx->pc = 0x1b1930u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 10));
    // 0x1b1934: 0x340f9296  ori         $t7, $zero, 0x9296
    ctx->pc = 0x1b1934u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)37526);
    // 0x1b1938: 0xf7c38  dsll        $t7, $t7, 16
    ctx->pc = 0x1b1938u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 16);
    // 0x1b193c: 0x35efa6a0  ori         $t7, $t7, 0xA6A0
    ctx->pc = 0x1b193cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)42656);
    // 0x1b1940: 0xf7c38  dsll        $t7, $t7, 16
    ctx->pc = 0x1b1940u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 16);
    // 0x1b1944: 0x35efa4b2  ori         $t7, $t7, 0xA4B2
    ctx->pc = 0x1b1944u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)42162);
    // 0x1b1948: 0xf7bf8  dsll        $t7, $t7, 15
    ctx->pc = 0x1b1948u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 15);
    // 0x1b194c: 0x35ef4553  ori         $t7, $t7, 0x4553
    ctx->pc = 0x1b194cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)17747);
    // 0x1b1950: 0xffae00c8  sd          $t6, 0xC8($sp)
    ctx->pc = 0x1b1950u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 200), GPR_U64(ctx, 14));
    // 0x1b1954: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x1b1954u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1958: 0xafa70020  sw          $a3, 0x20($sp)
    ctx->pc = 0x1b1958u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 7));
    // 0x1b195c: 0x27ae0150  addiu       $t6, $sp, 0x150
    ctx->pc = 0x1b195cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x1b1960: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x1b1960u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x1b1964: 0x34079296  ori         $a3, $zero, 0x9296
    ctx->pc = 0x1b1964u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)37526);
    // 0x1b1968: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x1b1968u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x1b196c: 0x34e7a6a0  ori         $a3, $a3, 0xA6A0
    ctx->pc = 0x1b196cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)42656);
    // 0x1b1970: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x1b1970u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x1b1974: 0x34e78892  ori         $a3, $a3, 0x8892
    ctx->pc = 0x1b1974u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)34962);
    // 0x1b1978: 0x73bf8  dsll        $a3, $a3, 15
    ctx->pc = 0x1b1978u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 15);
    // 0x1b197c: 0x34e74750  ori         $a3, $a3, 0x4750
    ctx->pc = 0x1b197cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)18256);
    // 0x1b1980: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x1b1980u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x1b1984: 0x3c03494b  lui         $v1, 0x494B
    ctx->pc = 0x1b1984u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18763 << 16));
    // 0x1b1988: 0xad620020  sw          $v0, 0x20($t3)
    ctx->pc = 0x1b1988u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 32), GPR_U32(ctx, 2));
    // 0x1b198c: 0x34635350  ori         $v1, $v1, 0x5350
    ctx->pc = 0x1b198cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21328);
    // 0x1b1990: 0xafac00d8  sw          $t4, 0xD8($sp)
    ctx->pc = 0x1b1990u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 12));
    // 0x1b1994: 0x3413ae82  ori         $s3, $zero, 0xAE82
    ctx->pc = 0x1b1994u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)44674);
    // 0x1b1998: 0x139c38  dsll        $s3, $s3, 16
    ctx->pc = 0x1b1998u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) << 16);
    // 0x1b199c: 0x367386a0  ori         $s3, $s3, 0x86A0
    ctx->pc = 0x1b199cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)34464);
    // 0x1b19a0: 0x139c38  dsll        $s3, $s3, 16
    ctx->pc = 0x1b19a0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) << 16);
    // 0x1b19a4: 0x36738892  ori         $s3, $s3, 0x8892
    ctx->pc = 0x1b19a4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)34962);
    // 0x1b19a8: 0x139bf8  dsll        $s3, $s3, 15
    ctx->pc = 0x1b19a8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) << 15);
    // 0x1b19ac: 0x36734750  ori         $s3, $s3, 0x4750
    ctx->pc = 0x1b19acu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)18256);
    // 0x1b19b0: 0xad6c0010  sw          $t4, 0x10($t3)
    ctx->pc = 0x1b19b0u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 16), GPR_U32(ctx, 12));
    // 0x1b19b4: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x1b19b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1b19b8: 0xad680008  sw          $t0, 0x8($t3)
    ctx->pc = 0x1b19b8u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 8), GPR_U32(ctx, 8));
    // 0x1b19bc: 0x3c0c5741  lui         $t4, 0x5741
    ctx->pc = 0x1b19bcu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)22337 << 16));
    // 0x1b19c0: 0xad6d0018  sw          $t5, 0x18($t3)
    ctx->pc = 0x1b19c0u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 24), GPR_U32(ctx, 13));
    // 0x1b19c4: 0x358c4350  ori         $t4, $t4, 0x4350
    ctx->pc = 0x1b19c4u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)17232);
    // 0x1b19c8: 0xad090020  sw          $t1, 0x20($t0)
    ctx->pc = 0x1b19c8u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 32), GPR_U32(ctx, 9));
    // 0x1b19cc: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x1b19ccu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b19d0: 0xffa70108  sd          $a3, 0x108($sp)
    ctx->pc = 0x1b19d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 264), GPR_U64(ctx, 7));
    // 0x1b19d4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1b19d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1b19d8: 0xafaa0100  sw          $t2, 0x100($sp)
    ctx->pc = 0x1b19d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 10));
    // 0x1b19dc: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x1b19dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b19e0: 0xad0a0010  sw          $t2, 0x10($t0)
    ctx->pc = 0x1b19e0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 10));
    // 0x1b19e4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1b19e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1b19e8: 0xffb40118  sd          $s4, 0x118($sp)
    ctx->pc = 0x1b19e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 280), GPR_U64(ctx, 20));
    // 0x1b19ec: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x1b19ecu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b19f0: 0xada90020  sw          $t1, 0x20($t5)
    ctx->pc = 0x1b19f0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 32), GPR_U32(ctx, 9));
    // 0x1b19f4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1b19f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b19f8: 0xffaf0130  sd          $t7, 0x130($sp)
    ctx->pc = 0x1b19f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 15));
    // 0x1b19fc: 0x27a80200  addiu       $t0, $sp, 0x200
    ctx->pc = 0x1b19fcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
    // 0x1b1a00: 0xafaa0128  sw          $t2, 0x128($sp)
    ctx->pc = 0x1b1a00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 10));
    // 0x1b1a04: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1b1a04u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1a08: 0xadb10010  sw          $s1, 0x10($t5)
    ctx->pc = 0x1b1a08u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 16), GPR_U32(ctx, 17));
    // 0x1b1a0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b1a0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1a10: 0xafab002c  sw          $t3, 0x2C($sp)
    ctx->pc = 0x1b1a10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 11));
    // 0x1b1a14: 0xafa30024  sw          $v1, 0x24($sp)
    ctx->pc = 0x1b1a14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    // 0x1b1a18: 0xafb50140  sw          $s5, 0x140($sp)
    ctx->pc = 0x1b1a18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 21));
    // 0x1b1a1c: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x1b1a1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x1b1a20: 0xadc90020  sw          $t1, 0x20($t6)
    ctx->pc = 0x1b1a20u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 32), GPR_U32(ctx, 9));
    // 0x1b1a24: 0xffb30158  sd          $s3, 0x158($sp)
    ctx->pc = 0x1b1a24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 344), GPR_U64(ctx, 19));
    // 0x1b1a28: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1b1a28u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1a2c: 0xafaa0150  sw          $t2, 0x150($sp)
    ctx->pc = 0x1b1a2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 10));
    // 0x1b1a30: 0xadca0010  sw          $t2, 0x10($t6)
    ctx->pc = 0x1b1a30u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16), GPR_U32(ctx, 10));
    // 0x1b1a34: 0xffb40168  sd          $s4, 0x168($sp)
    ctx->pc = 0x1b1a34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 360), GPR_U64(ctx, 20));
    // 0x1b1a38: 0xae0e0008  sw          $t6, 0x8($s0)
    ctx->pc = 0x1b1a38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 14));
    // 0x1b1a3c: 0xafac0030  sw          $t4, 0x30($sp)
    ctx->pc = 0x1b1a3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 12));
    // 0x1b1a40: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x1b1a40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x1b1a44: 0xafa2003c  sw          $v0, 0x3C($sp)
    ctx->pc = 0x1b1a44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 2));
    // 0x1b1a48: 0xafb10040  sw          $s1, 0x40($sp)
    ctx->pc = 0x1b1a48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 17));
    // 0x1b1a4c: 0xc1fe96c  jal         func_7FA5B0
    ctx->pc = 0x1B1A4Cu;
    SET_GPR_U32(ctx, 31, 0x1B1A54u);
    ctx->pc = 0x1B1A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1A4Cu;
    // 0x1b1a50: 0xafa00044  sw          $zero, 0x44($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA5B0u, 0x1B1A4Cu, 0x1B1A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1A54u;
label_1b1a54:
    // 0x1b1a54: 0x27a50204  addiu       $a1, $sp, 0x204
    ctx->pc = 0x1b1a54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 516));
    // 0x1b1a58: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x1B1A58u;
    SET_GPR_U32(ctx, 31, 0x1B1A60u);
    ctx->pc = 0x1B1A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1A58u;
    // 0x1b1a5c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x1B1A58u, 0x1B1A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1A60u;
label_1b1a60:
    // 0x1b1a60: 0x3c070088  lui         $a3, 0x88
    ctx->pc = 0x1b1a60u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)136 << 16));
    // 0x1b1a64: 0x8fa50204  lw          $a1, 0x204($sp)
    ctx->pc = 0x1b1a64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 516)));
    // 0x1b1a68: 0x8fa60200  lw          $a2, 0x200($sp)
    ctx->pc = 0x1b1a68u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x1b1a6c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b1a6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1a70: 0x24e73010  addiu       $a3, $a3, 0x3010
    ctx->pc = 0x1b1a70u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 12304));
    // 0x1b1a74: 0xc1feaf2  jal         func_7FABC8
    ctx->pc = 0x1B1A74u;
    SET_GPR_U32(ctx, 31, 0x1B1A7Cu);
    ctx->pc = 0x1B1A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1A74u;
    // 0x1b1a78: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FABC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FABC8u, 0x1B1A74u, 0x1B1A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1A7Cu;
label_1b1a7c:
    // 0x1b1a7c: 0x8fa40200  lw          $a0, 0x200($sp)
    ctx->pc = 0x1b1a7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x1b1a80: 0xc1fe996  jal         func_7FA658
    ctx->pc = 0x1B1A80u;
    SET_GPR_U32(ctx, 31, 0x1B1A88u);
    ctx->pc = 0x1B1A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1A80u;
    // 0x1b1a84: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA658u, 0x1B1A80u, 0x1B1A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1A88u;
label_1b1a88:
    // 0x1b1a88: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B1A88u;
    {
        const bool branch_taken_0x1b1a88 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B1A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1A88u;
        // 0x1b1a8c: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1a88) {
            ctx->pc = 0x1B1AA8u;
            goto label_1b1aa8;
        }
    }
    ctx->pc = 0x1B1A90u;
    // 0x1b1a90: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B1A90u;
    {
        const bool branch_taken_0x1b1a90 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B1A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1A90u;
        // 0x1b1a94: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1a90) {
            ctx->pc = 0x1B1AA8u;
            goto label_1b1aa8;
        }
    }
    ctx->pc = 0x1B1A98u;
    // 0x1b1a98: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B1A98u;
    {
        const bool branch_taken_0x1b1a98 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B1A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1A98u;
        // 0x1b1a9c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1a98) {
            ctx->pc = 0x1B1AA8u;
            goto label_1b1aa8;
        }
    }
    ctx->pc = 0x1B1AA0u;
    // 0x1b1aa0: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B1AA0u;
    {
        const bool branch_taken_0x1b1aa0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B1AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1AA0u;
        // 0x1b1aa4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1aa0) {
            ctx->pc = 0x1B1AACu;
            goto label_1b1aac;
        }
    }
    ctx->pc = 0x1B1AA8u;
label_1b1aa8:
    // 0x1b1aa8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b1aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b1aac:
    // 0x1b1aac: 0x1040005a  beqz        $v0, . + 4 + (0x5A << 2)
    ctx->pc = 0x1B1AACu;
    {
        const bool branch_taken_0x1b1aac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B1AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1AACu;
        // 0x1b1ab0: 0x3c026d66  lui         $v0, 0x6D66 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28006 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1aac) {
            ctx->pc = 0x1B1C18u;
            goto label_1b1c18;
        }
    }
    ctx->pc = 0x1B1AB4u;
    // 0x1b1ab4: 0x27a80180  addiu       $t0, $sp, 0x180
    ctx->pc = 0x1b1ab4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    // 0x1b1ab8: 0x34426b73  ori         $v0, $v0, 0x6B73
    ctx->pc = 0x1b1ab8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27507);
    // 0x1b1abc: 0x3c036166  lui         $v1, 0x6166
    ctx->pc = 0x1b1abcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24934 << 16));
    // 0x1b1ac0: 0x3c046d65  lui         $a0, 0x6D65
    ctx->pc = 0x1b1ac0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28005 << 16));
    // 0x1b1ac4: 0x3c056165  lui         $a1, 0x6165
    ctx->pc = 0x1b1ac4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24933 << 16));
    // 0x1b1ac8: 0x3c066274  lui         $a2, 0x6274
    ctx->pc = 0x1b1ac8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25204 << 16));
    // 0x1b1acc: 0x3c076b6e  lui         $a3, 0x6B6E
    ctx->pc = 0x1b1accu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)27502 << 16));
    // 0x1b1ad0: 0x3c095041  lui         $t1, 0x5041
    ctx->pc = 0x1b1ad0u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)20545 << 16));
    // 0x1b1ad4: 0xad020008  sw          $v0, 0x8($t0)
    ctx->pc = 0x1b1ad4u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 2));
    // 0x1b1ad8: 0x34636b73  ori         $v1, $v1, 0x6B73
    ctx->pc = 0x1b1ad8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)27507);
    // 0x1b1adc: 0x34846b73  ori         $a0, $a0, 0x6B73
    ctx->pc = 0x1b1adcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)27507);
    // 0x1b1ae0: 0x34a56b73  ori         $a1, $a1, 0x6B73
    ctx->pc = 0x1b1ae0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27507);
    // 0x1b1ae4: 0x34c66b73  ori         $a2, $a2, 0x6B73
    ctx->pc = 0x1b1ae4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)27507);
    // 0x1b1ae8: 0x34e76b73  ori         $a3, $a3, 0x6B73
    ctx->pc = 0x1b1ae8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)27507);
    // 0x1b1aec: 0x35294350  ori         $t1, $t1, 0x4350
    ctx->pc = 0x1b1aecu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)17232);
    // 0x1b1af0: 0x3c0cffff  lui         $t4, 0xFFFF
    ctx->pc = 0x1b1af0u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)65535 << 16));
    // 0x1b1af4: 0xafa30198  sw          $v1, 0x198($sp)
    ctx->pc = 0x1b1af4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 408), GPR_U32(ctx, 3));
    // 0x1b1af8: 0xafa401a8  sw          $a0, 0x1A8($sp)
    ctx->pc = 0x1b1af8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 424), GPR_U32(ctx, 4));
    // 0x1b1afc: 0x358cffff  ori         $t4, $t4, 0xFFFF
    ctx->pc = 0x1b1afcu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)65535);
    // 0x1b1b00: 0xafa501b8  sw          $a1, 0x1B8($sp)
    ctx->pc = 0x1b1b00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 440), GPR_U32(ctx, 5));
    // 0x1b1b04: 0x27a201f0  addiu       $v0, $sp, 0x1F0
    ctx->pc = 0x1b1b04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 496));
    // 0x1b1b08: 0xafa601c8  sw          $a2, 0x1C8($sp)
    ctx->pc = 0x1b1b08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 456), GPR_U32(ctx, 6));
    // 0x1b1b0c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1b1b0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b1b10: 0xafa701d8  sw          $a3, 0x1D8($sp)
    ctx->pc = 0x1b1b10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 472), GPR_U32(ctx, 7));
    // 0x1b1b14: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b1b14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1b18: 0xafa901e8  sw          $t1, 0x1E8($sp)
    ctx->pc = 0x1b1b18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 488), GPR_U32(ctx, 9));
    // 0x1b1b1c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1b1b1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1b20: 0xafb501e0  sw          $s5, 0x1E0($sp)
    ctx->pc = 0x1b1b20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 480), GPR_U32(ctx, 21));
    // 0x1b1b24: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1b1b24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1b28: 0xafa00184  sw          $zero, 0x184($sp)
    ctx->pc = 0x1b1b28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 388), GPR_U32(ctx, 0));
    // 0x1b1b2c: 0x2409000c  addiu       $t1, $zero, 0xC
    ctx->pc = 0x1b1b2cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1b1b30: 0xafb50180  sw          $s5, 0x180($sp)
    ctx->pc = 0x1b1b30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 384), GPR_U32(ctx, 21));
    // 0x1b1b34: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1b1b34u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1b38: 0xafa00194  sw          $zero, 0x194($sp)
    ctx->pc = 0x1b1b38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 404), GPR_U32(ctx, 0));
    // 0x1b1b3c: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1b1b3cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1b40: 0xafb50190  sw          $s5, 0x190($sp)
    ctx->pc = 0x1b1b40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 400), GPR_U32(ctx, 21));
    // 0x1b1b44: 0xafa001a4  sw          $zero, 0x1A4($sp)
    ctx->pc = 0x1b1b44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 420), GPR_U32(ctx, 0));
    // 0x1b1b48: 0xafb501a0  sw          $s5, 0x1A0($sp)
    ctx->pc = 0x1b1b48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 416), GPR_U32(ctx, 21));
    // 0x1b1b4c: 0xafa001b4  sw          $zero, 0x1B4($sp)
    ctx->pc = 0x1b1b4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 436), GPR_U32(ctx, 0));
    // 0x1b1b50: 0xafb501b0  sw          $s5, 0x1B0($sp)
    ctx->pc = 0x1b1b50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 432), GPR_U32(ctx, 21));
    // 0x1b1b54: 0xafa001c4  sw          $zero, 0x1C4($sp)
    ctx->pc = 0x1b1b54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 452), GPR_U32(ctx, 0));
    // 0x1b1b58: 0xafb501c0  sw          $s5, 0x1C0($sp)
    ctx->pc = 0x1b1b58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 448), GPR_U32(ctx, 21));
    // 0x1b1b5c: 0xafa001d4  sw          $zero, 0x1D4($sp)
    ctx->pc = 0x1b1b5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 468), GPR_U32(ctx, 0));
    // 0x1b1b60: 0xafb501d0  sw          $s5, 0x1D0($sp)
    ctx->pc = 0x1b1b60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 464), GPR_U32(ctx, 21));
    // 0x1b1b64: 0xafa001e4  sw          $zero, 0x1E4($sp)
    ctx->pc = 0x1b1b64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 484), GPR_U32(ctx, 0));
    // 0x1b1b68: 0xac4c0004  sw          $t4, 0x4($v0)
    ctx->pc = 0x1b1b68u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 12));
    // 0x1b1b6c: 0xac4c0008  sw          $t4, 0x8($v0)
    ctx->pc = 0x1b1b6cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 12));
    // 0x1b1b70: 0x8f87d730  lw          $a3, -0x28D0($gp)
    ctx->pc = 0x1b1b70u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956848)));
    // 0x1b1b74: 0x8fa20204  lw          $v0, 0x204($sp)
    ctx->pc = 0x1b1b74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 516)));
    // 0x1b1b78: 0xaee30004  sw          $v1, 0x4($s7)
    ctx->pc = 0x1b1b78u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 4), GPR_U32(ctx, 3));
    // 0x1b1b7c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1b1b7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1b1b80: 0xafac000c  sw          $t4, 0xC($sp)
    ctx->pc = 0x1b1b80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 12));
    // 0x1b1b84: 0xafa001f0  sw          $zero, 0x1F0($sp)
    ctx->pc = 0x1b1b84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 496), GPR_U32(ctx, 0));
    // 0x1b1b88: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x1b1b88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x1b1b8c: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x1b1b8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x1b1b90: 0xc1feb7e  jal         func_7FADF8
    ctx->pc = 0x1B1B90u;
    SET_GPR_U32(ctx, 31, 0x1B1B98u);
    ctx->pc = 0x1B1B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1B90u;
    // 0x1b1b94: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FADF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FADF8u, 0x1B1B90u, 0x1B1B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1B98u;
label_1b1b98:
    // 0x1b1b98: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b1b98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1b9c: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B1B9Cu;
    {
        const bool branch_taken_0x1b1b9c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B1BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1B9Cu;
        // 0x1b1ba0: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1b9c) {
            ctx->pc = 0x1B1BBCu;
            goto label_1b1bbc;
        }
    }
    ctx->pc = 0x1B1BA4u;
    // 0x1b1ba4: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B1BA4u;
    {
        const bool branch_taken_0x1b1ba4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B1BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1BA4u;
        // 0x1b1ba8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1ba4) {
            ctx->pc = 0x1B1BBCu;
            goto label_1b1bbc;
        }
    }
    ctx->pc = 0x1B1BACu;
    // 0x1b1bac: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B1BACu;
    {
        const bool branch_taken_0x1b1bac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B1BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1BACu;
        // 0x1b1bb0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1bac) {
            ctx->pc = 0x1B1BBCu;
            goto label_1b1bbc;
        }
    }
    ctx->pc = 0x1B1BB4u;
    // 0x1b1bb4: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B1BB4u;
    {
        const bool branch_taken_0x1b1bb4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B1BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1BB4u;
        // 0x1b1bb8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1bb4) {
            ctx->pc = 0x1B1BC0u;
            goto label_1b1bc0;
        }
    }
    ctx->pc = 0x1B1BBCu;
label_1b1bbc:
    // 0x1b1bbc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b1bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b1bc0:
    // 0x1b1bc0: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1B1BC0u;
    {
        const bool branch_taken_0x1b1bc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B1BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1BC0u;
        // 0x1b1bc4: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1bc0) {
            ctx->pc = 0x1B1C18u;
            goto label_1b1c18;
        }
    }
    ctx->pc = 0x1B1BC8u;
    // 0x1b1bc8: 0x8fa70204  lw          $a3, 0x204($sp)
    ctx->pc = 0x1b1bc8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 516)));
    // 0x1b1bcc: 0x24a5cce0  addiu       $a1, $a1, -0x3320
    ctx->pc = 0x1b1bccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954208));
    // 0x1b1bd0: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x1b1bd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1bd4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B1BD4u;
    SET_GPR_U32(ctx, 31, 0x1B1BDCu);
    ctx->pc = 0x1B1BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1BD4u;
    // 0x1b1bd8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B1BD4u, 0x1B1BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1BDCu;
label_1b1bdc:
    // 0x1b1bdc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b1bdcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1be0: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B1BE0u;
    {
        const bool branch_taken_0x1b1be0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B1BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1BE0u;
        // 0x1b1be4: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1be0) {
            ctx->pc = 0x1B1C00u;
            goto label_1b1c00;
        }
    }
    ctx->pc = 0x1B1BE8u;
    // 0x1b1be8: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B1BE8u;
    {
        const bool branch_taken_0x1b1be8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B1BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1BE8u;
        // 0x1b1bec: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1be8) {
            ctx->pc = 0x1B1C00u;
            goto label_1b1c00;
        }
    }
    ctx->pc = 0x1B1BF0u;
    // 0x1b1bf0: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B1BF0u;
    {
        const bool branch_taken_0x1b1bf0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B1BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1BF0u;
        // 0x1b1bf4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1bf0) {
            ctx->pc = 0x1B1C00u;
            goto label_1b1c00;
        }
    }
    ctx->pc = 0x1B1BF8u;
    // 0x1b1bf8: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B1BF8u;
    {
        const bool branch_taken_0x1b1bf8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B1BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1BF8u;
        // 0x1b1bfc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1bf8) {
            ctx->pc = 0x1B1C04u;
            goto label_1b1c04;
        }
    }
    ctx->pc = 0x1B1C00u;
label_1b1c00:
    // 0x1b1c00: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b1c00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b1c04:
    // 0x1b1c04: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B1C04u;
    {
        const bool branch_taken_0x1b1c04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B1C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1C04u;
        // 0x1b1c08: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1c04) {
            ctx->pc = 0x1B1C1Cu;
            goto label_1b1c1c;
        }
    }
    ctx->pc = 0x1B1C0Cu;
    // 0x1b1c0c: 0x8fa50204  lw          $a1, 0x204($sp)
    ctx->pc = 0x1b1c0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 516)));
    // 0x1b1c10: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x1B1C10u;
    SET_GPR_U32(ctx, 31, 0x1B1C18u);
    ctx->pc = 0x1B1C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1C10u;
    // 0x1b1c14: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x1B1C10u, 0x1B1C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1C18u;
label_1b1c18:
    // 0x1b1c18: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1b1c18u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1b1c1c:
    // 0x1b1c1c: 0x7bb10280  lq          $s1, 0x280($sp)
    ctx->pc = 0x1b1c1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 640)));
    // 0x1b1c20: 0x7bb00290  lq          $s0, 0x290($sp)
    ctx->pc = 0x1b1c20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 656)));
    // 0x1b1c24: 0x7bb20270  lq          $s2, 0x270($sp)
    ctx->pc = 0x1b1c24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x1b1c28: 0x7bb30260  lq          $s3, 0x260($sp)
    ctx->pc = 0x1b1c28u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x1b1c2c: 0x7bb40250  lq          $s4, 0x250($sp)
    ctx->pc = 0x1b1c2cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x1b1c30: 0x7bb50240  lq          $s5, 0x240($sp)
    ctx->pc = 0x1b1c30u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x1b1c34: 0x7bb60230  lq          $s6, 0x230($sp)
    ctx->pc = 0x1b1c34u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x1b1c38: 0x7bb70220  lq          $s7, 0x220($sp)
    ctx->pc = 0x1b1c38u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x1b1c3c: 0xdfbf0210  ld          $ra, 0x210($sp)
    ctx->pc = 0x1b1c3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x1b1c40: 0x3e00008  jr          $ra
    ctx->pc = 0x1B1C40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B1C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1C40u;
        // 0x1b1c44: 0x27bd02a0  addiu       $sp, $sp, 0x2A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 672));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B1C40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B1C48u;
}
