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

// Function: sub_006AE8C8
// Address: 0x6ae8c8 - 0x6ae910
void sub_006AE8C8_0x6ae8c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006AE8C8_0x6ae8c8");
#endif

    switch (ctx->pc) {
        case 0x6ae8d8u: goto label_6ae8d8;
        case 0x6ae8e0u: goto label_6ae8e0;
        case 0x6ae8ecu: goto label_6ae8ec;
        case 0x6ae8fcu: goto label_6ae8fc;
        default: break;
    }

    ctx->pc = 0x6ae8c8u;

    // 0x6ae8c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6ae8c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6ae8cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6ae8ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6ae8d0: 0xc16a7bc  jal         func_5A9EF0
    ctx->pc = 0x6AE8D0u;
    SET_GPR_U32(ctx, 31, 0x6AE8D8u);
    ctx->pc = 0x6AE8D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AE8D0u;
    // 0x6ae8d4: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9EF0u, 0x6AE8D0u, 0x6AE8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AE8D8u;
label_6ae8d8:
    // 0x6ae8d8: 0xc1abc32  jal         func_6AF0C8
    ctx->pc = 0x6AE8D8u;
    SET_GPR_U32(ctx, 31, 0x6AE8E0u);
    ctx->pc = 0x6AF0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AF0C8u, 0x6AE8D8u, 0x6AE8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AE8E0u;
label_6ae8e0:
    // 0x6ae8e0: 0x8f82b850  lw          $v0, -0x47B0($gp)
    ctx->pc = 0x6ae8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948944)));
    // 0x6ae8e4: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x6AE8E4u;
    SET_GPR_U32(ctx, 31, 0x6AE8ECu);
    ctx->pc = 0x6AE8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AE8E4u;
    // 0x6ae8e8: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x6AE8E4u, 0x6AE8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AE8ECu;
label_6ae8ec:
    // 0x6ae8ec: 0x8f82b850  lw          $v0, -0x47B0($gp)
    ctx->pc = 0x6ae8ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948944)));
    // 0x6ae8f0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6ae8f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae8f4: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x6AE8F4u;
    SET_GPR_U32(ctx, 31, 0x6AE8FCu);
    ctx->pc = 0x6AE8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AE8F4u;
    // 0x6ae8f8: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x6AE8F4u, 0x6AE8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AE8FCu;
label_6ae8fc:
    // 0x6ae8fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ae8fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ae900: 0xaf80b850  sw          $zero, -0x47B0($gp)
    ctx->pc = 0x6ae900u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294948944), GPR_U32(ctx, 0));
    // 0x6ae904: 0x3e00008  jr          $ra
    ctx->pc = 0x6AE904u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6AE908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AE904u;
        // 0x6ae908: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6AE904u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6AE90Cu;
    // 0x6ae90c: 0x0  nop
    ctx->pc = 0x6ae90cu;
    // NOP
}
