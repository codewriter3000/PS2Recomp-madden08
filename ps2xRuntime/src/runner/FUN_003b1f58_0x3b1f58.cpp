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

// Function: FUN_003b1f58
// Address: 0x3b1f58 - 0x3b1f94
void FUN_003b1f58_0x3b1f58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b1f58_0x3b1f58");
#endif

    switch (ctx->pc) {
        case 0x3b1f70u: goto label_3b1f70;
        case 0x3b1f78u: goto label_3b1f78;
        case 0x3b1f88u: goto label_3b1f88;
        default: break;
    }

    ctx->pc = 0x3b1f58u;

    // 0x3b1f58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b1f58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b1f5c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b1f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b1f60: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3B1F60u;
    {
        const bool branch_taken_0x3b1f60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B1F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1F60u;
        // 0x3b1f64: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1f60) {
            ctx->pc = 0x3B1F80u;
            goto label_3b1f80;
        }
    }
    ctx->pc = 0x3B1F68u;
    // 0x3b1f68: 0xc0ec6e8  jal         func_3B1BA0
    ctx->pc = 0x3B1F68u;
    SET_GPR_U32(ctx, 31, 0x3B1F70u);
    ctx->pc = 0x3B1F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1F68u;
    // 0x3b1f6c: 0x8f844500  lw          $a0, 0x4500($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17664)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B1BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B1BA0u, 0x3B1F68u, 0x3B1F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1F70u;
label_3b1f70:
    // 0x3b1f70: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3B1F70u;
    SET_GPR_U32(ctx, 31, 0x3B1F78u);
    ctx->pc = 0x3B1F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1F70u;
    // 0x3b1f74: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3B1F70u, 0x3B1F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1F78u;
label_3b1f78:
    // 0x3b1f78: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B1F78u;
    {
        const bool branch_taken_0x3b1f78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B1F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1F78u;
        // 0x3b1f7c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1f78) {
            ctx->pc = 0x3B1F8Cu;
            goto label_3b1f8c;
        }
    }
    ctx->pc = 0x3B1F80u;
label_3b1f80:
    // 0x3b1f80: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B1F80u;
    SET_GPR_U32(ctx, 31, 0x3B1F88u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B1F80u, 0x3B1F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1F88u;
label_3b1f88:
    // 0x3b1f88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b1f88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b1f8c:
    // 0x3b1f8c: 0x3e00008  jr          $ra
    ctx->pc = 0x3B1F8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B1F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1F8Cu;
        // 0x3b1f90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B1F8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B1F94u;
}
