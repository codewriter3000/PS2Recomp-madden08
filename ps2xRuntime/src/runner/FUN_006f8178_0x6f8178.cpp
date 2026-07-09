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

// Function: FUN_006f8178
// Address: 0x6f8178 - 0x6f81ac
void FUN_006f8178_0x6f8178(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f8178_0x6f8178");
#endif

    switch (ctx->pc) {
        case 0x6f819cu: goto label_6f819c;
        default: break;
    }

    ctx->pc = 0x6f8178u;

    // 0x6f8178: 0x8f83c7b0  lw          $v1, -0x3850($gp)
    ctx->pc = 0x6f8178u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952880)));
    // 0x6f817c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6f817cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6f8180: 0x8f82c7b4  lw          $v0, -0x384C($gp)
    ctx->pc = 0x6f8180u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952884)));
    // 0x6f8184: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x6f8184u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x6f8188: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f8188u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f818c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x6f818cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6f8190: 0xaf83c7a8  sw          $v1, -0x3858($gp)
    ctx->pc = 0x6f8190u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952872), GPR_U32(ctx, 3));
    // 0x6f8194: 0xc1bd942  jal         func_6F6508
    ctx->pc = 0x6F8194u;
    SET_GPR_U32(ctx, 31, 0x6F819Cu);
    ctx->pc = 0x6F8198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F8194u;
    // 0x6f8198: 0xaf82c7ac  sw          $v0, -0x3854($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952876), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6508u, 0x6F8194u, 0x6F819Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F819Cu;
label_6f819c:
    // 0x6f819c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f819cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f81a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6f81a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6f81a4: 0x3e00008  jr          $ra
    ctx->pc = 0x6F81A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F81A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F81A4u;
        // 0x6f81a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F81A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F81ACu;
}
