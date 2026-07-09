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

// Function: FUN_001b2508
// Address: 0x1b2508 - 0x1b28a0
void FUN_001b2508_0x1b2508(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001b2508_0x1b2508");
#endif

    switch (ctx->pc) {
        case 0x1b2704u: goto label_1b2704;
        case 0x1b2710u: goto label_1b2710;
        case 0x1b272cu: goto label_1b272c;
        case 0x1b2738u: goto label_1b2738;
        case 0x1b27f8u: goto label_1b27f8;
        case 0x1b2840u: goto label_1b2840;
        case 0x1b287cu: goto label_1b287c;
        default: break;
    }

    ctx->pc = 0x1b2508u;

    // 0x1b2508: 0x27bdfe30  addiu       $sp, $sp, -0x1D0
    ctx->pc = 0x1b2508u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966832));
    // 0x1b250c: 0x3c024843  lui         $v0, 0x4843
    ctx->pc = 0x1b250cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18499 << 16));
    // 0x1b2510: 0x7fb201a0  sq          $s2, 0x1A0($sp)
    ctx->pc = 0x1b2510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 18));
    // 0x1b2514: 0x34424f43  ori         $v0, $v0, 0x4F43
    ctx->pc = 0x1b2514u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20291);
    // 0x1b2518: 0x24120002  addiu       $s2, $zero, 0x2
    ctx->pc = 0x1b2518u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b251c: 0x3c0a0002  lui         $t2, 0x2
    ctx->pc = 0x1b251cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)2 << 16));
    // 0x1b2520: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1b2520u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1b2524: 0x27ae0030  addiu       $t6, $sp, 0x30
    ctx->pc = 0x1b2524u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1b2528: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x1b2528u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x1b252c: 0x354a0009  ori         $t2, $t2, 0x9
    ctx->pc = 0x1b252cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)9);
    // 0x1b2530: 0xafb20004  sw          $s2, 0x4($sp)
    ctx->pc = 0x1b2530u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 18));
    // 0x1b2534: 0x2407000b  addiu       $a3, $zero, 0xB
    ctx->pc = 0x1b2534u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1b2538: 0x7fb001c0  sq          $s0, 0x1C0($sp)
    ctx->pc = 0x1b2538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 16));
    // 0x1b253c: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x1b253cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1b2540: 0x7fb101b0  sq          $s1, 0x1B0($sp)
    ctx->pc = 0x1b2540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 17));
    // 0x1b2544: 0x27a30058  addiu       $v1, $sp, 0x58
    ctx->pc = 0x1b2544u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x1b2548: 0x7fb30190  sq          $s3, 0x190($sp)
    ctx->pc = 0x1b2548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 19));
    // 0x1b254c: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x1b254cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x1b2550: 0x7fb40180  sq          $s4, 0x180($sp)
    ctx->pc = 0x1b2550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 20));
    // 0x1b2554: 0x35ef0003  ori         $t7, $t7, 0x3
    ctx->pc = 0x1b2554u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)3);
    // 0x1b2558: 0xffbf0170  sd          $ra, 0x170($sp)
    ctx->pc = 0x1b2558u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 368), GPR_U64(ctx, 31));
    // 0x1b255c: 0x240d0006  addiu       $t5, $zero, 0x6
    ctx->pc = 0x1b255cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1b2560: 0xadca0020  sw          $t2, 0x20($t6)
    ctx->pc = 0x1b2560u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 32), GPR_U32(ctx, 10));
    // 0x1b2564: 0x34029a82  ori         $v0, $zero, 0x9A82
    ctx->pc = 0x1b2564u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39554);
    // 0x1b2568: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x1b2568u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x1b256c: 0x34428aa8  ori         $v0, $v0, 0x8AA8
    ctx->pc = 0x1b256cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)35496);
    // 0x1b2570: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x1b2570u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x1b2574: 0x34428892  ori         $v0, $v0, 0x8892
    ctx->pc = 0x1b2574u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34962);
    // 0x1b2578: 0x213f8  dsll        $v0, $v0, 15
    ctx->pc = 0x1b2578u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 15);
    // 0x1b257c: 0x34424754  ori         $v0, $v0, 0x4754
    ctx->pc = 0x1b257cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18260);
    // 0x1b2580: 0xafa70030  sw          $a3, 0x30($sp)
    ctx->pc = 0x1b2580u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 7));
    // 0x1b2584: 0x34089086  ori         $t0, $zero, 0x9086
    ctx->pc = 0x1b2584u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)36998);
    // 0x1b2588: 0x84438  dsll        $t0, $t0, 16
    ctx->pc = 0x1b2588u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 16);
    // 0x1b258c: 0x35089e86  ori         $t0, $t0, 0x9E86
    ctx->pc = 0x1b258cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)40582);
    // 0x1b2590: 0x84438  dsll        $t0, $t0, 16
    ctx->pc = 0x1b2590u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 16);
    // 0x1b2594: 0x35088892  ori         $t0, $t0, 0x8892
    ctx->pc = 0x1b2594u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)34962);
    // 0x1b2598: 0x843f8  dsll        $t0, $t0, 15
    ctx->pc = 0x1b2598u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 15);
    // 0x1b259c: 0x35084754  ori         $t0, $t0, 0x4754
    ctx->pc = 0x1b259cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)18260);
    // 0x1b25a0: 0xadc30008  sw          $v1, 0x8($t6)
    ctx->pc = 0x1b25a0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 3));
    // 0x1b25a4: 0x27a900a8  addiu       $t1, $sp, 0xA8
    ctx->pc = 0x1b25a4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x1b25a8: 0xadc70010  sw          $a3, 0x10($t6)
    ctx->pc = 0x1b25a8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16), GPR_U32(ctx, 7));
    // 0x1b25ac: 0x27ab00d0  addiu       $t3, $sp, 0xD0
    ctx->pc = 0x1b25acu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1b25b0: 0xadc60018  sw          $a2, 0x18($t6)
    ctx->pc = 0x1b25b0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 24), GPR_U32(ctx, 6));
    // 0x1b25b4: 0x24100003  addiu       $s0, $zero, 0x3
    ctx->pc = 0x1b25b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1b25b8: 0xac6f0020  sw          $t7, 0x20($v1)
    ctx->pc = 0x1b25b8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 15));
    // 0x1b25bc: 0x27ac00f8  addiu       $t4, $sp, 0xF8
    ctx->pc = 0x1b25bcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x1b25c0: 0xffa20060  sd          $v0, 0x60($sp)
    ctx->pc = 0x1b25c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 2));
    // 0x1b25c4: 0x27b10018  addiu       $s1, $sp, 0x18
    ctx->pc = 0x1b25c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x1b25c8: 0xafad0058  sw          $t5, 0x58($sp)
    ctx->pc = 0x1b25c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 13));
    // 0x1b25cc: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x1b25ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x1b25d0: 0xac6d0010  sw          $t5, 0x10($v1)
    ctx->pc = 0x1b25d0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 13));
    // 0x1b25d4: 0x34420006  ori         $v0, $v0, 0x6
    ctx->pc = 0x1b25d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6);
    // 0x1b25d8: 0xffa80070  sd          $t0, 0x70($sp)
    ctx->pc = 0x1b25d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 8));
    // 0x1b25dc: 0x3c034d41  lui         $v1, 0x4D41
    ctx->pc = 0x1b25dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)19777 << 16));
    // 0x1b25e0: 0xacca0020  sw          $t2, 0x20($a2)
    ctx->pc = 0x1b25e0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 10));
    // 0x1b25e4: 0x34089a82  ori         $t0, $zero, 0x9A82
    ctx->pc = 0x1b25e4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39554);
    // 0x1b25e8: 0x84438  dsll        $t0, $t0, 16
    ctx->pc = 0x1b25e8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 16);
    // 0x1b25ec: 0x35088aa8  ori         $t0, $t0, 0x8AA8
    ctx->pc = 0x1b25ecu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)35496);
    // 0x1b25f0: 0x84438  dsll        $t0, $t0, 16
    ctx->pc = 0x1b25f0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 16);
    // 0x1b25f4: 0x350892ae  ori         $t0, $t0, 0x92AE
    ctx->pc = 0x1b25f4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)37550);
    // 0x1b25f8: 0x843f8  dsll        $t0, $t0, 15
    ctx->pc = 0x1b25f8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 15);
    // 0x1b25fc: 0x35085354  ori         $t0, $t0, 0x5354
    ctx->pc = 0x1b25fcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)21332);
    // 0x1b2600: 0xafa70080  sw          $a3, 0x80($sp)
    ctx->pc = 0x1b2600u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 7));
    // 0x1b2604: 0x340a9a82  ori         $t2, $zero, 0x9A82
    ctx->pc = 0x1b2604u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39554);
    // 0x1b2608: 0xa5438  dsll        $t2, $t2, 16
    ctx->pc = 0x1b2608u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << 16);
    // 0x1b260c: 0x354a8aa8  ori         $t2, $t2, 0x8AA8
    ctx->pc = 0x1b260cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)35496);
    // 0x1b2610: 0xa5438  dsll        $t2, $t2, 16
    ctx->pc = 0x1b2610u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << 16);
    // 0x1b2614: 0x354aac9e  ori         $t2, $t2, 0xAC9E
    ctx->pc = 0x1b2614u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)44190);
    // 0x1b2618: 0xa53f8  dsll        $t2, $t2, 15
    ctx->pc = 0x1b2618u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << 15);
    // 0x1b261c: 0x354a5254  ori         $t2, $t2, 0x5254
    ctx->pc = 0x1b261cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)21076);
    // 0x1b2620: 0xacc70010  sw          $a3, 0x10($a2)
    ctx->pc = 0x1b2620u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 7));
    // 0x1b2624: 0x34634554  ori         $v1, $v1, 0x4554
    ctx->pc = 0x1b2624u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)17748);
    // 0x1b2628: 0xaccb0018  sw          $t3, 0x18($a2)
    ctx->pc = 0x1b2628u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 24), GPR_U32(ctx, 11));
    // 0x1b262c: 0x27a7000c  addiu       $a3, $sp, 0xC
    ctx->pc = 0x1b262cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x1b2630: 0xacc90008  sw          $t1, 0x8($a2)
    ctx->pc = 0x1b2630u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 9));
    // 0x1b2634: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x1b2634u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2638: 0xad220020  sw          $v0, 0x20($t1)
    ctx->pc = 0x1b2638u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 32), GPR_U32(ctx, 2));
    // 0x1b263c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x1b263cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2640: 0xffa800b0  sd          $t0, 0xB0($sp)
    ctx->pc = 0x1b2640u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 8));
    // 0x1b2644: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1b2644u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2648: 0xafad00a8  sw          $t5, 0xA8($sp)
    ctx->pc = 0x1b2648u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 13));
    // 0x1b264c: 0x3408ae82  ori         $t0, $zero, 0xAE82
    ctx->pc = 0x1b264cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)44674);
    // 0x1b2650: 0x84438  dsll        $t0, $t0, 16
    ctx->pc = 0x1b2650u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 16);
    // 0x1b2654: 0x350886a0  ori         $t0, $t0, 0x86A0
    ctx->pc = 0x1b2654u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)34464);
    // 0x1b2658: 0x84438  dsll        $t0, $t0, 16
    ctx->pc = 0x1b2658u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 16);
    // 0x1b265c: 0x35088892  ori         $t0, $t0, 0x8892
    ctx->pc = 0x1b265cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)34962);
    // 0x1b2660: 0x843f8  dsll        $t0, $t0, 15
    ctx->pc = 0x1b2660u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 15);
    // 0x1b2664: 0x35084750  ori         $t0, $t0, 0x4750
    ctx->pc = 0x1b2664u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)18256);
    // 0x1b2668: 0xad300010  sw          $s0, 0x10($t1)
    ctx->pc = 0x1b2668u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 16), GPR_U32(ctx, 16));
    // 0x1b266c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1b266cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2670: 0xafa000c0  sw          $zero, 0xC0($sp)
    ctx->pc = 0x1b2670u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 0));
    // 0x1b2674: 0x34099086  ori         $t1, $zero, 0x9086
    ctx->pc = 0x1b2674u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)36998);
    // 0x1b2678: 0x94c38  dsll        $t1, $t1, 16
    ctx->pc = 0x1b2678u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 16);
    // 0x1b267c: 0x35299e86  ori         $t1, $t1, 0x9E86
    ctx->pc = 0x1b267cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)40582);
    // 0x1b2680: 0x94c38  dsll        $t1, $t1, 16
    ctx->pc = 0x1b2680u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 16);
    // 0x1b2684: 0x35298892  ori         $t1, $t1, 0x8892
    ctx->pc = 0x1b2684u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)34962);
    // 0x1b2688: 0x94bf8  dsll        $t1, $t1, 15
    ctx->pc = 0x1b2688u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 15);
    // 0x1b268c: 0x35294343  ori         $t1, $t1, 0x4343
    ctx->pc = 0x1b268cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)17219);
    // 0x1b2690: 0xad620020  sw          $v0, 0x20($t3)
    ctx->pc = 0x1b2690u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 32), GPR_U32(ctx, 2));
    // 0x1b2694: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b2694u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2698: 0xffaa00d8  sd          $t2, 0xD8($sp)
    ctx->pc = 0x1b2698u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 216), GPR_U64(ctx, 10));
    // 0x1b269c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1b269cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1b26a0: 0xafad00d0  sw          $t5, 0xD0($sp)
    ctx->pc = 0x1b26a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 13));
    // 0x1b26a4: 0x3c0a5741  lui         $t2, 0x5741
    ctx->pc = 0x1b26a4u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)22337 << 16));
    // 0x1b26a8: 0xad700010  sw          $s0, 0x10($t3)
    ctx->pc = 0x1b26a8u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 16), GPR_U32(ctx, 16));
    // 0x1b26ac: 0x354a4350  ori         $t2, $t2, 0x4350
    ctx->pc = 0x1b26acu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)17232);
    // 0x1b26b0: 0xafa000e8  sw          $zero, 0xE8($sp)
    ctx->pc = 0x1b26b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 0));
    // 0x1b26b4: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x1b26b4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b26b8: 0xacee0008  sw          $t6, 0x8($a3)
    ctx->pc = 0x1b26b8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 14));
    // 0x1b26bc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1b26bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1b26c0: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x1b26c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x1b26c4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1b26c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b26c8: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1b26c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1b26cc: 0xad8f0020  sw          $t7, 0x20($t4)
    ctx->pc = 0x1b26ccu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 32), GPR_U32(ctx, 15));
    // 0x1b26d0: 0xafad00f8  sw          $t5, 0xF8($sp)
    ctx->pc = 0x1b26d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 13));
    // 0x1b26d4: 0xffa80100  sd          $t0, 0x100($sp)
    ctx->pc = 0x1b26d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 8));
    // 0x1b26d8: 0xad8d0010  sw          $t5, 0x10($t4)
    ctx->pc = 0x1b26d8u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 16), GPR_U32(ctx, 13));
    // 0x1b26dc: 0x27a80160  addiu       $t0, $sp, 0x160
    ctx->pc = 0x1b26dcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x1b26e0: 0xffa90110  sd          $t1, 0x110($sp)
    ctx->pc = 0x1b26e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 9));
    // 0x1b26e4: 0xae2c0008  sw          $t4, 0x8($s1)
    ctx->pc = 0x1b26e4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 12));
    // 0x1b26e8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1b26e8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b26ec: 0xafaa0018  sw          $t2, 0x18($sp)
    ctx->pc = 0x1b26ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 10));
    // 0x1b26f0: 0xae2b0004  sw          $t3, 0x4($s1)
    ctx->pc = 0x1b26f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 11));
    // 0x1b26f4: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x1b26f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x1b26f8: 0xafb20028  sw          $s2, 0x28($sp)
    ctx->pc = 0x1b26f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 18));
    // 0x1b26fc: 0xc1fe96c  jal         func_7FA5B0
    ctx->pc = 0x1B26FCu;
    SET_GPR_U32(ctx, 31, 0x1B2704u);
    ctx->pc = 0x1B2700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B26FCu;
    // 0x1b2700: 0xafa0002c  sw          $zero, 0x2C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA5B0u, 0x1B26FCu, 0x1B2704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2704u;
label_1b2704:
    // 0x1b2704: 0x27a50164  addiu       $a1, $sp, 0x164
    ctx->pc = 0x1b2704u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 356));
    // 0x1b2708: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x1B2708u;
    SET_GPR_U32(ctx, 31, 0x1B2710u);
    ctx->pc = 0x1B270Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2708u;
    // 0x1b270c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x1B2708u, 0x1B2710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2710u;
label_1b2710:
    // 0x1b2710: 0x3c070088  lui         $a3, 0x88
    ctx->pc = 0x1b2710u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)136 << 16));
    // 0x1b2714: 0x8fa50164  lw          $a1, 0x164($sp)
    ctx->pc = 0x1b2714u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 356)));
    // 0x1b2718: 0x8fa60160  lw          $a2, 0x160($sp)
    ctx->pc = 0x1b2718u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x1b271c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b271cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2720: 0x24e73070  addiu       $a3, $a3, 0x3070
    ctx->pc = 0x1b2720u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 12400));
    // 0x1b2724: 0xc1feaf2  jal         func_7FABC8
    ctx->pc = 0x1B2724u;
    SET_GPR_U32(ctx, 31, 0x1B272Cu);
    ctx->pc = 0x1B2728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2724u;
    // 0x1b2728: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FABC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FABC8u, 0x1B2724u, 0x1B272Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B272Cu;
label_1b272c:
    // 0x1b272c: 0x8fa40160  lw          $a0, 0x160($sp)
    ctx->pc = 0x1b272cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x1b2730: 0xc1fe996  jal         func_7FA658
    ctx->pc = 0x1B2730u;
    SET_GPR_U32(ctx, 31, 0x1B2738u);
    ctx->pc = 0x1B2734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2730u;
    // 0x1b2734: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA658u, 0x1B2730u, 0x1B2738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2738u;
label_1b2738:
    // 0x1b2738: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B2738u;
    {
        const bool branch_taken_0x1b2738 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B273Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2738u;
        // 0x1b273c: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2738) {
            ctx->pc = 0x1B2758u;
            goto label_1b2758;
        }
    }
    ctx->pc = 0x1B2740u;
    // 0x1b2740: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B2740u;
    {
        const bool branch_taken_0x1b2740 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B2744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2740u;
        // 0x1b2744: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2740) {
            ctx->pc = 0x1B2758u;
            goto label_1b2758;
        }
    }
    ctx->pc = 0x1B2748u;
    // 0x1b2748: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B2748u;
    {
        const bool branch_taken_0x1b2748 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B274Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2748u;
        // 0x1b274c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2748) {
            ctx->pc = 0x1B2758u;
            goto label_1b2758;
        }
    }
    ctx->pc = 0x1B2750u;
    // 0x1b2750: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B2750u;
    {
        const bool branch_taken_0x1b2750 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B2754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2750u;
        // 0x1b2754: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2750) {
            ctx->pc = 0x1B275Cu;
            goto label_1b275c;
        }
    }
    ctx->pc = 0x1B2758u;
label_1b2758:
    // 0x1b2758: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b2758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b275c:
    // 0x1b275c: 0x10400047  beqz        $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x1B275Cu;
    {
        const bool branch_taken_0x1b275c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B275Cu;
        // 0x1b2760: 0x3c02564f  lui         $v0, 0x564F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22095 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b275c) {
            ctx->pc = 0x1B287Cu;
            goto label_1b287c;
        }
    }
    ctx->pc = 0x1B2764u;
    // 0x1b2764: 0x27a80120  addiu       $t0, $sp, 0x120
    ctx->pc = 0x1b2764u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1b2768: 0x34425254  ori         $v0, $v0, 0x5254
    ctx->pc = 0x1b2768u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21076);
    // 0x1b276c: 0x3c034957  lui         $v1, 0x4957
    ctx->pc = 0x1b276cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18775 << 16));
    // 0x1b2770: 0x3c045041  lui         $a0, 0x5041
    ctx->pc = 0x1b2770u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20545 << 16));
    // 0x1b2774: 0xad020008  sw          $v0, 0x8($t0)
    ctx->pc = 0x1b2774u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 2));
    // 0x1b2778: 0x34635354  ori         $v1, $v1, 0x5354
    ctx->pc = 0x1b2778u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21332);
    // 0x1b277c: 0x34844350  ori         $a0, $a0, 0x4350
    ctx->pc = 0x1b277cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17232);
    // 0x1b2780: 0x3c0cffff  lui         $t4, 0xFFFF
    ctx->pc = 0x1b2780u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)65535 << 16));
    // 0x1b2784: 0xafa30138  sw          $v1, 0x138($sp)
    ctx->pc = 0x1b2784u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 312), GPR_U32(ctx, 3));
    // 0x1b2788: 0xafa40148  sw          $a0, 0x148($sp)
    ctx->pc = 0x1b2788u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 328), GPR_U32(ctx, 4));
    // 0x1b278c: 0x358cffff  ori         $t4, $t4, 0xFFFF
    ctx->pc = 0x1b278cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)65535);
    // 0x1b2790: 0xafa00124  sw          $zero, 0x124($sp)
    ctx->pc = 0x1b2790u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 0));
    // 0x1b2794: 0x27a20150  addiu       $v0, $sp, 0x150
    ctx->pc = 0x1b2794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x1b2798: 0xafa00120  sw          $zero, 0x120($sp)
    ctx->pc = 0x1b2798u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 0));
    // 0x1b279c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1b279cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b27a0: 0xafa00134  sw          $zero, 0x134($sp)
    ctx->pc = 0x1b27a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 0));
    // 0x1b27a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b27a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b27a8: 0xafa00130  sw          $zero, 0x130($sp)
    ctx->pc = 0x1b27a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 0));
    // 0x1b27ac: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1b27acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b27b0: 0xafa00144  sw          $zero, 0x144($sp)
    ctx->pc = 0x1b27b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 324), GPR_U32(ctx, 0));
    // 0x1b27b4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1b27b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b27b8: 0xafa00140  sw          $zero, 0x140($sp)
    ctx->pc = 0x1b27b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 0));
    // 0x1b27bc: 0x2409000d  addiu       $t1, $zero, 0xD
    ctx->pc = 0x1b27bcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1b27c0: 0xac4c0004  sw          $t4, 0x4($v0)
    ctx->pc = 0x1b27c0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 12));
    // 0x1b27c4: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1b27c4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b27c8: 0xac4c0008  sw          $t4, 0x8($v0)
    ctx->pc = 0x1b27c8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 12));
    // 0x1b27cc: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1b27ccu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b27d0: 0x8f87d730  lw          $a3, -0x28D0($gp)
    ctx->pc = 0x1b27d0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956848)));
    // 0x1b27d4: 0x8fa20164  lw          $v0, 0x164($sp)
    ctx->pc = 0x1b27d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 356)));
    // 0x1b27d8: 0xae830004  sw          $v1, 0x4($s4)
    ctx->pc = 0x1b27d8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 3));
    // 0x1b27dc: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1b27dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1b27e0: 0xafac000c  sw          $t4, 0xC($sp)
    ctx->pc = 0x1b27e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 12));
    // 0x1b27e4: 0xafa00150  sw          $zero, 0x150($sp)
    ctx->pc = 0x1b27e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 0));
    // 0x1b27e8: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x1b27e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x1b27ec: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x1b27ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x1b27f0: 0xc1feb7e  jal         func_7FADF8
    ctx->pc = 0x1B27F0u;
    SET_GPR_U32(ctx, 31, 0x1B27F8u);
    ctx->pc = 0x1B27F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B27F0u;
    // 0x1b27f4: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FADF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FADF8u, 0x1B27F0u, 0x1B27F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B27F8u;
label_1b27f8:
    // 0x1b27f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b27f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b27fc: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B27FCu;
    {
        const bool branch_taken_0x1b27fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B27FCu;
        // 0x1b2800: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b27fc) {
            ctx->pc = 0x1B281Cu;
            goto label_1b281c;
        }
    }
    ctx->pc = 0x1B2804u;
    // 0x1b2804: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B2804u;
    {
        const bool branch_taken_0x1b2804 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B2808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2804u;
        // 0x1b2808: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2804) {
            ctx->pc = 0x1B281Cu;
            goto label_1b281c;
        }
    }
    ctx->pc = 0x1B280Cu;
    // 0x1b280c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B280Cu;
    {
        const bool branch_taken_0x1b280c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B2810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B280Cu;
        // 0x1b2810: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b280c) {
            ctx->pc = 0x1B281Cu;
            goto label_1b281c;
        }
    }
    ctx->pc = 0x1B2814u;
    // 0x1b2814: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B2814u;
    {
        const bool branch_taken_0x1b2814 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B2818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2814u;
        // 0x1b2818: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2814) {
            ctx->pc = 0x1B2820u;
            goto label_1b2820;
        }
    }
    ctx->pc = 0x1B281Cu;
label_1b281c:
    // 0x1b281c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b281cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b2820:
    // 0x1b2820: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1B2820u;
    {
        const bool branch_taken_0x1b2820 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2820u;
        // 0x1b2824: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2820) {
            ctx->pc = 0x1B287Cu;
            goto label_1b287c;
        }
    }
    ctx->pc = 0x1B2828u;
    // 0x1b2828: 0x8fa70164  lw          $a3, 0x164($sp)
    ctx->pc = 0x1b2828u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 356)));
    // 0x1b282c: 0x24a5d028  addiu       $a1, $a1, -0x2FD8
    ctx->pc = 0x1b282cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955048));
    // 0x1b2830: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1b2830u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2834: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b2834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2838: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B2838u;
    SET_GPR_U32(ctx, 31, 0x1B2840u);
    ctx->pc = 0x1B283Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2838u;
    // 0x1b283c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B2838u, 0x1B2840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2840u;
label_1b2840:
    // 0x1b2840: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b2840u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2844: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B2844u;
    {
        const bool branch_taken_0x1b2844 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2844u;
        // 0x1b2848: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2844) {
            ctx->pc = 0x1B2864u;
            goto label_1b2864;
        }
    }
    ctx->pc = 0x1B284Cu;
    // 0x1b284c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B284Cu;
    {
        const bool branch_taken_0x1b284c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B2850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B284Cu;
        // 0x1b2850: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b284c) {
            ctx->pc = 0x1B2864u;
            goto label_1b2864;
        }
    }
    ctx->pc = 0x1B2854u;
    // 0x1b2854: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B2854u;
    {
        const bool branch_taken_0x1b2854 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B2858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2854u;
        // 0x1b2858: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2854) {
            ctx->pc = 0x1B2864u;
            goto label_1b2864;
        }
    }
    ctx->pc = 0x1B285Cu;
    // 0x1b285c: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B285Cu;
    {
        const bool branch_taken_0x1b285c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B2860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B285Cu;
        // 0x1b2860: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b285c) {
            ctx->pc = 0x1B2868u;
            goto label_1b2868;
        }
    }
    ctx->pc = 0x1B2864u;
label_1b2864:
    // 0x1b2864: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b2864u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b2868:
    // 0x1b2868: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B2868u;
    {
        const bool branch_taken_0x1b2868 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B286Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2868u;
        // 0x1b286c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2868) {
            ctx->pc = 0x1B2880u;
            goto label_1b2880;
        }
    }
    ctx->pc = 0x1B2870u;
    // 0x1b2870: 0x8fa50164  lw          $a1, 0x164($sp)
    ctx->pc = 0x1b2870u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 356)));
    // 0x1b2874: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x1B2874u;
    SET_GPR_U32(ctx, 31, 0x1B287Cu);
    ctx->pc = 0x1B2878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2874u;
    // 0x1b2878: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x1B2874u, 0x1B287Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B287Cu;
label_1b287c:
    // 0x1b287c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1b287cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1b2880:
    // 0x1b2880: 0x7bb101b0  lq          $s1, 0x1B0($sp)
    ctx->pc = 0x1b2880u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x1b2884: 0x7bb001c0  lq          $s0, 0x1C0($sp)
    ctx->pc = 0x1b2884u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x1b2888: 0x7bb201a0  lq          $s2, 0x1A0($sp)
    ctx->pc = 0x1b2888u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x1b288c: 0x7bb30190  lq          $s3, 0x190($sp)
    ctx->pc = 0x1b288cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x1b2890: 0x7bb40180  lq          $s4, 0x180($sp)
    ctx->pc = 0x1b2890u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x1b2894: 0xdfbf0170  ld          $ra, 0x170($sp)
    ctx->pc = 0x1b2894u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x1b2898: 0x3e00008  jr          $ra
    ctx->pc = 0x1B2898u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B289Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2898u;
        // 0x1b289c: 0x27bd01d0  addiu       $sp, $sp, 0x1D0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B2898u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B28A0u;
}
