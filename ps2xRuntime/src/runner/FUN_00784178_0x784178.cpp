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

// Function: FUN_00784178
// Address: 0x784178 - 0x78419c
void FUN_00784178_0x784178(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00784178_0x784178");
#endif

    switch (ctx->pc) {
        case 0x784178u: goto label_784178;
        case 0x78417cu: goto label_78417c;
        case 0x784180u: goto label_784180;
        case 0x784184u: goto label_784184;
        case 0x784188u: goto label_784188;
        case 0x78418cu: goto label_78418c;
        case 0x784190u: goto label_784190;
        case 0x784194u: goto label_784194;
        case 0x784198u: goto label_784198;
        default: break;
    }

    ctx->pc = 0x784178u;

label_784178:
    // 0x784178: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x784178u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_78417c:
    // 0x78417c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x78417cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_784180:
    // 0x784180: 0x8c62a510  lw          $v0, -0x5AF0($v1)
    ctx->pc = 0x784180u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294944016)));
label_784184:
    // 0x784184: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x784184u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_784188:
    // 0x784188: 0x40f809  jalr        $v0
label_78418c:
    if (ctx->pc == 0x78418Cu) {
        ctx->pc = 0x784190u;
        goto label_784190;
    }
    ctx->pc = 0x784188u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x784190u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x784188u, 0x784190u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x784190u;
label_784190:
    // 0x784190: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x784190u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_784194:
    // 0x784194: 0x3e00008  jr          $ra
label_784198:
    if (ctx->pc == 0x784198u) {
        ctx->pc = 0x784198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784194u;
        // 0x784198: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78419Cu;
        goto label_fallthrough_0x784194;
    }
    ctx->pc = 0x784194u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x784198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784194u;
        // 0x784198: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x784194u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x784194:
    ctx->pc = 0x78419Cu;
}
