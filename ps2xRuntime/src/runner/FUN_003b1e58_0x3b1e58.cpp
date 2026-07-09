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

// Function: FUN_003b1e58
// Address: 0x3b1e58 - 0x3b1e94
void FUN_003b1e58_0x3b1e58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b1e58_0x3b1e58");
#endif

    switch (ctx->pc) {
        case 0x3b1e70u: goto label_3b1e70;
        case 0x3b1e78u: goto label_3b1e78;
        case 0x3b1e88u: goto label_3b1e88;
        default: break;
    }

    ctx->pc = 0x3b1e58u;

    // 0x3b1e58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b1e58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b1e5c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b1e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b1e60: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3B1E60u;
    {
        const bool branch_taken_0x3b1e60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B1E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1E60u;
        // 0x3b1e64: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1e60) {
            ctx->pc = 0x3B1E80u;
            goto label_3b1e80;
        }
    }
    ctx->pc = 0x3B1E68u;
    // 0x3b1e68: 0xc0ec6d2  jal         func_3B1B48
    ctx->pc = 0x3B1E68u;
    SET_GPR_U32(ctx, 31, 0x3B1E70u);
    ctx->pc = 0x3B1E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1E68u;
    // 0x3b1e6c: 0x8f844500  lw          $a0, 0x4500($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17664)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B1B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B1B48u, 0x3B1E68u, 0x3B1E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1E70u;
label_3b1e70:
    // 0x3b1e70: 0xc0e9516  jal         func_3A5458
    ctx->pc = 0x3B1E70u;
    SET_GPR_U32(ctx, 31, 0x3B1E78u);
    ctx->pc = 0x3B1E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1E70u;
    // 0x3b1e74: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x3B1E70u, 0x3B1E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1E78u;
label_3b1e78:
    // 0x3b1e78: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B1E78u;
    {
        const bool branch_taken_0x3b1e78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B1E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1E78u;
        // 0x3b1e7c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1e78) {
            ctx->pc = 0x3B1E8Cu;
            goto label_3b1e8c;
        }
    }
    ctx->pc = 0x3B1E80u;
label_3b1e80:
    // 0x3b1e80: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B1E80u;
    SET_GPR_U32(ctx, 31, 0x3B1E88u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B1E80u, 0x3B1E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1E88u;
label_3b1e88:
    // 0x3b1e88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b1e88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b1e8c:
    // 0x3b1e8c: 0x3e00008  jr          $ra
    ctx->pc = 0x3B1E8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B1E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1E8Cu;
        // 0x3b1e90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B1E8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B1E94u;
}
