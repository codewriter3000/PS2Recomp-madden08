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

// Function: FUN_00355c20
// Address: 0x355c20 - 0x355cb4
void FUN_00355c20_0x355c20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00355c20_0x355c20");
#endif

    switch (ctx->pc) {
        case 0x355c20u: goto label_355c20;
        case 0x355c24u: goto label_355c24;
        case 0x355c28u: goto label_355c28;
        case 0x355c2cu: goto label_355c2c;
        case 0x355c30u: goto label_355c30;
        case 0x355c34u: goto label_355c34;
        case 0x355c38u: goto label_355c38;
        case 0x355c3cu: goto label_355c3c;
        case 0x355c40u: goto label_355c40;
        case 0x355c44u: goto label_355c44;
        case 0x355c48u: goto label_355c48;
        case 0x355c4cu: goto label_355c4c;
        case 0x355c50u: goto label_355c50;
        case 0x355c54u: goto label_355c54;
        case 0x355c58u: goto label_355c58;
        case 0x355c5cu: goto label_355c5c;
        case 0x355c60u: goto label_355c60;
        case 0x355c64u: goto label_355c64;
        case 0x355c68u: goto label_355c68;
        case 0x355c6cu: goto label_355c6c;
        case 0x355c70u: goto label_355c70;
        case 0x355c74u: goto label_355c74;
        case 0x355c78u: goto label_355c78;
        case 0x355c7cu: goto label_355c7c;
        case 0x355c80u: goto label_355c80;
        case 0x355c84u: goto label_355c84;
        case 0x355c88u: goto label_355c88;
        case 0x355c8cu: goto label_355c8c;
        case 0x355c90u: goto label_355c90;
        case 0x355c94u: goto label_355c94;
        case 0x355c98u: goto label_355c98;
        case 0x355c9cu: goto label_355c9c;
        case 0x355ca0u: goto label_355ca0;
        case 0x355ca4u: goto label_355ca4;
        case 0x355ca8u: goto label_355ca8;
        case 0x355cacu: goto label_355cac;
        case 0x355cb0u: goto label_355cb0;
        default: break;
    }

    ctx->pc = 0x355c20u;

label_355c20:
    // 0x355c20: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x355c20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_355c24:
    // 0x355c24: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x355c24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_355c28:
    // 0x355c28: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x355c28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_355c2c:
    // 0x355c2c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x355c2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_355c30:
    // 0x355c30: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x355c30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_355c34:
    // 0x355c34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x355c34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_355c38:
    // 0x355c38: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x355c38u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_355c3c:
    // 0x355c3c: 0x8ca20018  lw          $v0, 0x18($a1)
    ctx->pc = 0x355c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
label_355c40:
    // 0x355c40: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x355c40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_355c44:
    // 0x355c44: 0xc0fac3a  jal         func_3EB0E8
label_355c48:
    if (ctx->pc == 0x355C48u) {
        ctx->pc = 0x355C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355C44u;
        // 0x355c48: 0x8c640038  lw          $a0, 0x38($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355C4Cu;
        goto label_355c4c;
    }
    ctx->pc = 0x355C44u;
    SET_GPR_U32(ctx, 31, 0x355C4Cu);
    ctx->pc = 0x355C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x355C44u;
    // 0x355c48: 0x8c640038  lw          $a0, 0x38($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EB0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EB0E8u, 0x355C44u, 0x355C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x355C4Cu;
label_355c4c:
    // 0x355c4c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x355c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_355c50:
    // 0x355c50: 0x8e510020  lw          $s1, 0x20($s2)
    ctx->pc = 0x355c50u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_355c54:
    // 0x355c54: 0xae420028  sw          $v0, 0x28($s2)
    ctx->pc = 0x355c54u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 2));
label_355c58:
    // 0x355c58: 0x2646000c  addiu       $a2, $s2, 0xC
    ctx->pc = 0x355c58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
label_355c5c:
    // 0x355c5c: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x355c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_355c60:
    // 0x355c60: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x355c60u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_355c64:
    // 0x355c64: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x355c64u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_355c68:
    // 0x355c68: 0x86050010  lh          $a1, 0x10($s0)
    ctx->pc = 0x355c68u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
label_355c6c:
    // 0x355c6c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x355c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_355c70:
    // 0x355c70: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x355c70u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_355c74:
    // 0x355c74: 0x2258821  addu        $s1, $s1, $a1
    ctx->pc = 0x355c74u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
label_355c78:
    // 0x355c78: 0x40f809  jalr        $v0
label_355c7c:
    if (ctx->pc == 0x355C7Cu) {
        ctx->pc = 0x355C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355C78u;
        // 0x355c7c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355C80u;
        goto label_355c80;
    }
    ctx->pc = 0x355C78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x355C80u);
        ctx->pc = 0x355C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355C78u;
        // 0x355c7c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x355C78u, 0x355C80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x355C80u;
label_355c80:
    // 0x355c80: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x355c80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_355c84:
    // 0x355c84: 0x8e460028  lw          $a2, 0x28($s2)
    ctx->pc = 0x355c84u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
label_355c88:
    // 0x355c88: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x355c88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_355c8c:
    // 0x355c8c: 0x40f809  jalr        $v0
label_355c90:
    if (ctx->pc == 0x355C90u) {
        ctx->pc = 0x355C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355C8Cu;
        // 0x355c90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355C94u;
        goto label_355c94;
    }
    ctx->pc = 0x355C8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x355C94u);
        ctx->pc = 0x355C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355C8Cu;
        // 0x355c90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x355C8Cu, 0x355C94u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x355C94u;
label_355c94:
    // 0x355c94: 0xc115d3c  jal         func_4574F0
label_355c98:
    if (ctx->pc == 0x355C98u) {
        ctx->pc = 0x355C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355C94u;
        // 0x355c98: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355C9Cu;
        goto label_355c9c;
    }
    ctx->pc = 0x355C94u;
    SET_GPR_U32(ctx, 31, 0x355C9Cu);
    ctx->pc = 0x355C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x355C94u;
    // 0x355c98: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x355C94u, 0x355C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x355C9Cu;
label_355c9c:
    // 0x355c9c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x355c9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_355ca0:
    // 0x355ca0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x355ca0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_355ca4:
    // 0x355ca4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x355ca4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_355ca8:
    // 0x355ca8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x355ca8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_355cac:
    // 0x355cac: 0x3e00008  jr          $ra
label_355cb0:
    if (ctx->pc == 0x355CB0u) {
        ctx->pc = 0x355CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355CACu;
        // 0x355cb0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355CB4u;
        goto label_fallthrough_0x355cac;
    }
    ctx->pc = 0x355CACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x355CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355CACu;
        // 0x355cb0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x355CACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x355cac:
    ctx->pc = 0x355CB4u;
}
