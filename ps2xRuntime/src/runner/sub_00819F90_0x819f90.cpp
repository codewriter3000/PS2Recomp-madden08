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

// Function: sub_00819F90
// Address: 0x819f90 - 0x819ff8
void sub_00819F90_0x819f90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00819F90_0x819f90");
#endif

    switch (ctx->pc) {
        case 0x819fb0u: goto label_819fb0;
        case 0x819fc0u: goto label_819fc0;
        case 0x819fc8u: goto label_819fc8;
        case 0x819fd4u: goto label_819fd4;
        default: break;
    }

    ctx->pc = 0x819f90u;

    // 0x819f90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x819f90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x819f94: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x819f94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x819f98: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x819f98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x819f9c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x819f9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x819fa0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x819fa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x819fa4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x819fa4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x819fa8: 0xc1eceae  jal         func_7B3AB8
    ctx->pc = 0x819FA8u;
    SET_GPR_U32(ctx, 31, 0x819FB0u);
    ctx->pc = 0x819FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x819FA8u;
    // 0x819fac: 0x8e240014  lw          $a0, 0x14($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3AB8u, 0x819FA8u, 0x819FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x819FB0u;
label_819fb0:
    // 0x819fb0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x819fb0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x819fb4: 0x5200000b  beql        $s0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x819FB4u;
    {
        const bool branch_taken_0x819fb4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x819fb4) {
            ctx->pc = 0x819FB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x819FB4u;
            // 0x819fb8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x819FE4u;
            goto label_819fe4;
        }
    }
    ctx->pc = 0x819FBCu;
    // 0x819fbc: 0x0  nop
    ctx->pc = 0x819fbcu;
    // NOP
label_819fc0:
    // 0x819fc0: 0xc206694  jal         func_819A50
    ctx->pc = 0x819FC0u;
    SET_GPR_U32(ctx, 31, 0x819FC8u);
    ctx->pc = 0x819FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x819FC0u;
    // 0x819fc4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x819A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819A50u, 0x819FC0u, 0x819FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x819FC8u;
label_819fc8:
    // 0x819fc8: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x819fc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x819fcc: 0xc1ecf2a  jal         func_7B3CA8
    ctx->pc = 0x819FCCu;
    SET_GPR_U32(ctx, 31, 0x819FD4u);
    ctx->pc = 0x819FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x819FCCu;
    // 0x819fd0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3CA8u, 0x819FCCu, 0x819FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x819FD4u;
label_819fd4:
    // 0x819fd4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x819fd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x819fd8: 0x1600fff9  bnez        $s0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x819FD8u;
    {
        const bool branch_taken_0x819fd8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x819fd8) {
            ctx->pc = 0x819FC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_819fc0;
        }
    }
    ctx->pc = 0x819FE0u;
    // 0x819fe0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x819fe0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_819fe4:
    // 0x819fe4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x819fe4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x819fe8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x819fe8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x819fec: 0x3e00008  jr          $ra
    ctx->pc = 0x819FECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x819FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x819FECu;
        // 0x819ff0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x819FECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x819FF4u;
    // 0x819ff4: 0x0  nop
    ctx->pc = 0x819ff4u;
    // NOP
}
