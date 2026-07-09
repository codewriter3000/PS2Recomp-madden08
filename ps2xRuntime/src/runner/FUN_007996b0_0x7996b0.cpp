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

// Function: FUN_007996b0
// Address: 0x7996b0 - 0x7996ec
void FUN_007996b0_0x7996b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007996b0_0x7996b0");
#endif

    switch (ctx->pc) {
        case 0x7996d4u: goto label_7996d4;
        default: break;
    }

    ctx->pc = 0x7996b0u;

    // 0x7996b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7996b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7996b4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7996b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7996b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7996b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7996bc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7996bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7996c0: 0x8e041828  lw          $a0, 0x1828($s0)
    ctx->pc = 0x7996c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6184)));
    // 0x7996c4: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x7996C4u;
    {
        const bool branch_taken_0x7996c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7996c4) {
            ctx->pc = 0x7996C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7996C4u;
            // 0x7996c8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7996E0u;
            goto label_7996e0;
        }
    }
    ctx->pc = 0x7996CCu;
    // 0x7996cc: 0xc1e4cba  jal         func_7932E8
    ctx->pc = 0x7996CCu;
    SET_GPR_U32(ctx, 31, 0x7996D4u);
    ctx->pc = 0x7932E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7932E8u, 0x7996CCu, 0x7996D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7996D4u;
label_7996d4:
    // 0x7996d4: 0xae00182c  sw          $zero, 0x182C($s0)
    ctx->pc = 0x7996d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6188), GPR_U32(ctx, 0));
    // 0x7996d8: 0xae001828  sw          $zero, 0x1828($s0)
    ctx->pc = 0x7996d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6184), GPR_U32(ctx, 0));
    // 0x7996dc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7996dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7996e0:
    // 0x7996e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7996e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7996e4: 0x3e00008  jr          $ra
    ctx->pc = 0x7996E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7996E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7996E4u;
        // 0x7996e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7996E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7996ECu;
}
