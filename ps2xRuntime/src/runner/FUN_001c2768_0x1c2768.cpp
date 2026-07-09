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

// Function: FUN_001c2768
// Address: 0x1c2768 - 0x1c2808
void FUN_001c2768_0x1c2768(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001c2768_0x1c2768");
#endif

    switch (ctx->pc) {
        case 0x1c27a0u: goto label_1c27a0;
        case 0x1c27c0u: goto label_1c27c0;
        default: break;
    }

    ctx->pc = 0x1c2768u;

    // 0x1c2768: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1c2768u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1c276c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x1c276cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x1c2770: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1c2770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1c2774: 0x3c12ffff  lui         $s2, 0xFFFF
    ctx->pc = 0x1c2774u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)65535 << 16));
    // 0x1c2778: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x1c2778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x1c277c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1c277cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2780: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x1c2780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x1c2784: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c2784u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2788: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x1c2788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x1c278c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1c278cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2790: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1c2790u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1c2794: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1c2794u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2798: 0x3652ffff  ori         $s2, $s2, 0xFFFF
    ctx->pc = 0x1c2798u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65535);
    // 0x1c279c: 0x3c140012  lui         $s4, 0x12
    ctx->pc = 0x1c279cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)18 << 16));
label_1c27a0:
    // 0x1c27a0: 0x8f87d798  lw          $a3, -0x2868($gp)
    ctx->pc = 0x1c27a0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956952)));
    // 0x1c27a4: 0x10f20008  beq         $a3, $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C27A4u;
    {
        const bool branch_taken_0x1c27a4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 18));
        ctx->pc = 0x1C27A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C27A4u;
        // 0x1c27a8: 0x26851290  addiu       $a1, $s4, 0x1290 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4752));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c27a4) {
            ctx->pc = 0x1C27C8u;
            goto label_1c27c8;
        }
    }
    ctx->pc = 0x1C27ACu;
    // 0x1c27ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c27acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c27b0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1c27b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c27b4: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x1c27b4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c27b8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C27B8u;
    SET_GPR_U32(ctx, 31, 0x1C27C0u);
    ctx->pc = 0x1C27BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C27B8u;
    // 0x1c27bc: 0x200482d  daddu       $t1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C27B8u, 0x1C27C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C27C0u;
label_1c27c0:
    // 0x1c27c0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1C27C0u;
    {
        const bool branch_taken_0x1c27c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C27C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C27C0u;
        // 0x1c27c4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c27c0) {
            ctx->pc = 0x1C27CCu;
            goto label_1c27cc;
        }
    }
    ctx->pc = 0x1C27C8u;
label_1c27c8:
    // 0x1c27c8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1c27c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_1c27cc:
    // 0x1c27cc: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1c27ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c27d0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1c27d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1c27d4: 0x2e03000a  sltiu       $v1, $s0, 0xA
    ctx->pc = 0x1c27d4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x1c27d8: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x1c27d8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x1c27dc: 0x1460fff0  bnez        $v1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1C27DCu;
    {
        const bool branch_taken_0x1c27dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C27E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C27DCu;
        // 0x1c27e0: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c27dc) {
            ctx->pc = 0x1C27A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1c27a0;
        }
    }
    ctx->pc = 0x1C27E4u;
    // 0x1c27e4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x1c27e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1c27e8: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1c27e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c27ec: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x1c27ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c27f0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x1c27f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c27f4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1c27f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c27f8: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x1c27f8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c27fc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1c27fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c2800: 0x3e00008  jr          $ra
    ctx->pc = 0x1C2800u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C2804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2800u;
        // 0x1c2804: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C2800u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C2808u;
}
