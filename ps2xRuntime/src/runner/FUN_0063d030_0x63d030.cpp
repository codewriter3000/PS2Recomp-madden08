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

// Function: FUN_0063d030
// Address: 0x63d030 - 0x63d088
void FUN_0063d030_0x63d030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0063d030_0x63d030");
#endif

    switch (ctx->pc) {
        case 0x63d05cu: goto label_63d05c;
        default: break;
    }

    ctx->pc = 0x63d030u;

    // 0x63d030: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x63d030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x63d034: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x63d034u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63d038: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x63d038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x63d03c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63d03cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63d040: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x63d040u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63d044: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x63d044u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x63d048: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x63d048u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x63d04c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x63d04cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63d050: 0x24a54c28  addiu       $a1, $a1, 0x4C28
    ctx->pc = 0x63d050u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19496));
    // 0x63d054: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x63D054u;
    SET_GPR_U32(ctx, 31, 0x63D05Cu);
    ctx->pc = 0x63D058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63D054u;
    // 0x63d058: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x63D054u, 0x63D05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63D05Cu;
label_63d05c:
    // 0x63d05c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x63d05cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63d060: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x63D060u;
    {
        const bool branch_taken_0x63d060 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x63d060) {
            ctx->pc = 0x63D064u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63D060u;
            // 0x63d064: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63D074u;
            goto label_63d074;
        }
    }
    ctx->pc = 0x63D068u;
    // 0x63d068: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x63d068u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x63d06c: 0x28420032  slti        $v0, $v0, 0x32
    ctx->pc = 0x63d06cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)50) ? 1 : 0);
    // 0x63d070: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x63d070u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
label_63d074:
    // 0x63d074: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x63d074u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x63d078: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x63d078u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63d07c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x63d07cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x63d080: 0x3e00008  jr          $ra
    ctx->pc = 0x63D080u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63D084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63D080u;
        // 0x63d084: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63D080u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63D088u;
}
