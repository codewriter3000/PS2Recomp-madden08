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

// Function: FUN_007d2838
// Address: 0x7d2838 - 0x7d2924
void FUN_007d2838_0x7d2838(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007d2838_0x7d2838");
#endif

    switch (ctx->pc) {
        case 0x7d2888u: goto label_7d2888;
        case 0x7d2890u: goto label_7d2890;
        case 0x7d28a8u: goto label_7d28a8;
        case 0x7d28ccu: goto label_7d28cc;
        case 0x7d28e0u: goto label_7d28e0;
        default: break;
    }

    ctx->pc = 0x7d2838u;

    // 0x7d2838: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7d2838u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7d283c: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x7d283cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x7d2840: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7d2840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7d2844: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7d2844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7d2848: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7d2848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7d284c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7d284cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7d2850: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7d2850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7d2854: 0x90b30000  lbu         $s3, 0x0($a1)
    ctx->pc = 0x7d2854u;
    SET_GPR_U32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7d2858: 0x12620003  beq         $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7D2858u;
    {
        const bool branch_taken_0x7d2858 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x7D285Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2858u;
        // 0x7d285c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d2858) {
            ctx->pc = 0x7D2868u;
            goto label_7d2868;
        }
    }
    ctx->pc = 0x7D2860u;
    // 0x7d2860: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x7D2860u;
    {
        const bool branch_taken_0x7d2860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D2864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2860u;
        // 0x7d2864: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d2860) {
            ctx->pc = 0x7D2904u;
            goto label_7d2904;
        }
    }
    ctx->pc = 0x7D2868u;
label_7d2868:
    // 0x7d2868: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x7d2868u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x7d286c: 0x14400025  bnez        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x7D286Cu;
    {
        const bool branch_taken_0x7d286c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D2870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D286Cu;
        // 0x7d2870: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d286c) {
            ctx->pc = 0x7D2904u;
            goto label_7d2904;
        }
    }
    ctx->pc = 0x7D2874u;
    // 0x7d2874: 0x93821e00  lbu         $v0, 0x1E00($gp)
    ctx->pc = 0x7d2874u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7680)));
    // 0x7d2878: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x7D2878u;
    {
        const bool branch_taken_0x7d2878 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D287Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2878u;
        // 0x7d287c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d2878) {
            ctx->pc = 0x7D28C4u;
            goto label_7d28c4;
        }
    }
    ctx->pc = 0x7D2880u;
    // 0x7d2880: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7D2880u;
    {
        const bool branch_taken_0x7d2880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D2884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2880u;
        // 0x7d2884: 0x3c120096  lui         $s2, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d2880) {
            ctx->pc = 0x7D2890u;
            goto label_7d2890;
        }
    }
    ctx->pc = 0x7D2888u;
label_7d2888:
    // 0x7d2888: 0xc2076d0  jal         func_81DB40
    ctx->pc = 0x7D2888u;
    SET_GPR_U32(ctx, 31, 0x7D2890u);
    ctx->pc = 0x7D288Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D2888u;
    // 0x7d288c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81DB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81DB40u, 0x7D2888u, 0x7D2890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D2890u;
label_7d2890:
    // 0x7d2890: 0x26509500  addiu       $s0, $s2, -0x6B00
    ctx->pc = 0x7d2890u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4294939904));
    // 0x7d2894: 0x3c058000  lui         $a1, 0x8000
    ctx->pc = 0x7d2894u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32768 << 16));
    // 0x7d2898: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7d2898u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d289c: 0x34a50211  ori         $a1, $a1, 0x211
    ctx->pc = 0x7d289cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)529);
    // 0x7d28a0: 0xc20871c  jal         func_821C70
    ctx->pc = 0x7D28A0u;
    SET_GPR_U32(ctx, 31, 0x7D28A8u);
    ctx->pc = 0x7D28A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D28A0u;
    // 0x7d28a4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x821C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x821C70u, 0x7D28A0u, 0x7D28A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D28A8u;
label_7d28a8:
    // 0x7d28a8: 0x4420016  bltzl       $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x7D28A8u;
    {
        const bool branch_taken_0x7d28a8 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x7d28a8) {
            ctx->pc = 0x7D28ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D28A8u;
            // 0x7d28ac: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D2904u;
            goto label_7d2904;
        }
    }
    ctx->pc = 0x7D28B0u;
    // 0x7d28b0: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x7d28b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x7d28b4: 0x1040fff4  beqz        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x7D28B4u;
    {
        const bool branch_taken_0x7d28b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D28B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D28B4u;
        // 0x7d28b8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d28b4) {
            ctx->pc = 0x7D2888u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d2888;
        }
    }
    ctx->pc = 0x7D28BCu;
    // 0x7d28bc: 0xa3821e00  sb          $v0, 0x1E00($gp)
    ctx->pc = 0x7d28bcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 7680), (uint8_t)GPR_U32(ctx, 2));
    // 0x7d28c0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7d28c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7d28c4:
    // 0x7d28c4: 0xc1f47e4  jal         func_7D1F90
    ctx->pc = 0x7D28C4u;
    SET_GPR_U32(ctx, 31, 0x7D28CCu);
    ctx->pc = 0x7D28C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D28C4u;
    // 0x7d28c8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D1F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1F90u, 0x7D28C4u, 0x7D28CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D28CCu;
label_7d28cc:
    // 0x7d28cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7d28ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d28d0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7d28d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d28d4: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x7d28d4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x7d28d8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x7D28D8u;
    SET_GPR_U32(ctx, 31, 0x7D28E0u);
    ctx->pc = 0x7D28DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D28D8u;
    // 0x7d28dc: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7D28D8u, 0x7D28E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D28E0u;
label_7d28e0:
    // 0x7d28e0: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x7d28e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x7d28e4: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x7D28E4u;
    {
        const bool branch_taken_0x7d28e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D28E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D28E4u;
        // 0x7d28e8: 0x3c020002  lui         $v0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d28e4) {
            ctx->pc = 0x7D2904u;
            goto label_7d2904;
        }
    }
    ctx->pc = 0x7D28ECu;
    // 0x7d28ec: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x7d28ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x7d28f0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7d28f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7d28f4: 0xa6230014  sh          $v1, 0x14($s1)
    ctx->pc = 0x7d28f4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 20), (uint16_t)GPR_U32(ctx, 3));
    // 0x7d28f8: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x7d28f8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
    // 0x7d28fc: 0xa6200016  sh          $zero, 0x16($s1)
    ctx->pc = 0x7d28fcu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 22), (uint16_t)GPR_U32(ctx, 0));
    // 0x7d2900: 0xae30000c  sw          $s0, 0xC($s1)
    ctx->pc = 0x7d2900u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 16));
label_7d2904:
    // 0x7d2904: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7d2904u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d2908: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7d2908u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7d290c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7d290cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7d2910: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7d2910u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7d2914: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7d2914u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7d2918: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7d2918u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d291c: 0x3e00008  jr          $ra
    ctx->pc = 0x7D291Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D2920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D291Cu;
        // 0x7d2920: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D291Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D2924u;
}
