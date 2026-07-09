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

// Function: FUN_004b6ba0
// Address: 0x4b6ba0 - 0x4b6bd8
void FUN_004b6ba0_0x4b6ba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004b6ba0_0x4b6ba0");
#endif

    switch (ctx->pc) {
        case 0x4b6bbcu: goto label_4b6bbc;
        case 0x4b6bc8u: goto label_4b6bc8;
        default: break;
    }

    ctx->pc = 0x4b6ba0u;

    // 0x4b6ba0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4b6ba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4b6ba4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x4b6ba4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b6ba8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4b6ba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4b6bac: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4b6bacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b6bb0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4b6bb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4b6bb4: 0xc14e018  jal         func_538060
    ctx->pc = 0x4B6BB4u;
    SET_GPR_U32(ctx, 31, 0x4B6BBCu);
    ctx->pc = 0x4B6BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B6BB4u;
    // 0x4b6bb8: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538060u, 0x4B6BB4u, 0x4B6BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B6BBCu;
label_4b6bbc:
    // 0x4b6bbc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4b6bbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b6bc0: 0xc1f4cf0  jal         func_7D33C0
    ctx->pc = 0x4B6BC0u;
    SET_GPR_U32(ctx, 31, 0x4B6BC8u);
    ctx->pc = 0x4B6BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B6BC0u;
    // 0x4b6bc4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D33C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D33C0u, 0x4B6BC0u, 0x4B6BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B6BC8u;
label_4b6bc8:
    // 0x4b6bc8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4b6bc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4b6bcc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4b6bccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4b6bd0: 0x3e00008  jr          $ra
    ctx->pc = 0x4B6BD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B6BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B6BD0u;
        // 0x4b6bd4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B6BD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B6BD8u;
}
