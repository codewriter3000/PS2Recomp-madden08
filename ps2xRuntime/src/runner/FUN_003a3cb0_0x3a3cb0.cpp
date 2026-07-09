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

// Function: FUN_003a3cb0
// Address: 0x3a3cb0 - 0x3a3cec
void FUN_003a3cb0_0x3a3cb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a3cb0_0x3a3cb0");
#endif

    switch (ctx->pc) {
        case 0x3a3cc8u: goto label_3a3cc8;
        case 0x3a3cd0u: goto label_3a3cd0;
        case 0x3a3ce0u: goto label_3a3ce0;
        default: break;
    }

    ctx->pc = 0x3a3cb0u;

    // 0x3a3cb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a3cb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a3cb4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a3cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a3cb8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3A3CB8u;
    {
        const bool branch_taken_0x3a3cb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A3CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3CB8u;
        // 0x3a3cbc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3cb8) {
            ctx->pc = 0x3A3CD8u;
            goto label_3a3cd8;
        }
    }
    ctx->pc = 0x3A3CC0u;
    // 0x3a3cc0: 0xc0e4cec  jal         func_3933B0
    ctx->pc = 0x3A3CC0u;
    SET_GPR_U32(ctx, 31, 0x3A3CC8u);
    ctx->pc = 0x3A3CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3CC0u;
    // 0x3a3cc4: 0x8c84001c  lw          $a0, 0x1C($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3933B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3933B0u, 0x3A3CC0u, 0x3A3CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3CC8u;
label_3a3cc8:
    // 0x3a3cc8: 0xc0e9516  jal         func_3A5458
    ctx->pc = 0x3A3CC8u;
    SET_GPR_U32(ctx, 31, 0x3A3CD0u);
    ctx->pc = 0x3A3CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3CC8u;
    // 0x3a3ccc: 0x38440001  xori        $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x3A3CC8u, 0x3A3CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3CD0u;
label_3a3cd0:
    // 0x3a3cd0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3A3CD0u;
    {
        const bool branch_taken_0x3a3cd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A3CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3CD0u;
        // 0x3a3cd4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3cd0) {
            ctx->pc = 0x3A3CE4u;
            goto label_3a3ce4;
        }
    }
    ctx->pc = 0x3A3CD8u;
label_3a3cd8:
    // 0x3a3cd8: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A3CD8u;
    SET_GPR_U32(ctx, 31, 0x3A3CE0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A3CD8u, 0x3A3CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3CE0u;
label_3a3ce0:
    // 0x3a3ce0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a3ce0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a3ce4:
    // 0x3a3ce4: 0x3e00008  jr          $ra
    ctx->pc = 0x3A3CE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A3CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3CE4u;
        // 0x3a3ce8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A3CE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A3CECu;
}
