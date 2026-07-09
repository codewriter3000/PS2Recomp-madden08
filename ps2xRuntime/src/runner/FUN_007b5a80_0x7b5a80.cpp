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

// Function: FUN_007b5a80
// Address: 0x7b5a80 - 0x7b5ad8
void FUN_007b5a80_0x7b5a80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b5a80_0x7b5a80");
#endif

    switch (ctx->pc) {
        case 0x7b5aa8u: goto label_7b5aa8;
        case 0x7b5abcu: goto label_7b5abc;
        default: break;
    }

    ctx->pc = 0x7b5a80u;

    // 0x7b5a80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7b5a80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7b5a84: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7b5a84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7b5a88: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7b5a88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7b5a8c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7b5a8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b5a90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b5a90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b5a94: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x7b5a94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x7b5a98: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7B5A98u;
    {
        const bool branch_taken_0x7b5a98 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B5A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5A98u;
        // 0x7b5a9c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b5a98) {
            ctx->pc = 0x7B5AA8u;
            goto label_7b5aa8;
        }
    }
    ctx->pc = 0x7B5AA0u;
    // 0x7b5aa0: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7B5AA0u;
    SET_GPR_U32(ctx, 31, 0x7B5AA8u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7B5AA0u, 0x7B5AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B5AA8u;
label_7b5aa8:
    // 0x7b5aa8: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x7b5aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x7b5aac: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7B5AACu;
    {
        const bool branch_taken_0x7b5aac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B5AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5AACu;
        // 0x7b5ab0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b5aac) {
            ctx->pc = 0x7B5AC4u;
            goto label_7b5ac4;
        }
    }
    ctx->pc = 0x7B5AB4u;
    // 0x7b5ab4: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7B5AB4u;
    SET_GPR_U32(ctx, 31, 0x7B5ABCu);
    ctx->pc = 0x7B5AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B5AB4u;
    // 0x7b5ab8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7B5AB4u, 0x7B5ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B5ABCu;
label_7b5abc:
    // 0x7b5abc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7b5abcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b5ac0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7b5ac0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7b5ac4:
    // 0x7b5ac4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7b5ac4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7b5ac8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7b5ac8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b5acc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b5accu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b5ad0: 0x3e00008  jr          $ra
    ctx->pc = 0x7B5AD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B5AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5AD0u;
        // 0x7b5ad4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B5AD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B5AD8u;
}
