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

// Function: FUN_0039b290
// Address: 0x39b290 - 0x39b2d8
void FUN_0039b290_0x39b290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039b290_0x39b290");
#endif

    switch (ctx->pc) {
        case 0x39b2acu: goto label_39b2ac;
        case 0x39b2b4u: goto label_39b2b4;
        case 0x39b2ccu: goto label_39b2cc;
        default: break;
    }

    ctx->pc = 0x39b290u;

    // 0x39b290: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x39b290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x39b294: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39b294u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39b298: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x39B298u;
    {
        const bool branch_taken_0x39b298 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B298u;
        // 0x39b29c: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b298) {
            ctx->pc = 0x39B2C4u;
            goto label_39b2c4;
        }
    }
    ctx->pc = 0x39B2A0u;
    // 0x39b2a0: 0x8f823888  lw          $v0, 0x3888($gp)
    ctx->pc = 0x39b2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14472)));
    // 0x39b2a4: 0xc0e1778  jal         func_385DE0
    ctx->pc = 0x39B2A4u;
    SET_GPR_U32(ctx, 31, 0x39B2ACu);
    ctx->pc = 0x39B2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B2A4u;
    // 0x39b2a8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x385DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x385DE0u, 0x39B2A4u, 0x39B2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B2ACu;
label_39b2ac:
    // 0x39b2ac: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x39B2ACu;
    SET_GPR_U32(ctx, 31, 0x39B2B4u);
    ctx->pc = 0x39B2B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B2ACu;
    // 0x39b2b0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39B2ACu, 0x39B2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B2B4u;
label_39b2b4:
    // 0x39b2b4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x39b2b4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39b2b8: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x39b2b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x39b2bc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x39B2BCu;
    {
        const bool branch_taken_0x39b2bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B2BCu;
        // 0x39b2c0: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b2bc) {
            ctx->pc = 0x39B2CCu;
            goto label_39b2cc;
        }
    }
    ctx->pc = 0x39B2C4u;
label_39b2c4:
    // 0x39b2c4: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39B2C4u;
    SET_GPR_U32(ctx, 31, 0x39B2CCu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39B2C4u, 0x39B2CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B2CCu;
label_39b2cc:
    // 0x39b2cc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x39b2ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x39b2d0: 0x3e00008  jr          $ra
    ctx->pc = 0x39B2D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39B2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B2D0u;
        // 0x39b2d4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39B2D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39B2D8u;
}
