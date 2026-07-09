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

// Function: FUN_0042cbb8
// Address: 0x42cbb8 - 0x42cbe4
void FUN_0042cbb8_0x42cbb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0042cbb8_0x42cbb8");
#endif

    switch (ctx->pc) {
        case 0x42cbc8u: goto label_42cbc8;
        case 0x42cbd8u: goto label_42cbd8;
        default: break;
    }

    ctx->pc = 0x42cbb8u;

    // 0x42cbb8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x42cbb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x42cbbc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42cbbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42cbc0: 0xc105e3e  jal         func_4178F8
    ctx->pc = 0x42CBC0u;
    SET_GPR_U32(ctx, 31, 0x42CBC8u);
    ctx->pc = 0x4178F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4178F8u, 0x42CBC0u, 0x42CBC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42CBC8u;
label_42cbc8:
    // 0x42cbc8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x42CBC8u;
    {
        const bool branch_taken_0x42cbc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x42CBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42CBC8u;
        // 0x42cbcc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42cbc8) {
            ctx->pc = 0x42CBDCu;
            goto label_42cbdc;
        }
    }
    ctx->pc = 0x42CBD0u;
    // 0x42cbd0: 0xc105eb8  jal         func_417AE0
    ctx->pc = 0x42CBD0u;
    SET_GPR_U32(ctx, 31, 0x42CBD8u);
    ctx->pc = 0x417AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417AE0u, 0x42CBD0u, 0x42CBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42CBD8u;
label_42cbd8:
    // 0x42cbd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42cbd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_42cbdc:
    // 0x42cbdc: 0x3e00008  jr          $ra
    ctx->pc = 0x42CBDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42CBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42CBDCu;
        // 0x42cbe0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42CBDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42CBE4u;
}
