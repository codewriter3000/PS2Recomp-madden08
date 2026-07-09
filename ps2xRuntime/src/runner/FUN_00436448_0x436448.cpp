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

// Function: FUN_00436448
// Address: 0x436448 - 0x436498
void FUN_00436448_0x436448(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00436448_0x436448");
#endif

    switch (ctx->pc) {
        case 0x436468u: goto label_436468;
        case 0x436470u: goto label_436470;
        default: break;
    }

    ctx->pc = 0x436448u;

    // 0x436448: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x436448u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x43644c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x43644cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x436450: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x436450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x436454: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x436454u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x436458: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x436458u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x43645c: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x43645cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x436460: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x436460u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x436464: 0x0  nop
    ctx->pc = 0x436464u;
    // NOP
label_436468:
    // 0x436468: 0xc10d8fc  jal         func_4363F0
    ctx->pc = 0x436468u;
    SET_GPR_U32(ctx, 31, 0x436470u);
    ctx->pc = 0x43646Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x436468u;
    // 0x43646c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4363F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4363F0u, 0x436468u, 0x436470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x436470u;
label_436470:
    // 0x436470: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x436470u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x436474: 0x2e020005  sltiu       $v0, $s0, 0x5
    ctx->pc = 0x436474u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x436478: 0x0  nop
    ctx->pc = 0x436478u;
    // NOP
    // 0x43647c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x43647Cu;
    {
        const bool branch_taken_0x43647c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x436480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43647Cu;
        // 0x436480: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43647c) {
            ctx->pc = 0x436468u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_436468;
        }
    }
    ctx->pc = 0x436484u;
    // 0x436484: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x436484u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x436488: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x436488u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x43648c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43648cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x436490: 0x3e00008  jr          $ra
    ctx->pc = 0x436490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x436494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436490u;
        // 0x436494: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x436490u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x436498u;
}
