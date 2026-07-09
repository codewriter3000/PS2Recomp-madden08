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

// Function: sub_005B9FC0
// Address: 0x5b9fc0 - 0x5b9ff8
void sub_005B9FC0_0x5b9fc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B9FC0_0x5b9fc0");
#endif

    switch (ctx->pc) {
        case 0x5b9fd8u: goto label_5b9fd8;
        case 0x5b9fe4u: goto label_5b9fe4;
        default: break;
    }

    ctx->pc = 0x5b9fc0u;

    // 0x5b9fc0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5b9fc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5b9fc4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5b9fc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5b9fc8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5b9fc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b9fcc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b9fccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5b9fd0: 0xc16ea2c  jal         func_5BA8B0
    ctx->pc = 0x5B9FD0u;
    SET_GPR_U32(ctx, 31, 0x5B9FD8u);
    ctx->pc = 0x5B9FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B9FD0u;
    // 0x5b9fd4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BA8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BA8B0u, 0x5B9FD0u, 0x5B9FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9FD8u;
label_5b9fd8:
    // 0x5b9fd8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5b9fd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b9fdc: 0xc129750  jal         func_4A5D40
    ctx->pc = 0x5B9FDCu;
    SET_GPR_U32(ctx, 31, 0x5B9FE4u);
    ctx->pc = 0x5B9FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B9FDCu;
    // 0x5b9fe0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A5D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A5D40u, 0x5B9FDCu, 0x5B9FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9FE4u;
label_5b9fe4:
    // 0x5b9fe4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5b9fe4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5b9fe8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b9fe8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b9fec: 0x3e00008  jr          $ra
    ctx->pc = 0x5B9FECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B9FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9FECu;
        // 0x5b9ff0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B9FECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B9FF4u;
    // 0x5b9ff4: 0x0  nop
    ctx->pc = 0x5b9ff4u;
    // NOP
}
