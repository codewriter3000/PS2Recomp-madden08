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

// Function: sub_00374F58
// Address: 0x374f58 - 0x374f90
void sub_00374F58_0x374f58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00374F58_0x374f58");
#endif

    switch (ctx->pc) {
        case 0x374f80u: goto label_374f80;
        default: break;
    }

    ctx->pc = 0x374f58u;

    // 0x374f58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x374f58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x374f5c: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x374f5cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x374f60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x374f60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x374f64: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x374f64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x374f68: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x374F68u;
    {
        const bool branch_taken_0x374f68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x374F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374F68u;
        // 0x374f6c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x374f68) {
            ctx->pc = 0x374F84u;
            goto label_374f84;
        }
    }
    ctx->pc = 0x374F70u;
    // 0x374f70: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x374f70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x374f74: 0xac620014  sw          $v0, 0x14($v1)
    ctx->pc = 0x374f74u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
    // 0x374f78: 0xc0dd3f0  jal         func_374FC0
    ctx->pc = 0x374F78u;
    SET_GPR_U32(ctx, 31, 0x374F80u);
    ctx->pc = 0x374F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x374F78u;
    // 0x374f7c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x374FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x374FC0u, 0x374F78u, 0x374F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x374F80u;
label_374f80:
    // 0x374f80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x374f80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_374f84:
    // 0x374f84: 0x3e00008  jr          $ra
    ctx->pc = 0x374F84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x374F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374F84u;
        // 0x374f88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x374F84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x374F8Cu;
    // 0x374f8c: 0x0  nop
    ctx->pc = 0x374f8cu;
    // NOP
}
