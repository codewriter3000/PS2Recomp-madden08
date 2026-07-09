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

// Function: FUN_0035e378
// Address: 0x35e378 - 0x35e3dc
void FUN_0035e378_0x35e378(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0035e378_0x35e378");
#endif

    switch (ctx->pc) {
        case 0x35e3a0u: goto label_35e3a0;
        case 0x35e3acu: goto label_35e3ac;
        case 0x35e3bcu: goto label_35e3bc;
        default: break;
    }

    ctx->pc = 0x35e378u;

    // 0x35e378: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x35e378u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x35e37c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x35e37cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x35e380: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x35e380u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x35e384: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x35e384u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x35e388: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x35e388u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35e38c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35e38cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x35e390: 0xae220018  sw          $v0, 0x18($s1)
    ctx->pc = 0x35e390u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
    // 0x35e394: 0x8e230020  lw          $v1, 0x20($s1)
    ctx->pc = 0x35e394u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x35e398: 0x5060000b  beql        $v1, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x35E398u;
    {
        const bool branch_taken_0x35e398 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x35e398) {
            ctx->pc = 0x35E39Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35E398u;
            // 0x35e39c: 0xae20000c  sw          $zero, 0xC($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35E3C8u;
            goto label_35e3c8;
        }
    }
    ctx->pc = 0x35E3A0u;
label_35e3a0:
    // 0x35e3a0: 0x8e240020  lw          $a0, 0x20($s1)
    ctx->pc = 0x35e3a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x35e3a4: 0xc0d771c  jal         func_35DC70
    ctx->pc = 0x35E3A4u;
    SET_GPR_U32(ctx, 31, 0x35E3ACu);
    ctx->pc = 0x35E3A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35E3A4u;
    // 0x35e3a8: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35DC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35DC70u, 0x35E3A4u, 0x35E3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35E3ACu;
label_35e3ac:
    // 0x35e3ac: 0x8e240020  lw          $a0, 0x20($s1)
    ctx->pc = 0x35e3acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x35e3b0: 0x8c900018  lw          $s0, 0x18($a0)
    ctx->pc = 0x35e3b0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x35e3b4: 0xc115d5a  jal         func_457568
    ctx->pc = 0x35E3B4u;
    SET_GPR_U32(ctx, 31, 0x35E3BCu);
    ctx->pc = 0x35E3B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35E3B4u;
    // 0x35e3b8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x35E3B4u, 0x35E3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35E3BCu;
label_35e3bc:
    // 0x35e3bc: 0x1600fff8  bnez        $s0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x35E3BCu;
    {
        const bool branch_taken_0x35e3bc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x35E3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E3BCu;
        // 0x35e3c0: 0xae300020  sw          $s0, 0x20($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35e3bc) {
            ctx->pc = 0x35E3A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_35e3a0;
        }
    }
    ctx->pc = 0x35E3C4u;
    // 0x35e3c4: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x35e3c4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
label_35e3c8:
    // 0x35e3c8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x35e3c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x35e3cc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x35e3ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x35e3d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35e3d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x35e3d4: 0x3e00008  jr          $ra
    ctx->pc = 0x35E3D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35E3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E3D4u;
        // 0x35e3d8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35E3D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35E3DCu;
}
