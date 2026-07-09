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

// Function: FUN_00330a58
// Address: 0x330a58 - 0x330ac8
void FUN_00330a58_0x330a58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00330a58_0x330a58");
#endif

    switch (ctx->pc) {
        case 0x330a80u: goto label_330a80;
        case 0x330a90u: goto label_330a90;
        case 0x330aa4u: goto label_330aa4;
        case 0x330ab4u: goto label_330ab4;
        default: break;
    }

    ctx->pc = 0x330a58u;

    // 0x330a58: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x330a58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x330a5c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x330a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x330a60: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x330a60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x330a64: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x330a64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330a68: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x330a68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x330a6c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x330a6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330a70: 0x8c452fcc  lw          $a1, 0x2FCC($v0)
    ctx->pc = 0x330a70u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x892FCCu));
    // 0x330a74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x330a74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x330a78: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x330A78u;
    SET_GPR_U32(ctx, 31, 0x330A80u);
    ctx->pc = 0x330A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x330A78u;
    // 0x330a7c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x330A78u, 0x330A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x330A80u;
label_330a80:
    // 0x330a80: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x330A80u;
    {
        const bool branch_taken_0x330a80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x330A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330A80u;
        // 0x330a84: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x330a80) {
            ctx->pc = 0x330A98u;
            goto label_330a98;
        }
    }
    ctx->pc = 0x330A88u;
    // 0x330a88: 0xc0cc202  jal         func_330808
    ctx->pc = 0x330A88u;
    SET_GPR_U32(ctx, 31, 0x330A90u);
    ctx->pc = 0x330A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x330A88u;
    // 0x330a8c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x330808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x330808u, 0x330A88u, 0x330A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x330A90u;
label_330a90:
    // 0x330a90: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x330A90u;
    {
        const bool branch_taken_0x330a90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x330A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330A90u;
        // 0x330a94: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x330a90) {
            ctx->pc = 0x330AB8u;
            goto label_330ab8;
        }
    }
    ctx->pc = 0x330A98u;
label_330a98:
    // 0x330a98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x330a98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330a9c: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x330A9Cu;
    SET_GPR_U32(ctx, 31, 0x330AA4u);
    ctx->pc = 0x330AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x330A9Cu;
    // 0x330aa0: 0x8c452fd0  lw          $a1, 0x2FD0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12240)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x330A9Cu, 0x330AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x330AA4u;
label_330aa4:
    // 0x330aa4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x330AA4u;
    {
        const bool branch_taken_0x330aa4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x330AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330AA4u;
        // 0x330aa8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x330aa4) {
            ctx->pc = 0x330AB8u;
            goto label_330ab8;
        }
    }
    ctx->pc = 0x330AACu;
    // 0x330aac: 0xc0cc226  jal         func_330898
    ctx->pc = 0x330AACu;
    SET_GPR_U32(ctx, 31, 0x330AB4u);
    ctx->pc = 0x330AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x330AACu;
    // 0x330ab0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x330898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x330898u, 0x330AACu, 0x330AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x330AB4u;
label_330ab4:
    // 0x330ab4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x330ab4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_330ab8:
    // 0x330ab8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x330ab8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x330abc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x330abcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x330ac0: 0x3e00008  jr          $ra
    ctx->pc = 0x330AC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x330AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330AC0u;
        // 0x330ac4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x330AC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x330AC8u;
}
