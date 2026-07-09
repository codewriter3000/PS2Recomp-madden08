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

// Function: FUN_002d24d8
// Address: 0x2d24d8 - 0x2d2690
void FUN_002d24d8_0x2d24d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002d24d8_0x2d24d8");
#endif

    switch (ctx->pc) {
        case 0x2d2568u: goto label_2d2568;
        case 0x2d25f4u: goto label_2d25f4;
        case 0x2d2608u: goto label_2d2608;
        case 0x2d264cu: goto label_2d264c;
        case 0x2d265cu: goto label_2d265c;
        case 0x2d2668u: goto label_2d2668;
        default: break;
    }

    ctx->pc = 0x2d24d8u;

    // 0x2d24d8: 0x27bdfd90  addiu       $sp, $sp, -0x270
    ctx->pc = 0x2d24d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966672));
    // 0x2d24dc: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2d24dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x2d24e0: 0x7fb10250  sq          $s1, 0x250($sp)
    ctx->pc = 0x2d24e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 17));
    // 0x2d24e4: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x2d24e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x2d24e8: 0x7fb20240  sq          $s2, 0x240($sp)
    ctx->pc = 0x2d24e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 18));
    // 0x2d24ec: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2d24ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d24f0: 0x7fb30230  sq          $s3, 0x230($sp)
    ctx->pc = 0x2d24f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 19));
    // 0x2d24f4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2d24f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2d24f8: 0x7fb40220  sq          $s4, 0x220($sp)
    ctx->pc = 0x2d24f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 20));
    // 0x2d24fc: 0x3404828e  ori         $a0, $zero, 0x828E
    ctx->pc = 0x2d24fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33422);
    // 0x2d2500: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x2d2500u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x2d2504: 0x348498a0  ori         $a0, $a0, 0x98A0
    ctx->pc = 0x2d2504u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)39072);
    // 0x2d2508: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x2d2508u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x2d250c: 0x34848892  ori         $a0, $a0, 0x8892
    ctx->pc = 0x2d250cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)34962);
    // 0x2d2510: 0x423f8  dsll        $a0, $a0, 15
    ctx->pc = 0x2d2510u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 15);
    // 0x2d2514: 0x34844750  ori         $a0, $a0, 0x4750
    ctx->pc = 0x2d2514u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18256);
    // 0x2d2518: 0x7fb00260  sq          $s0, 0x260($sp)
    ctx->pc = 0x2d2518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 16));
    // 0x2d251c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x2d251cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2d2520: 0xffbf0210  sd          $ra, 0x210($sp)
    ctx->pc = 0x2d2520u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 528), GPR_U64(ctx, 31));
    // 0x2d2524: 0x27b30050  addiu       $s3, $sp, 0x50
    ctx->pc = 0x2d2524u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2d2528: 0x27b40060  addiu       $s4, $sp, 0x60
    ctx->pc = 0x2d2528u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2d252c: 0x27a90030  addiu       $t1, $sp, 0x30
    ctx->pc = 0x2d252cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2d2530: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x2d2530u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2d2534: 0x27aa003c  addiu       $t2, $sp, 0x3C
    ctx->pc = 0x2d2534u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x2d2538: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x2d2538u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x2d253c: 0x27b20070  addiu       $s2, $sp, 0x70
    ctx->pc = 0x2d253cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x2d2540: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x2d2540u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x2d2544: 0xffa40008  sd          $a0, 0x8($sp)
    ctx->pc = 0x2d2544u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 4));
    // 0x2d2548: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x2d2548u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x2d254c: 0x2447cef0  addiu       $a3, $v0, -0x3110
    ctx->pc = 0x2d254cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954736));
    // 0x2d2550: 0xafa60018  sw          $a2, 0x18($sp)
    ctx->pc = 0x2d2550u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
    // 0x2d2554: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2d2554u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d2558: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x2d2558u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x2d255c: 0x27a60200  addiu       $a2, $sp, 0x200
    ctx->pc = 0x2d255cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
    // 0x2d2560: 0x27a40078  addiu       $a0, $sp, 0x78
    ctx->pc = 0x2d2560u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x2d2564: 0x0  nop
    ctx->pc = 0x2d2564u;
    // NOP
label_2d2568:
    // 0x2d2568: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x2d2568u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2d256c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x2d256cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x2d2570: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x2d2570u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x2d2574: 0x2ca20017  sltiu       $v0, $a1, 0x17
    ctx->pc = 0x2d2574u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)23) ? 1 : 0);
    // 0x2d2578: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x2d2578u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x2d257c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2D257Cu;
    {
        const bool branch_taken_0x2d257c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D2580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D257Cu;
        // 0x2d2580: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d257c) {
            ctx->pc = 0x2D2568u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d2568;
        }
    }
    ctx->pc = 0x2D2584u;
    // 0x2d2584: 0x3c02414e  lui         $v0, 0x414E
    ctx->pc = 0x2d2584u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16718 << 16));
    // 0x2d2588: 0x3c03414e  lui         $v1, 0x414E
    ctx->pc = 0x2d2588u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16718 << 16));
    // 0x2d258c: 0x34424650  ori         $v0, $v0, 0x4650
    ctx->pc = 0x2d258cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18000);
    // 0x2d2590: 0x34634c50  ori         $v1, $v1, 0x4C50
    ctx->pc = 0x2d2590u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)19536);
    // 0x2d2594: 0xafa201e8  sw          $v0, 0x1E8($sp)
    ctx->pc = 0x2d2594u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 488), GPR_U32(ctx, 2));
    // 0x2d2598: 0x3c08ffff  lui         $t0, 0xFFFF
    ctx->pc = 0x2d2598u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)65535 << 16));
    // 0x2d259c: 0xafa301f8  sw          $v1, 0x1F8($sp)
    ctx->pc = 0x2d259cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 504), GPR_U32(ctx, 3));
    // 0x2d25a0: 0x3508ffff  ori         $t0, $t0, 0xFFFF
    ctx->pc = 0x2d25a0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)65535);
    // 0x2d25a4: 0xafb301e0  sw          $s3, 0x1E0($sp)
    ctx->pc = 0x2d25a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 480), GPR_U32(ctx, 19));
    // 0x2d25a8: 0x3c024147  lui         $v0, 0x4147
    ctx->pc = 0x2d25a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16711 << 16));
    // 0x2d25ac: 0xafb401f0  sw          $s4, 0x1F0($sp)
    ctx->pc = 0x2d25acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 496), GPR_U32(ctx, 20));
    // 0x2d25b0: 0x34424c50  ori         $v0, $v0, 0x4C50
    ctx->pc = 0x2d25b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19536);
    // 0x2d25b4: 0xacc80004  sw          $t0, 0x4($a2)
    ctx->pc = 0x2d25b4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 8));
    // 0x2d25b8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2d25b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2d25bc: 0xacc80008  sw          $t0, 0x8($a2)
    ctx->pc = 0x2d25bcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 8));
    // 0x2d25c0: 0x120282d  daddu       $a1, $t1, $zero
    ctx->pc = 0x2d25c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d25c4: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x2d25c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x2d25c8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2d25c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d25cc: 0xafa00200  sw          $zero, 0x200($sp)
    ctx->pc = 0x2d25ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 512), GPR_U32(ctx, 0));
    // 0x2d25d0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x2d25d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d25d4: 0xafbd0038  sw          $sp, 0x38($sp)
    ctx->pc = 0x2d25d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 29));
    // 0x2d25d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2d25d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d25dc: 0xad230004  sw          $v1, 0x4($t1)
    ctx->pc = 0x2d25dcu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 3));
    // 0x2d25e0: 0x26300036  addiu       $s0, $s1, 0x36
    ctx->pc = 0x2d25e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 54));
    // 0x2d25e4: 0xafa8003c  sw          $t0, 0x3C($sp)
    ctx->pc = 0x2d25e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 8));
    // 0x2d25e8: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x2d25e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    // 0x2d25ec: 0xc1fe9e2  jal         func_7FA788
    ctx->pc = 0x2D25ECu;
    SET_GPR_U32(ctx, 31, 0x2D25F4u);
    ctx->pc = 0x2D25F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D25ECu;
    // 0x2d25f0: 0xad430004  sw          $v1, 0x4($t2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA788u, 0x2D25ECu, 0x2D25F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D25F4u;
label_2d25f4:
    // 0x2d25f4: 0x24080063  addiu       $t0, $zero, 0x63
    ctx->pc = 0x2d25f4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x2d25f8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x2d25f8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d25fc: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x2d25fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d2600: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2d2600u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d2604: 0x26250008  addiu       $a1, $s1, 0x8
    ctx->pc = 0x2d2604u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_2d2608:
    // 0x2d2608: 0x84e30000  lh          $v1, 0x0($a3)
    ctx->pc = 0x2d2608u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2d260c: 0x51090001  beql        $t0, $t1, . + 4 + (0x1 << 2)
    ctx->pc = 0x2D260Cu;
    {
        const bool branch_taken_0x2d260c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 9));
        if (branch_taken_0x2d260c) {
            ctx->pc = 0x2D2610u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D260Cu;
            // 0x2d2610: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D2614u;
            goto label_2d2614;
        }
    }
    ctx->pc = 0x2D2614u;
label_2d2614:
    // 0x2d2614: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x2d2614u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x2d2618: 0x24e70010  addiu       $a3, $a3, 0x10
    ctx->pc = 0x2d2618u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
    // 0x2d261c: 0x31200  sll         $v0, $v1, 8
    ctx->pc = 0x2d261cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x2d2620: 0x2cc40017  sltiu       $a0, $a2, 0x17
    ctx->pc = 0x2d2620u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)23) ? 1 : 0);
    // 0x2d2624: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2d2624u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d2628: 0x48001a  div         $zero, $v0, $t0
    ctx->pc = 0x2d2628u;
    { int32_t divisor = GPR_S32(ctx, 8);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2d262c: 0x1012  mflo        $v0
    ctx->pc = 0x2d262cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x2d2630: 0xa4a20000  sh          $v0, 0x0($a1)
    ctx->pc = 0x2d2630u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x2d2634: 0x1480fff4  bnez        $a0, . + 4 + (-0xC << 2)
    ctx->pc = 0x2D2634u;
    {
        const bool branch_taken_0x2d2634 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D2638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2634u;
        // 0x2d2638: 0x24a50002  addiu       $a1, $a1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2634) {
            ctx->pc = 0x2D2608u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d2608;
        }
    }
    ctx->pc = 0x2D263Cu;
    // 0x2d263c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2d263cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d2640: 0x2406002a  addiu       $a2, $zero, 0x2A
    ctx->pc = 0x2d2640u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x2d2644: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2D2644u;
    SET_GPR_U32(ctx, 31, 0x2D264Cu);
    ctx->pc = 0x2D2648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2644u;
    // 0x2d2648: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2D2644u, 0x2D264Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D264Cu;
label_2d264c:
    // 0x2d264c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2d264cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2d2650: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2d2650u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d2654: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x2D2654u;
    SET_GPR_U32(ctx, 31, 0x2D265Cu);
    ctx->pc = 0x2D2658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2654u;
    // 0x2d2658: 0x24a5df88  addiu       $a1, $a1, -0x2078 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958984));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x2D2654u, 0x2D265Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D265Cu;
label_2d265c:
    // 0x2d265c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2d265cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d2660: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x2D2660u;
    SET_GPR_U32(ctx, 31, 0x2D2668u);
    ctx->pc = 0x2D2664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2660u;
    // 0x2d2664: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x2D2660u, 0x2D2668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2668u;
label_2d2668:
    // 0x2d2668: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2d2668u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d266c: 0x7bb00260  lq          $s0, 0x260($sp)
    ctx->pc = 0x2d266cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x2d2670: 0xa2230060  sb          $v1, 0x60($s1)
    ctx->pc = 0x2d2670u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 96), (uint8_t)GPR_U32(ctx, 3));
    // 0x2d2674: 0x7bb10250  lq          $s1, 0x250($sp)
    ctx->pc = 0x2d2674u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x2d2678: 0x7bb20240  lq          $s2, 0x240($sp)
    ctx->pc = 0x2d2678u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x2d267c: 0x7bb30230  lq          $s3, 0x230($sp)
    ctx->pc = 0x2d267cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x2d2680: 0x7bb40220  lq          $s4, 0x220($sp)
    ctx->pc = 0x2d2680u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x2d2684: 0xdfbf0210  ld          $ra, 0x210($sp)
    ctx->pc = 0x2d2684u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x2d2688: 0x3e00008  jr          $ra
    ctx->pc = 0x2D2688u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D268Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2688u;
        // 0x2d268c: 0x27bd0270  addiu       $sp, $sp, 0x270 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 624));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D2688u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D2690u;
}
