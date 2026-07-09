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

// Function: FUN_006e6c78
// Address: 0x6e6c78 - 0x6e6ce0
void FUN_006e6c78_0x6e6c78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006e6c78_0x6e6c78");
#endif

    switch (ctx->pc) {
        case 0x6e6ca8u: goto label_6e6ca8;
        case 0x6e6cc8u: goto label_6e6cc8;
        default: break;
    }

    ctx->pc = 0x6e6c78u;

    // 0x6e6c78: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6e6c78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6e6c7c: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x6e6c7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x6e6c80: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6e6c80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6e6c84: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x6e6c84u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x6e6c88: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x6E6C88u;
    {
        const bool branch_taken_0x6e6c88 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E6C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E6C88u;
        // 0x6e6c8c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e6c88) {
            ctx->pc = 0x6E6CB0u;
            goto label_6e6cb0;
        }
    }
    ctx->pc = 0x6E6C90u;
    // 0x6e6c90: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6e6c90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6e6c94: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x6e6c94u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e6c98: 0x24a5e890  addiu       $a1, $a1, -0x1770
    ctx->pc = 0x6e6c98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961296));
    // 0x6e6c9c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e6c9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e6ca0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6E6CA0u;
    SET_GPR_U32(ctx, 31, 0x6E6CA8u);
    ctx->pc = 0x6E6CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E6CA0u;
    // 0x6e6ca4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6E6CA0u, 0x6E6CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E6CA8u;
label_6e6ca8:
    // 0x6e6ca8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6E6CA8u;
    {
        const bool branch_taken_0x6e6ca8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6e6ca8) {
            ctx->pc = 0x6E6CC8u;
            goto label_6e6cc8;
        }
    }
    ctx->pc = 0x6E6CB0u;
label_6e6cb0:
    // 0x6e6cb0: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6e6cb0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6e6cb4: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x6e6cb4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e6cb8: 0x24a5e8c8  addiu       $a1, $a1, -0x1738
    ctx->pc = 0x6e6cb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961352));
    // 0x6e6cbc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e6cbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e6cc0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6E6CC0u;
    SET_GPR_U32(ctx, 31, 0x6E6CC8u);
    ctx->pc = 0x6E6CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E6CC0u;
    // 0x6e6cc4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6E6CC0u, 0x6E6CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E6CC8u;
label_6e6cc8:
    // 0x6e6cc8: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x6E6CC8u;
    {
        const bool branch_taken_0x6e6cc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6E6CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E6CC8u;
        // 0x6e6ccc: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e6cc8) {
            ctx->pc = 0x6E6CD4u;
            goto label_6e6cd4;
        }
    }
    ctx->pc = 0x6E6CD0u;
    // 0x6e6cd0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6e6cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_6e6cd4:
    // 0x6e6cd4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6e6cd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e6cd8: 0x3e00008  jr          $ra
    ctx->pc = 0x6E6CD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E6CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E6CD8u;
        // 0x6e6cdc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E6CD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E6CE0u;
}
