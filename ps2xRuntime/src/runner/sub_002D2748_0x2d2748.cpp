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

// Function: sub_002D2748
// Address: 0x2d2748 - 0x2d27f0
void sub_002D2748_0x2d2748(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D2748_0x2d2748");
#endif

    switch (ctx->pc) {
        case 0x2d2778u: goto label_2d2778;
        case 0x2d2798u: goto label_2d2798;
        case 0x2d27acu: goto label_2d27ac;
        default: break;
    }

    ctx->pc = 0x2d2748u;

    // 0x2d2748: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2d2748u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2d274c: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2d274cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2d2750: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x2d2750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x2d2754: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2d2754u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x2d2758: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2d2758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2d275c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2d275cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d2760: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x2d2760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x2d2764: 0x24527000  addiu       $s2, $v0, 0x7000
    ctx->pc = 0x2d2764u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 28672));
    // 0x2d2768: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2d2768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x2d276c: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x2d276cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d2770: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2d2770u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2d2774: 0x8f9307d0  lw          $s3, 0x7D0($gp)
    ctx->pc = 0x2d2774u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2000)));
label_2d2778:
    // 0x2d2778: 0x2341804  sllv        $v1, $s4, $s1
    ctx->pc = 0x2d2778u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), GPR_U32(ctx, 17) & 0x1F));
    // 0x2d277c: 0x2631024  and         $v0, $s3, $v1
    ctx->pc = 0x2d277cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & GPR_U64(ctx, 3));
    // 0x2d2780: 0x5443000b  bnel        $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x2D2780u;
    {
        const bool branch_taken_0x2d2780 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2d2780) {
            ctx->pc = 0x2D2784u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D2780u;
            // 0x2d2784: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D27B0u;
            goto label_2d27b0;
        }
    }
    ctx->pc = 0x2D2788u;
    // 0x2d2788: 0x8e500000  lw          $s0, 0x0($s2)
    ctx->pc = 0x2d2788u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2d278c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2d278cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d2790: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x2D2790u;
    SET_GPR_U32(ctx, 31, 0x2D2798u);
    ctx->pc = 0x2D2794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2790u;
    // 0x2d2794: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x2D2790u, 0x2D2798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2798u;
label_2d2798:
    // 0x2d2798: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2D2798u;
    {
        const bool branch_taken_0x2d2798 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d2798) {
            ctx->pc = 0x2D279Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D2798u;
            // 0x2d279c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D27B0u;
            goto label_2d27b0;
        }
    }
    ctx->pc = 0x2D27A0u;
    // 0x2d27a0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2d27a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d27a4: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x2D27A4u;
    SET_GPR_U32(ctx, 31, 0x2D27ACu);
    ctx->pc = 0x2D27A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D27A4u;
    // 0x2d27a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x2D27A4u, 0x2D27ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D27ACu;
label_2d27ac:
    // 0x2d27ac: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2d27acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_2d27b0:
    // 0x2d27b0: 0x2e220003  sltiu       $v0, $s1, 0x3
    ctx->pc = 0x2d27b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x2d27b4: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x2D27B4u;
    {
        const bool branch_taken_0x2d27b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D27B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D27B4u;
        // 0x2d27b8: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d27b4) {
            ctx->pc = 0x2D2778u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d2778;
        }
    }
    ctx->pc = 0x2D27BCu;
    // 0x2d27bc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2d27bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2d27c0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2d27c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2d27c4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2d27c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2d27c8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x2d27c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2d27cc: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x2d27ccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d27d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2d27d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d27d4: 0xaf8007d0  sw          $zero, 0x7D0($gp)
    ctx->pc = 0x2d27d4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 2000), GPR_U32(ctx, 0));
    // 0x2d27d8: 0x3e00008  jr          $ra
    ctx->pc = 0x2D27D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D27DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D27D8u;
        // 0x2d27dc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D27D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D27E0u;
    // 0x2d27e0: 0x27bd0490  addiu       $sp, $sp, 0x490
    ctx->pc = 0x2d27e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1168));
    // 0x2d27e4: 0x0  nop
    ctx->pc = 0x2d27e4u;
    // NOP
    // 0x2d27e8: 0x27bd00e0  addiu       $sp, $sp, 0xE0
    ctx->pc = 0x2d27e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x2d27ec: 0x0  nop
    ctx->pc = 0x2d27ecu;
    // NOP
}
