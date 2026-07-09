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

// Function: FUN_004839b8
// Address: 0x4839b8 - 0x4839e4
void FUN_004839b8_0x4839b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004839b8_0x4839b8");
#endif

    switch (ctx->pc) {
        case 0x4839d0u: goto label_4839d0;
        default: break;
    }

    ctx->pc = 0x4839b8u;

    // 0x4839b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4839b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4839bc: 0x93828456  lbu         $v0, -0x7BAA($gp)
    ctx->pc = 0x4839bcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935638)));
    // 0x4839c0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4839C0u;
    {
        const bool branch_taken_0x4839c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4839C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4839C0u;
        // 0x4839c4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4839c0) {
            ctx->pc = 0x4839D4u;
            goto label_4839d4;
        }
    }
    ctx->pc = 0x4839C8u;
    // 0x4839c8: 0xc1f1b1c  jal         func_7C6C70
    ctx->pc = 0x4839C8u;
    SET_GPR_U32(ctx, 31, 0x4839D0u);
    ctx->pc = 0x4839CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4839C8u;
    // 0x4839cc: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6C70u, 0x4839C8u, 0x4839D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4839D0u;
label_4839d0:
    // 0x4839d0: 0xa3808456  sb          $zero, -0x7BAA($gp)
    ctx->pc = 0x4839d0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294935638), (uint8_t)GPR_U32(ctx, 0));
label_4839d4:
    // 0x4839d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4839d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4839d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4839d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4839dc: 0x3e00008  jr          $ra
    ctx->pc = 0x4839DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4839E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4839DCu;
        // 0x4839e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4839DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4839E4u;
}
