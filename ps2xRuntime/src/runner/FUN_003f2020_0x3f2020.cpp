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

// Function: FUN_003f2020
// Address: 0x3f2020 - 0x3f2050
void FUN_003f2020_0x3f2020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f2020_0x3f2020");
#endif

    switch (ctx->pc) {
        case 0x3f2044u: goto label_3f2044;
        default: break;
    }

    ctx->pc = 0x3f2020u;

    // 0x3f2020: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3f2020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3f2024: 0x3c022b72  lui         $v0, 0x2B72
    ctx->pc = 0x3f2024u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)11122 << 16));
    // 0x3f2028: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3f2028u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3f202c: 0x34426f6d  ori         $v0, $v0, 0x6F6D
    ctx->pc = 0x3f202cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28525);
    // 0x3f2030: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x3f2030u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x3f2034: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3F2034u;
    {
        const bool branch_taken_0x3f2034 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3F2038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F2034u;
        // 0x3f2038: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f2034) {
            ctx->pc = 0x3F2044u;
            goto label_3f2044;
        }
    }
    ctx->pc = 0x3F203Cu;
    // 0x3f203c: 0xc0fc7ce  jal         func_3F1F38
    ctx->pc = 0x3F203Cu;
    SET_GPR_U32(ctx, 31, 0x3F2044u);
    ctx->pc = 0x3F1F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F1F38u, 0x3F203Cu, 0x3F2044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F2044u;
label_3f2044:
    // 0x3f2044: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f2044u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f2048: 0x3e00008  jr          $ra
    ctx->pc = 0x3F2048u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F204Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F2048u;
        // 0x3f204c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F2048u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F2050u;
}
