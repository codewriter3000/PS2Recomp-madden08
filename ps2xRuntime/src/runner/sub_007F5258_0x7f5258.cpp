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

// Function: sub_007F5258
// Address: 0x7f5258 - 0x7f52a0
void sub_007F5258_0x7f5258(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F5258_0x7f5258");
#endif

    switch (ctx->pc) {
        case 0x7f527cu: goto label_7f527c;
        case 0x7f5290u: goto label_7f5290;
        default: break;
    }

    ctx->pc = 0x7f5258u;

    // 0x7f5258: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7f5258u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7f525c: 0x8f842010  lw          $a0, 0x2010($gp)
    ctx->pc = 0x7f525cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8208)));
    // 0x7f5260: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7F5260u;
    {
        const bool branch_taken_0x7f5260 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F5264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F5260u;
        // 0x7f5264: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f5260) {
            ctx->pc = 0x7F5288u;
            goto label_7f5288;
        }
    }
    ctx->pc = 0x7F5268u;
    // 0x7f5268: 0x8f822014  lw          $v0, 0x2014($gp)
    ctx->pc = 0x7f5268u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8212)));
    // 0x7f526c: 0x1c400005  bgtz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7F526Cu;
    {
        const bool branch_taken_0x7f526c = (GPR_S32(ctx, 2) > 0);
        ctx->pc = 0x7F5270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F526Cu;
        // 0x7f5270: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f526c) {
            ctx->pc = 0x7F5284u;
            goto label_7f5284;
        }
    }
    ctx->pc = 0x7F5274u;
    // 0x7f5274: 0xc1f3628  jal         func_7CD8A0
    ctx->pc = 0x7F5274u;
    SET_GPR_U32(ctx, 31, 0x7F527Cu);
    ctx->pc = 0x7CD8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD8A0u, 0x7F5274u, 0x7F527Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F527Cu;
label_7f527c:
    // 0x7f527c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7F527Cu;
    {
        const bool branch_taken_0x7f527c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7f527c) {
            ctx->pc = 0x7F5288u;
            goto label_7f5288;
        }
    }
    ctx->pc = 0x7F5284u;
label_7f5284:
    // 0x7f5284: 0xaf822014  sw          $v0, 0x2014($gp)
    ctx->pc = 0x7f5284u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 8212), GPR_U32(ctx, 2));
label_7f5288:
    // 0x7f5288: 0xc1f8a64  jal         func_7E2990
    ctx->pc = 0x7F5288u;
    SET_GPR_U32(ctx, 31, 0x7F5290u);
    ctx->pc = 0x7E2990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2990u, 0x7F5288u, 0x7F5290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F5290u;
label_7f5290:
    // 0x7f5290: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f5290u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f5294: 0x3e00008  jr          $ra
    ctx->pc = 0x7F5294u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F5298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F5294u;
        // 0x7f5298: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F5294u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F529Cu;
    // 0x7f529c: 0x0  nop
    ctx->pc = 0x7f529cu;
    // NOP
}
