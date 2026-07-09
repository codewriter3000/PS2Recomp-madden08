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

// Function: FUN_003c6fb0
// Address: 0x3c6fb0 - 0x3c6fec
void FUN_003c6fb0_0x3c6fb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c6fb0_0x3c6fb0");
#endif

    switch (ctx->pc) {
        case 0x3c6fc8u: goto label_3c6fc8;
        case 0x3c6fd8u: goto label_3c6fd8;
        case 0x3c6fe0u: goto label_3c6fe0;
        default: break;
    }

    ctx->pc = 0x3c6fb0u;

    // 0x3c6fb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c6fb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3c6fb4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c6fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3c6fb8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3C6FB8u;
    {
        const bool branch_taken_0x3c6fb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C6FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6FB8u;
        // 0x3c6fbc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6fb8) {
            ctx->pc = 0x3C6FD8u;
            goto label_3c6fd8;
        }
    }
    ctx->pc = 0x3C6FC0u;
    // 0x3c6fc0: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3C6FC0u;
    SET_GPR_U32(ctx, 31, 0x3C6FC8u);
    ctx->pc = 0x3C6FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6FC0u;
    // 0x3c6fc4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3C6FC0u, 0x3C6FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6FC8u;
label_3c6fc8:
    // 0x3c6fc8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3c6fc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c6fcc: 0x8f824c84  lw          $v0, 0x4C84($gp)
    ctx->pc = 0x3c6fccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19588)));
    // 0x3c6fd0: 0xc0f257c  jal         func_3C95F0
    ctx->pc = 0x3C6FD0u;
    SET_GPR_U32(ctx, 31, 0x3C6FD8u);
    ctx->pc = 0x3C6FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6FD0u;
    // 0x3c6fd4: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C95F0u, 0x3C6FD0u, 0x3C6FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6FD8u;
label_3c6fd8:
    // 0x3c6fd8: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3C6FD8u;
    SET_GPR_U32(ctx, 31, 0x3C6FE0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C6FD8u, 0x3C6FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6FE0u;
label_3c6fe0:
    // 0x3c6fe0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c6fe0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c6fe4: 0x3e00008  jr          $ra
    ctx->pc = 0x3C6FE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C6FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6FE4u;
        // 0x3c6fe8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C6FE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C6FECu;
}
