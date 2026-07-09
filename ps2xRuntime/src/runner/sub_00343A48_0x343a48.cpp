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

// Function: sub_00343A48
// Address: 0x343a48 - 0x343ac0
void sub_00343A48_0x343a48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00343A48_0x343a48");
#endif

    switch (ctx->pc) {
        case 0x343a48u: goto label_343a48;
        case 0x343a4cu: goto label_343a4c;
        case 0x343a50u: goto label_343a50;
        case 0x343a54u: goto label_343a54;
        case 0x343a58u: goto label_343a58;
        case 0x343a5cu: goto label_343a5c;
        case 0x343a60u: goto label_343a60;
        case 0x343a64u: goto label_343a64;
        case 0x343a68u: goto label_343a68;
        case 0x343a6cu: goto label_343a6c;
        case 0x343a70u: goto label_343a70;
        case 0x343a74u: goto label_343a74;
        case 0x343a78u: goto label_343a78;
        case 0x343a7cu: goto label_343a7c;
        case 0x343a80u: goto label_343a80;
        case 0x343a84u: goto label_343a84;
        case 0x343a88u: goto label_343a88;
        case 0x343a8cu: goto label_343a8c;
        case 0x343a90u: goto label_343a90;
        case 0x343a94u: goto label_343a94;
        case 0x343a98u: goto label_343a98;
        case 0x343a9cu: goto label_343a9c;
        case 0x343aa0u: goto label_343aa0;
        case 0x343aa4u: goto label_343aa4;
        case 0x343aa8u: goto label_343aa8;
        case 0x343aacu: goto label_343aac;
        case 0x343ab0u: goto label_343ab0;
        case 0x343ab4u: goto label_343ab4;
        case 0x343ab8u: goto label_343ab8;
        case 0x343abcu: goto label_343abc;
        default: break;
    }

    ctx->pc = 0x343a48u;

label_343a48:
    // 0x343a48: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x343a48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_343a4c:
    // 0x343a4c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x343a4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_343a50:
    // 0x343a50: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x343a50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_343a54:
    // 0x343a54: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x343a54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_343a58:
    // 0x343a58: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x343a58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_343a5c:
    // 0x343a5c: 0x40f809  jalr        $v0
label_343a60:
    if (ctx->pc == 0x343A60u) {
        ctx->pc = 0x343A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343A5Cu;
        // 0x343a60: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343A64u;
        goto label_343a64;
    }
    ctx->pc = 0x343A5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x343A64u);
        ctx->pc = 0x343A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343A5Cu;
        // 0x343a60: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x343A5Cu, 0x343A64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x343A64u;
label_343a64:
    // 0x343a64: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x343a64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_343a68:
    // 0x343a68: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x343a68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_343a6c:
    // 0x343a6c: 0x60f809  jalr        $v1
label_343a70:
    if (ctx->pc == 0x343A70u) {
        ctx->pc = 0x343A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343A6Cu;
        // 0x343a70: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343A74u;
        goto label_343a74;
    }
    ctx->pc = 0x343A6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x343A74u);
        ctx->pc = 0x343A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343A6Cu;
        // 0x343a70: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x343A6Cu, 0x343A74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x343A74u;
label_343a74:
    // 0x343a74: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x343a74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_343a78:
    // 0x343a78: 0xc0d0e68  jal         func_3439A0
label_343a7c:
    if (ctx->pc == 0x343A7Cu) {
        ctx->pc = 0x343A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343A78u;
        // 0x343a7c: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343A80u;
        goto label_343a80;
    }
    ctx->pc = 0x343A78u;
    SET_GPR_U32(ctx, 31, 0x343A80u);
    ctx->pc = 0x343A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343A78u;
    // 0x343a7c: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3439A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3439A0u, 0x343A78u, 0x343A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343A80u;
label_343a80:
    // 0x343a80: 0xc0d0e68  jal         func_3439A0
label_343a84:
    if (ctx->pc == 0x343A84u) {
        ctx->pc = 0x343A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343A80u;
        // 0x343a84: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343A88u;
        goto label_343a88;
    }
    ctx->pc = 0x343A80u;
    SET_GPR_U32(ctx, 31, 0x343A88u);
    ctx->pc = 0x343A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343A80u;
    // 0x343a84: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3439A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3439A0u, 0x343A80u, 0x343A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343A88u;
label_343a88:
    // 0x343a88: 0xc0d0e68  jal         func_3439A0
label_343a8c:
    if (ctx->pc == 0x343A8Cu) {
        ctx->pc = 0x343A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343A88u;
        // 0x343a8c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343A90u;
        goto label_343a90;
    }
    ctx->pc = 0x343A88u;
    SET_GPR_U32(ctx, 31, 0x343A90u);
    ctx->pc = 0x343A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343A88u;
    // 0x343a8c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3439A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3439A0u, 0x343A88u, 0x343A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343A90u;
label_343a90:
    // 0x343a90: 0x27b00004  addiu       $s0, $sp, 0x4
    ctx->pc = 0x343a90u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
label_343a94:
    // 0x343a94: 0xc0d0e68  jal         func_3439A0
label_343a98:
    if (ctx->pc == 0x343A98u) {
        ctx->pc = 0x343A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343A94u;
        // 0x343a98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343A9Cu;
        goto label_343a9c;
    }
    ctx->pc = 0x343A94u;
    SET_GPR_U32(ctx, 31, 0x343A9Cu);
    ctx->pc = 0x343A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343A94u;
    // 0x343a98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3439A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3439A0u, 0x343A94u, 0x343A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343A9Cu;
label_343a9c:
    // 0x343a9c: 0xc0d0e68  jal         func_3439A0
label_343aa0:
    if (ctx->pc == 0x343AA0u) {
        ctx->pc = 0x343AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343A9Cu;
        // 0x343aa0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343AA4u;
        goto label_343aa4;
    }
    ctx->pc = 0x343A9Cu;
    SET_GPR_U32(ctx, 31, 0x343AA4u);
    ctx->pc = 0x343AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343A9Cu;
    // 0x343aa0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3439A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3439A0u, 0x343A9Cu, 0x343AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343AA4u;
label_343aa4:
    // 0x343aa4: 0xc0d0e68  jal         func_3439A0
label_343aa8:
    if (ctx->pc == 0x343AA8u) {
        ctx->pc = 0x343AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343AA4u;
        // 0x343aa8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343AACu;
        goto label_343aac;
    }
    ctx->pc = 0x343AA4u;
    SET_GPR_U32(ctx, 31, 0x343AACu);
    ctx->pc = 0x343AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343AA4u;
    // 0x343aa8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3439A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3439A0u, 0x343AA4u, 0x343AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343AACu;
label_343aac:
    // 0x343aac: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x343aacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_343ab0:
    // 0x343ab0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x343ab0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_343ab4:
    // 0x343ab4: 0x3e00008  jr          $ra
label_343ab8:
    if (ctx->pc == 0x343AB8u) {
        ctx->pc = 0x343AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343AB4u;
        // 0x343ab8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343ABCu;
        goto label_343abc;
    }
    ctx->pc = 0x343AB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x343AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343AB4u;
        // 0x343ab8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x343AB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x343ABCu;
label_343abc:
    // 0x343abc: 0x0  nop
    ctx->pc = 0x343abcu;
    // NOP
}
