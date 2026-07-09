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

// Function: FUN_001dea68
// Address: 0x1dea68 - 0x1deab8
void FUN_001dea68_0x1dea68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001dea68_0x1dea68");
#endif

    switch (ctx->pc) {
        case 0x1dea94u: goto label_1dea94;
        default: break;
    }

    ctx->pc = 0x1dea68u;

    // 0x1dea68: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1dea68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1dea6c: 0x9383d82c  lbu         $v1, -0x27D4($gp)
    ctx->pc = 0x1dea6cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294957100)));
    // 0x1dea70: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1dea70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1dea74: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1dea74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dea78: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1dea78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dea7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1dea7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1dea80: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1DEA80u;
    {
        const bool branch_taken_0x1dea80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DEA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEA80u;
        // 0x1dea84: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dea80) {
            ctx->pc = 0x1DEAA0u;
            goto label_1deaa0;
        }
    }
    ctx->pc = 0x1DEA88u;
    // 0x1dea88: 0x3c045350  lui         $a0, 0x5350
    ctx->pc = 0x1dea88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21328 << 16));
    // 0x1dea8c: 0xc1feb64  jal         func_7FAD90
    ctx->pc = 0x1DEA8Cu;
    SET_GPR_U32(ctx, 31, 0x1DEA94u);
    ctx->pc = 0x1DEA90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DEA8Cu;
    // 0x1dea90: 0x34845244  ori         $a0, $a0, 0x5244 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21060);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FAD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FAD90u, 0x1DEA8Cu, 0x1DEA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DEA94u;
label_1dea94:
    // 0x1dea94: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1dea94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dea98: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1DEA98u;
    {
        const bool branch_taken_0x1dea98 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dea98) {
            ctx->pc = 0x1DEA9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DEA98u;
            // 0x1dea9c: 0xa380d82c  sb          $zero, -0x27D4($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294957100), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DEAA0u;
            goto label_1deaa0;
        }
    }
    ctx->pc = 0x1DEAA0u;
label_1deaa0:
    // 0x1deaa0: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1deaa0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1deaa4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1deaa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1deaa8: 0x210100b  movn        $v0, $s0, $s0
    ctx->pc = 0x1deaa8u;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
    // 0x1deaac: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1deaacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1deab0: 0x3e00008  jr          $ra
    ctx->pc = 0x1DEAB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DEAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEAB0u;
        // 0x1deab4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DEAB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DEAB8u;
}
