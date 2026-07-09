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

// Function: FUN_005cc440
// Address: 0x5cc440 - 0x5cc498
void FUN_005cc440_0x5cc440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005cc440_0x5cc440");
#endif

    switch (ctx->pc) {
        case 0x5cc460u: goto label_5cc460;
        case 0x5cc468u: goto label_5cc468;
        case 0x5cc470u: goto label_5cc470;
        default: break;
    }

    ctx->pc = 0x5cc440u;

    // 0x5cc440: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5cc440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5cc444: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5cc444u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5cc448: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5cc448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5cc44c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5cc44cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cc450: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5cc450u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5cc454: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x5cc454u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5cc458: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5cc458u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cc45c: 0x0  nop
    ctx->pc = 0x5cc45cu;
    // NOP
label_5cc460:
    // 0x5cc460: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5CC460u;
    SET_GPR_U32(ctx, 31, 0x5CC468u);
    ctx->pc = 0x5CC464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CC460u;
    // 0x5cc464: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5CC460u, 0x5CC468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CC468u;
label_5cc468:
    // 0x5cc468: 0xc1730b4  jal         func_5CC2D0
    ctx->pc = 0x5CC468u;
    SET_GPR_U32(ctx, 31, 0x5CC470u);
    ctx->pc = 0x5CC46Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CC468u;
    // 0x5cc46c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CC2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CC2D0u, 0x5CC468u, 0x5CC470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CC470u;
label_5cc470:
    // 0x5cc470: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x5cc470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x5cc474: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x5cc474u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5cc478: 0x2e03000b  sltiu       $v1, $s0, 0xB
    ctx->pc = 0x5cc478u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5cc47c: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x5CC47Cu;
    {
        const bool branch_taken_0x5cc47c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CC480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CC47Cu;
        // 0x5cc480: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cc47c) {
            ctx->pc = 0x5CC460u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5cc460;
        }
    }
    ctx->pc = 0x5CC484u;
    // 0x5cc484: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5cc484u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5cc488: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5cc488u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5cc48c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5cc48cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5cc490: 0x3e00008  jr          $ra
    ctx->pc = 0x5CC490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5CC494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CC490u;
        // 0x5cc494: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5CC490u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5CC498u;
}
