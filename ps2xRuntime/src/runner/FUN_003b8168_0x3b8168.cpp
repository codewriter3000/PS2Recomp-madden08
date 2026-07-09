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

// Function: FUN_003b8168
// Address: 0x3b8168 - 0x3b819c
void FUN_003b8168_0x3b8168(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b8168_0x3b8168");
#endif

    switch (ctx->pc) {
        case 0x3b8180u: goto label_3b8180;
        case 0x3b8190u: goto label_3b8190;
        default: break;
    }

    ctx->pc = 0x3b8168u;

    // 0x3b8168: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b8168u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b816c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b816cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b8170: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3B8170u;
    {
        const bool branch_taken_0x3b8170 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8170u;
        // 0x3b8174: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8170) {
            ctx->pc = 0x3B8188u;
            goto label_3b8188;
        }
    }
    ctx->pc = 0x3B8178u;
    // 0x3b8178: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3B8178u;
    SET_GPR_U32(ctx, 31, 0x3B8180u);
    ctx->pc = 0x3B817Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8178u;
    // 0x3b817c: 0x8f84471c  lw          $a0, 0x471C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18204)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3B8178u, 0x3B8180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8180u;
label_3b8180:
    // 0x3b8180: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B8180u;
    {
        const bool branch_taken_0x3b8180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8180u;
        // 0x3b8184: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8180) {
            ctx->pc = 0x3B8194u;
            goto label_3b8194;
        }
    }
    ctx->pc = 0x3B8188u;
label_3b8188:
    // 0x3b8188: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B8188u;
    SET_GPR_U32(ctx, 31, 0x3B8190u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B8188u, 0x3B8190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8190u;
label_3b8190:
    // 0x3b8190: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b8190u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b8194:
    // 0x3b8194: 0x3e00008  jr          $ra
    ctx->pc = 0x3B8194u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B8198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8194u;
        // 0x3b8198: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B8194u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B819Cu;
}
