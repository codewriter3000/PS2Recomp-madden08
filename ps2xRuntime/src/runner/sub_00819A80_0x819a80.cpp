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

// Function: sub_00819A80
// Address: 0x819a80 - 0x819ac8
void sub_00819A80_0x819a80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00819A80_0x819a80");
#endif

    switch (ctx->pc) {
        case 0x819a80u: goto label_819a80;
        case 0x819a84u: goto label_819a84;
        case 0x819a88u: goto label_819a88;
        case 0x819a8cu: goto label_819a8c;
        case 0x819a90u: goto label_819a90;
        case 0x819a94u: goto label_819a94;
        case 0x819a98u: goto label_819a98;
        case 0x819a9cu: goto label_819a9c;
        case 0x819aa0u: goto label_819aa0;
        case 0x819aa4u: goto label_819aa4;
        case 0x819aa8u: goto label_819aa8;
        case 0x819aacu: goto label_819aac;
        case 0x819ab0u: goto label_819ab0;
        case 0x819ab4u: goto label_819ab4;
        case 0x819ab8u: goto label_819ab8;
        case 0x819abcu: goto label_819abc;
        case 0x819ac0u: goto label_819ac0;
        case 0x819ac4u: goto label_819ac4;
        default: break;
    }

    ctx->pc = 0x819a80u;

label_819a80:
    // 0x819a80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x819a80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_819a84:
    // 0x819a84: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x819a84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_819a88:
    // 0x819a88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x819a88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_819a8c:
    // 0x819a8c: 0xc206690  jal         func_819A40
label_819a90:
    if (ctx->pc == 0x819A90u) {
        ctx->pc = 0x819A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x819A8Cu;
        // 0x819a90: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x819A94u;
        goto label_819a94;
    }
    ctx->pc = 0x819A8Cu;
    SET_GPR_U32(ctx, 31, 0x819A94u);
    ctx->pc = 0x819A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x819A8Cu;
    // 0x819a90: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x819A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819A40u, 0x819A8Cu, 0x819A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x819A94u;
label_819a94:
    // 0x819a94: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x819a94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_819a98:
    // 0x819a98: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_819a9c:
    if (ctx->pc == 0x819A9Cu) {
        ctx->pc = 0x819AA0u;
        goto label_819aa0;
    }
    ctx->pc = 0x819A98u;
    {
        const bool branch_taken_0x819a98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x819a98) {
            ctx->pc = 0x819AACu;
            goto label_819aac;
        }
    }
    ctx->pc = 0x819AA0u;
label_819aa0:
    // 0x819aa0: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x819aa0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_819aa4:
    // 0x819aa4: 0x40f809  jalr        $v0
label_819aa8:
    if (ctx->pc == 0x819AA8u) {
        ctx->pc = 0x819AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x819AA4u;
        // 0x819aa8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x819AACu;
        goto label_819aac;
    }
    ctx->pc = 0x819AA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x819AACu);
        ctx->pc = 0x819AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x819AA4u;
        // 0x819aa8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x819AA4u, 0x819AACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x819AACu;
label_819aac:
    // 0x819aac: 0xc1f1cd8  jal         func_7C7360
label_819ab0:
    if (ctx->pc == 0x819AB0u) {
        ctx->pc = 0x819AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x819AACu;
        // 0x819ab0: 0x8e04002c  lw          $a0, 0x2C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x819AB4u;
        goto label_819ab4;
    }
    ctx->pc = 0x819AACu;
    SET_GPR_U32(ctx, 31, 0x819AB4u);
    ctx->pc = 0x819AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x819AACu;
    // 0x819ab0: 0x8e04002c  lw          $a0, 0x2C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x819AACu, 0x819AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x819AB4u;
label_819ab4:
    // 0x819ab4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x819ab4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_819ab8:
    // 0x819ab8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x819ab8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_819abc:
    // 0x819abc: 0x3e00008  jr          $ra
label_819ac0:
    if (ctx->pc == 0x819AC0u) {
        ctx->pc = 0x819AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x819ABCu;
        // 0x819ac0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x819AC4u;
        goto label_819ac4;
    }
    ctx->pc = 0x819ABCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x819AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x819ABCu;
        // 0x819ac0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x819ABCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x819AC4u;
label_819ac4:
    // 0x819ac4: 0x0  nop
    ctx->pc = 0x819ac4u;
    // NOP
}
