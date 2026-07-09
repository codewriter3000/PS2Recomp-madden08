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

// Function: FUN_0041bbb8
// Address: 0x41bbb8 - 0x41bbe4
void FUN_0041bbb8_0x41bbb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0041bbb8_0x41bbb8");
#endif

    switch (ctx->pc) {
        case 0x41bbc8u: goto label_41bbc8;
        case 0x41bbd8u: goto label_41bbd8;
        default: break;
    }

    ctx->pc = 0x41bbb8u;

    // 0x41bbb8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x41bbb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x41bbbc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41bbbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41bbc0: 0xc105e3e  jal         func_4178F8
    ctx->pc = 0x41BBC0u;
    SET_GPR_U32(ctx, 31, 0x41BBC8u);
    ctx->pc = 0x4178F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4178F8u, 0x41BBC0u, 0x41BBC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BBC8u;
label_41bbc8:
    // 0x41bbc8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x41BBC8u;
    {
        const bool branch_taken_0x41bbc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x41BBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41BBC8u;
        // 0x41bbcc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41bbc8) {
            ctx->pc = 0x41BBDCu;
            goto label_41bbdc;
        }
    }
    ctx->pc = 0x41BBD0u;
    // 0x41bbd0: 0xc105eb8  jal         func_417AE0
    ctx->pc = 0x41BBD0u;
    SET_GPR_U32(ctx, 31, 0x41BBD8u);
    ctx->pc = 0x417AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417AE0u, 0x41BBD0u, 0x41BBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BBD8u;
label_41bbd8:
    // 0x41bbd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41bbd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_41bbdc:
    // 0x41bbdc: 0x3e00008  jr          $ra
    ctx->pc = 0x41BBDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41BBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41BBDCu;
        // 0x41bbe0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41BBDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41BBE4u;
}
