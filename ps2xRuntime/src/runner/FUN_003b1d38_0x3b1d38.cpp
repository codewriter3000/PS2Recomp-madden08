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

// Function: FUN_003b1d38
// Address: 0x3b1d38 - 0x3b1d74
void FUN_003b1d38_0x3b1d38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b1d38_0x3b1d38");
#endif

    switch (ctx->pc) {
        case 0x3b1d50u: goto label_3b1d50;
        case 0x3b1d58u: goto label_3b1d58;
        case 0x3b1d68u: goto label_3b1d68;
        default: break;
    }

    ctx->pc = 0x3b1d38u;

    // 0x3b1d38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b1d38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b1d3c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b1d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b1d40: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3B1D40u;
    {
        const bool branch_taken_0x3b1d40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B1D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1D40u;
        // 0x3b1d44: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1d40) {
            ctx->pc = 0x3B1D60u;
            goto label_3b1d60;
        }
    }
    ctx->pc = 0x3B1D48u;
    // 0x3b1d48: 0xc0ec696  jal         func_3B1A58
    ctx->pc = 0x3B1D48u;
    SET_GPR_U32(ctx, 31, 0x3B1D50u);
    ctx->pc = 0x3B1D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1D48u;
    // 0x3b1d4c: 0x8f844500  lw          $a0, 0x4500($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17664)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B1A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B1A58u, 0x3B1D48u, 0x3B1D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1D50u;
label_3b1d50:
    // 0x3b1d50: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3B1D50u;
    SET_GPR_U32(ctx, 31, 0x3B1D58u);
    ctx->pc = 0x3B1D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1D50u;
    // 0x3b1d54: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3B1D50u, 0x3B1D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1D58u;
label_3b1d58:
    // 0x3b1d58: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B1D58u;
    {
        const bool branch_taken_0x3b1d58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B1D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1D58u;
        // 0x3b1d5c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1d58) {
            ctx->pc = 0x3B1D6Cu;
            goto label_3b1d6c;
        }
    }
    ctx->pc = 0x3B1D60u;
label_3b1d60:
    // 0x3b1d60: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B1D60u;
    SET_GPR_U32(ctx, 31, 0x3B1D68u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B1D60u, 0x3B1D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1D68u;
label_3b1d68:
    // 0x3b1d68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b1d68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b1d6c:
    // 0x3b1d6c: 0x3e00008  jr          $ra
    ctx->pc = 0x3B1D6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B1D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1D6Cu;
        // 0x3b1d70: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B1D6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B1D74u;
}
