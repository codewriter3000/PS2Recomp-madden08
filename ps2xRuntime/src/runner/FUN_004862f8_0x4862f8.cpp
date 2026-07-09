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

// Function: FUN_004862f8
// Address: 0x4862f8 - 0x486324
void FUN_004862f8_0x4862f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004862f8_0x4862f8");
#endif

    switch (ctx->pc) {
        case 0x486310u: goto label_486310;
        default: break;
    }

    ctx->pc = 0x4862f8u;

    // 0x4862f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4862f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4862fc: 0x9382867d  lbu         $v0, -0x7983($gp)
    ctx->pc = 0x4862fcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936189)));
    // 0x486300: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x486300u;
    {
        const bool branch_taken_0x486300 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x486304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486300u;
        // 0x486304: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x486300) {
            ctx->pc = 0x486310u;
            goto label_486310;
        }
    }
    ctx->pc = 0x486308u;
    // 0x486308: 0xc1036b6  jal         func_40DAD8
    ctx->pc = 0x486308u;
    SET_GPR_U32(ctx, 31, 0x486310u);
    ctx->pc = 0x40DAD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DAD8u, 0x486308u, 0x486310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486310u;
label_486310:
    // 0x486310: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x486310u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x486314: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x486314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x486318: 0xa380867d  sb          $zero, -0x7983($gp)
    ctx->pc = 0x486318u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936189), (uint8_t)GPR_U32(ctx, 0));
    // 0x48631c: 0x3e00008  jr          $ra
    ctx->pc = 0x48631Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48631Cu;
        // 0x486320: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48631Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486324u;
}
