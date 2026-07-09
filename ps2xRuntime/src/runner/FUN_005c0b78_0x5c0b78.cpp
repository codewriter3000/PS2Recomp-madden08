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

// Function: FUN_005c0b78
// Address: 0x5c0b78 - 0x5c0bd8
void FUN_005c0b78_0x5c0b78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005c0b78_0x5c0b78");
#endif

    switch (ctx->pc) {
        case 0x5c0ba4u: goto label_5c0ba4;
        case 0x5c0bb0u: goto label_5c0bb0;
        case 0x5c0bb8u: goto label_5c0bb8;
        case 0x5c0bc8u: goto label_5c0bc8;
        default: break;
    }

    ctx->pc = 0x5c0b78u;

    // 0x5c0b78: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5c0b78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5c0b7c: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5c0b7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5c0b80: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5c0b80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5c0b84: 0x24a5be10  addiu       $a1, $a1, -0x41F0
    ctx->pc = 0x5c0b84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950416));
    // 0x5c0b88: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5c0b88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c0b8c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5c0b8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5c0b90: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x5c0b90u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c0b94: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x5c0b94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x5c0b98: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5c0b98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c0b9c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5C0B9Cu;
    SET_GPR_U32(ctx, 31, 0x5C0BA4u);
    ctx->pc = 0x5C0BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C0B9Cu;
    // 0x5c0ba0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5C0B9Cu, 0x5C0BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C0BA4u;
label_5c0ba4:
    // 0x5c0ba4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x5c0ba4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c0ba8: 0xc1a497a  jal         func_6925E8
    ctx->pc = 0x5C0BA8u;
    SET_GPR_U32(ctx, 31, 0x5C0BB0u);
    ctx->pc = 0x5C0BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C0BA8u;
    // 0x5c0bac: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6925E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6925E8u, 0x5C0BA8u, 0x5C0BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C0BB0u;
label_5c0bb0:
    // 0x5c0bb0: 0xc19f746  jal         func_67DD18
    ctx->pc = 0x5C0BB0u;
    SET_GPR_U32(ctx, 31, 0x5C0BB8u);
    ctx->pc = 0x5C0BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C0BB0u;
    // 0x5c0bb4: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DD18u, 0x5C0BB0u, 0x5C0BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C0BB8u;
label_5c0bb8:
    // 0x5c0bb8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5C0BB8u;
    {
        const bool branch_taken_0x5c0bb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C0BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C0BB8u;
        // 0x5c0bbc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c0bb8) {
            ctx->pc = 0x5C0BCCu;
            goto label_5c0bcc;
        }
    }
    ctx->pc = 0x5C0BC0u;
    // 0x5c0bc0: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x5C0BC0u;
    SET_GPR_U32(ctx, 31, 0x5C0BC8u);
    ctx->pc = 0x5C0BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C0BC0u;
    // 0x5c0bc4: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x5C0BC0u, 0x5C0BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C0BC8u;
label_5c0bc8:
    // 0x5c0bc8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5c0bc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5c0bcc:
    // 0x5c0bcc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5c0bccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c0bd0: 0x3e00008  jr          $ra
    ctx->pc = 0x5C0BD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C0BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C0BD0u;
        // 0x5c0bd4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C0BD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C0BD8u;
}
