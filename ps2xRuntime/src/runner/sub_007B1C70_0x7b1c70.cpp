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

// Function: sub_007B1C70
// Address: 0x7b1c70 - 0x7b1cf8
void sub_007B1C70_0x7b1c70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B1C70_0x7b1c70");
#endif

    switch (ctx->pc) {
        case 0x7b1c9cu: goto label_7b1c9c;
        case 0x7b1ca4u: goto label_7b1ca4;
        case 0x7b1cacu: goto label_7b1cac;
        case 0x7b1cb8u: goto label_7b1cb8;
        case 0x7b1cc0u: goto label_7b1cc0;
        case 0x7b1cd8u: goto label_7b1cd8;
        default: break;
    }

    ctx->pc = 0x7b1c70u;

    // 0x7b1c70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7b1c70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7b1c74: 0x93821a84  lbu         $v0, 0x1A84($gp)
    ctx->pc = 0x7b1c74u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 6788)));
    // 0x7b1c78: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7b1c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7b1c7c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7b1c7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7b1c80: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7b1c80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b1c84: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x7B1C84u;
    {
        const bool branch_taken_0x7b1c84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B1C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1C84u;
        // 0x7b1c88: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b1c84) {
            ctx->pc = 0x7B1CC8u;
            goto label_7b1cc8;
        }
    }
    ctx->pc = 0x7B1C8Cu;
    // 0x7b1c8c: 0x3c100095  lui         $s0, 0x95
    ctx->pc = 0x7b1c8cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)149 << 16));
    // 0x7b1c90: 0x26102a98  addiu       $s0, $s0, 0x2A98
    ctx->pc = 0x7b1c90u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 10904));
    // 0x7b1c94: 0xc1f824e  jal         func_7E0938
    ctx->pc = 0x7B1C94u;
    SET_GPR_U32(ctx, 31, 0x7B1C9Cu);
    ctx->pc = 0x7B1C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B1C94u;
    // 0x7b1c98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0938u, 0x7B1C94u, 0x7B1C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B1C9Cu;
label_7b1c9c:
    // 0x7b1c9c: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7B1C9Cu;
    SET_GPR_U32(ctx, 31, 0x7B1CA4u);
    ctx->pc = 0x7B1CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B1C9Cu;
    // 0x7b1ca0: 0x8f8458e8  lw          $a0, 0x58E8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22760)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7B1C9Cu, 0x7B1CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B1CA4u;
label_7b1ca4:
    // 0x7b1ca4: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7B1CA4u;
    SET_GPR_U32(ctx, 31, 0x7B1CACu);
    ctx->pc = 0x7B1CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B1CA4u;
    // 0x7b1ca8: 0x8f841a88  lw          $a0, 0x1A88($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6792)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7B1CA4u, 0x7B1CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B1CACu;
label_7b1cac:
    // 0x7b1cac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7b1cacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b1cb0: 0xc1f8272  jal         func_7E09C8
    ctx->pc = 0x7B1CB0u;
    SET_GPR_U32(ctx, 31, 0x7B1CB8u);
    ctx->pc = 0x7B1CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B1CB0u;
    // 0x7b1cb4: 0xaf801a88  sw          $zero, 0x1A88($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 6792), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09C8u, 0x7B1CB0u, 0x7B1CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B1CB8u;
label_7b1cb8:
    // 0x7b1cb8: 0xc1f827e  jal         func_7E09F8
    ctx->pc = 0x7B1CB8u;
    SET_GPR_U32(ctx, 31, 0x7B1CC0u);
    ctx->pc = 0x7B1CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B1CB8u;
    // 0x7b1cbc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09F8u, 0x7B1CB8u, 0x7B1CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B1CC0u;
label_7b1cc0:
    // 0x7b1cc0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7B1CC0u;
    {
        const bool branch_taken_0x7b1cc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B1CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1CC0u;
        // 0x7b1cc4: 0xa3801a84  sb          $zero, 0x1A84($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 6788), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b1cc0) {
            ctx->pc = 0x7B1CD0u;
            goto label_7b1cd0;
        }
    }
    ctx->pc = 0x7B1CC8u;
label_7b1cc8:
    // 0x7b1cc8: 0x3c11001a  lui         $s1, 0x1A
    ctx->pc = 0x7b1cc8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)26 << 16));
    // 0x7b1ccc: 0x36310002  ori         $s1, $s1, 0x2
    ctx->pc = 0x7b1cccu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)2);
label_7b1cd0:
    // 0x7b1cd0: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7B1CD0u;
    SET_GPR_U32(ctx, 31, 0x7B1CD8u);
    ctx->pc = 0x7B1CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B1CD0u;
    // 0x7b1cd4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7B1CD0u, 0x7B1CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B1CD8u;
label_7b1cd8:
    // 0x7b1cd8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7b1cd8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b1cdc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7b1cdcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7b1ce0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7b1ce0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b1ce4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b1ce4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b1ce8: 0x3e00008  jr          $ra
    ctx->pc = 0x7B1CE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B1CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1CE8u;
        // 0x7b1cec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B1CE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B1CF0u;
    // 0x7b1cf0: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x7b1cf0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7b1cf4: 0x0  nop
    ctx->pc = 0x7b1cf4u;
    // NOP
}
