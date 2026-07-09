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

// Function: FUN_001cc430
// Address: 0x1cc430 - 0x1cc480
void FUN_001cc430_0x1cc430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001cc430_0x1cc430");
#endif

    switch (ctx->pc) {
        case 0x1cc458u: goto label_1cc458;
        default: break;
    }

    ctx->pc = 0x1cc430u;

    // 0x1cc430: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1cc430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1cc434: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1cc434u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1cc438: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1cc438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1cc43c: 0x24a54110  addiu       $a1, $a1, 0x4110
    ctx->pc = 0x1cc43cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16656));
    // 0x1cc440: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1cc440u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1cc444: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1cc444u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc448: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x1cc448u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1cc44c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cc44cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc450: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CC450u;
    SET_GPR_U32(ctx, 31, 0x1CC458u);
    ctx->pc = 0x1CC454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC450u;
    // 0x1cc454: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CC450u, 0x1CC458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC458u;
label_1cc458:
    // 0x1cc458: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1cc458u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc45c: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CC45Cu;
    {
        const bool branch_taken_0x1cc45c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cc45c) {
            ctx->pc = 0x1CC460u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CC45Cu;
            // 0x1cc460: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CC470u;
            goto label_1cc470;
        }
    }
    ctx->pc = 0x1CC464u;
    // 0x1cc464: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x1cc464u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cc468: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x1cc468u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1cc46c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1cc46cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1cc470:
    // 0x1cc470: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1cc470u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc474: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1cc474u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cc478: 0x3e00008  jr          $ra
    ctx->pc = 0x1CC478u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CC47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC478u;
        // 0x1cc47c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CC478u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CC480u;
}
