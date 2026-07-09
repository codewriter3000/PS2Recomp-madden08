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

// Function: FUN_0032c1c0
// Address: 0x32c1c0 - 0x32c200
void FUN_0032c1c0_0x32c1c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0032c1c0_0x32c1c0");
#endif

    switch (ctx->pc) {
        case 0x32c1dcu: goto label_32c1dc;
        case 0x32c1ecu: goto label_32c1ec;
        default: break;
    }

    ctx->pc = 0x32c1c0u;

    // 0x32c1c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x32c1c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x32c1c4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x32c1c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x32c1c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x32c1c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x32c1cc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x32c1ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c1d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32c1d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32c1d4: 0xc0cae78  jal         func_32B9E0
    ctx->pc = 0x32C1D4u;
    SET_GPR_U32(ctx, 31, 0x32C1DCu);
    ctx->pc = 0x32C1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C1D4u;
    // 0x32c1d8: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32B9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32B9E0u, 0x32C1D4u, 0x32C1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C1DCu;
label_32c1dc:
    // 0x32c1dc: 0x8c46000c  lw          $a2, 0xC($v0)
    ctx->pc = 0x32c1dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x32c1e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x32c1e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c1e4: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x32C1E4u;
    SET_GPR_U32(ctx, 31, 0x32C1ECu);
    ctx->pc = 0x32C1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C1E4u;
    // 0x32c1e8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x32C1E4u, 0x32C1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C1ECu;
label_32c1ec:
    // 0x32c1ec: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x32c1ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x32c1f0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x32c1f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32c1f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32c1f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32c1f8: 0x3e00008  jr          $ra
    ctx->pc = 0x32C1F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32C1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C1F8u;
        // 0x32c1fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32C1F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32C200u;
}
