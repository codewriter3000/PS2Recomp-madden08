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

// Function: sub_007BBE20
// Address: 0x7bbe20 - 0x7bbeb8
void sub_007BBE20_0x7bbe20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007BBE20_0x7bbe20");
#endif

    switch (ctx->pc) {
        case 0x7bbe20u: goto label_7bbe20;
        case 0x7bbe24u: goto label_7bbe24;
        case 0x7bbe28u: goto label_7bbe28;
        case 0x7bbe2cu: goto label_7bbe2c;
        case 0x7bbe30u: goto label_7bbe30;
        case 0x7bbe34u: goto label_7bbe34;
        case 0x7bbe38u: goto label_7bbe38;
        case 0x7bbe3cu: goto label_7bbe3c;
        case 0x7bbe40u: goto label_7bbe40;
        case 0x7bbe44u: goto label_7bbe44;
        case 0x7bbe48u: goto label_7bbe48;
        case 0x7bbe4cu: goto label_7bbe4c;
        case 0x7bbe50u: goto label_7bbe50;
        case 0x7bbe54u: goto label_7bbe54;
        case 0x7bbe58u: goto label_7bbe58;
        case 0x7bbe5cu: goto label_7bbe5c;
        case 0x7bbe60u: goto label_7bbe60;
        case 0x7bbe64u: goto label_7bbe64;
        case 0x7bbe68u: goto label_7bbe68;
        case 0x7bbe6cu: goto label_7bbe6c;
        case 0x7bbe70u: goto label_7bbe70;
        case 0x7bbe74u: goto label_7bbe74;
        case 0x7bbe78u: goto label_7bbe78;
        case 0x7bbe7cu: goto label_7bbe7c;
        case 0x7bbe80u: goto label_7bbe80;
        case 0x7bbe84u: goto label_7bbe84;
        case 0x7bbe88u: goto label_7bbe88;
        case 0x7bbe8cu: goto label_7bbe8c;
        case 0x7bbe90u: goto label_7bbe90;
        case 0x7bbe94u: goto label_7bbe94;
        case 0x7bbe98u: goto label_7bbe98;
        case 0x7bbe9cu: goto label_7bbe9c;
        case 0x7bbea0u: goto label_7bbea0;
        case 0x7bbea4u: goto label_7bbea4;
        case 0x7bbea8u: goto label_7bbea8;
        case 0x7bbeacu: goto label_7bbeac;
        case 0x7bbeb0u: goto label_7bbeb0;
        case 0x7bbeb4u: goto label_7bbeb4;
        default: break;
    }

    ctx->pc = 0x7bbe20u;

label_7bbe20:
    // 0x7bbe20: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7bbe20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_7bbe24:
    // 0x7bbe24: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7bbe24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_7bbe28:
    // 0x7bbe28: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7bbe28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_7bbe2c:
    // 0x7bbe2c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7bbe2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7bbe30:
    // 0x7bbe30: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7bbe30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_7bbe34:
    // 0x7bbe34: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7bbe34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7bbe38:
    // 0x7bbe38: 0x30d200ff  andi        $s2, $a2, 0xFF
    ctx->pc = 0x7bbe38u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_7bbe3c:
    // 0x7bbe3c: 0x12400007  beqz        $s2, . + 4 + (0x7 << 2)
label_7bbe40:
    if (ctx->pc == 0x7BBE40u) {
        ctx->pc = 0x7BBE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BBE3Cu;
        // 0x7bbe40: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BBE44u;
        goto label_7bbe44;
    }
    ctx->pc = 0x7BBE3Cu;
    {
        const bool branch_taken_0x7bbe3c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BBE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BBE3Cu;
        // 0x7bbe40: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bbe3c) {
            ctx->pc = 0x7BBE5Cu;
            goto label_7bbe5c;
        }
    }
    ctx->pc = 0x7BBE44u;
label_7bbe44:
    // 0x7bbe44: 0xc1eefae  jal         func_7BBEB8
label_7bbe48:
    if (ctx->pc == 0x7BBE48u) {
        ctx->pc = 0x7BBE4Cu;
        goto label_7bbe4c;
    }
    ctx->pc = 0x7BBE44u;
    SET_GPR_U32(ctx, 31, 0x7BBE4Cu);
    ctx->pc = 0x7BBEB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEB8u, 0x7BBE44u, 0x7BBE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BBE4Cu;
label_7bbe4c:
    // 0x7bbe4c: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x7bbe4cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
label_7bbe50:
    // 0x7bbe50: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7bbe50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7bbe54:
    // 0x7bbe54: 0xc1f1f04  jal         func_7C7C10
label_7bbe58:
    if (ctx->pc == 0x7BBE58u) {
        ctx->pc = 0x7BBE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BBE54u;
        // 0x7bbe58: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BBE5Cu;
        goto label_7bbe5c;
    }
    ctx->pc = 0x7BBE54u;
    SET_GPR_U32(ctx, 31, 0x7BBE5Cu);
    ctx->pc = 0x7BBE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BBE54u;
    // 0x7bbe58: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7C10u, 0x7BBE54u, 0x7BBE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BBE5Cu;
label_7bbe5c:
    // 0x7bbe5c: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x7bbe5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_7bbe60:
    // 0x7bbe60: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x7bbe60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7bbe64:
    // 0x7bbe64: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x7bbe64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_7bbe68:
    // 0x7bbe68: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x7bbe68u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_7bbe6c:
    // 0x7bbe6c: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x7bbe6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_7bbe70:
    // 0x7bbe70: 0x40f809  jalr        $v0
label_7bbe74:
    if (ctx->pc == 0x7BBE74u) {
        ctx->pc = 0x7BBE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BBE70u;
        // 0x7bbe74: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BBE78u;
        goto label_7bbe78;
    }
    ctx->pc = 0x7BBE70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7BBE78u);
        ctx->pc = 0x7BBE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BBE70u;
        // 0x7bbe74: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BBE70u, 0x7BBE78u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7BBE78u;
label_7bbe78:
    // 0x7bbe78: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
label_7bbe7c:
    if (ctx->pc == 0x7BBE7Cu) {
        ctx->pc = 0x7BBE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BBE78u;
        // 0x7bbe7c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BBE80u;
        goto label_7bbe80;
    }
    ctx->pc = 0x7BBE78u;
    {
        const bool branch_taken_0x7bbe78 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BBE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BBE78u;
        // 0x7bbe7c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bbe78) {
            ctx->pc = 0x7BBE90u;
            goto label_7bbe90;
        }
    }
    ctx->pc = 0x7BBE80u;
label_7bbe80:
    // 0x7bbe80: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x7bbe80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
label_7bbe84:
    // 0x7bbe84: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7bbe84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7bbe88:
    // 0x7bbe88: 0xc1f1f04  jal         func_7C7C10
label_7bbe8c:
    if (ctx->pc == 0x7BBE8Cu) {
        ctx->pc = 0x7BBE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BBE88u;
        // 0x7bbe8c: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BBE90u;
        goto label_7bbe90;
    }
    ctx->pc = 0x7BBE88u;
    SET_GPR_U32(ctx, 31, 0x7BBE90u);
    ctx->pc = 0x7BBE8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BBE88u;
    // 0x7bbe8c: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7C10u, 0x7BBE88u, 0x7BBE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BBE90u;
label_7bbe90:
    // 0x7bbe90: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7bbe90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7bbe94:
    // 0x7bbe94: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7bbe94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7bbe98:
    // 0x7bbe98: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7bbe98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7bbe9c:
    // 0x7bbe9c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7bbe9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7bbea0:
    // 0x7bbea0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7bbea0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7bbea4:
    // 0x7bbea4: 0x3e00008  jr          $ra
label_7bbea8:
    if (ctx->pc == 0x7BBEA8u) {
        ctx->pc = 0x7BBEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BBEA4u;
        // 0x7bbea8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BBEACu;
        goto label_7bbeac;
    }
    ctx->pc = 0x7BBEA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BBEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BBEA4u;
        // 0x7bbea8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BBEA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BBEACu;
label_7bbeac:
    // 0x7bbeac: 0x0  nop
    ctx->pc = 0x7bbeacu;
    // NOP
label_7bbeb0:
    // 0x7bbeb0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7bbeb0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7bbeb4:
    // 0x7bbeb4: 0x0  nop
    ctx->pc = 0x7bbeb4u;
    // NOP
}
