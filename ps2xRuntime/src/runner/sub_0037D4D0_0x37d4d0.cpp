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

// Function: sub_0037D4D0
// Address: 0x37d4d0 - 0x37d4f8
void sub_0037D4D0_0x37d4d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0037D4D0_0x37d4d0");
#endif

    switch (ctx->pc) {
        case 0x37d4e0u: goto label_37d4e0;
        case 0x37d4e8u: goto label_37d4e8;
        default: break;
    }

    ctx->pc = 0x37d4d0u;

    // 0x37d4d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x37d4d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x37d4d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37d4d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x37d4d8: 0xc0df54e  jal         func_37D538
    ctx->pc = 0x37D4D8u;
    SET_GPR_U32(ctx, 31, 0x37D4E0u);
    ctx->pc = 0x37D4DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37D4D8u;
    // 0x37d4dc: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37D538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D538u, 0x37D4D8u, 0x37D4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37D4E0u;
label_37d4e0:
    // 0x37d4e0: 0xc0df45a  jal         func_37D168
    ctx->pc = 0x37D4E0u;
    SET_GPR_U32(ctx, 31, 0x37D4E8u);
    ctx->pc = 0x37D4E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37D4E0u;
    // 0x37d4e4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37D168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D168u, 0x37D4E0u, 0x37D4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37D4E8u;
label_37d4e8:
    // 0x37d4e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37d4e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x37d4ec: 0x3e00008  jr          $ra
    ctx->pc = 0x37D4ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37D4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D4ECu;
        // 0x37d4f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37D4ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37D4F4u;
    // 0x37d4f4: 0x0  nop
    ctx->pc = 0x37d4f4u;
    // NOP
}
