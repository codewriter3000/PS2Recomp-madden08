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

// Function: FUN_00353a40
// Address: 0x353a40 - 0x353aec
void FUN_00353a40_0x353a40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00353a40_0x353a40");
#endif

    switch (ctx->pc) {
        case 0x353a40u: goto label_353a40;
        case 0x353a44u: goto label_353a44;
        case 0x353a48u: goto label_353a48;
        case 0x353a4cu: goto label_353a4c;
        case 0x353a50u: goto label_353a50;
        case 0x353a54u: goto label_353a54;
        case 0x353a58u: goto label_353a58;
        case 0x353a5cu: goto label_353a5c;
        case 0x353a60u: goto label_353a60;
        case 0x353a64u: goto label_353a64;
        case 0x353a68u: goto label_353a68;
        case 0x353a6cu: goto label_353a6c;
        case 0x353a70u: goto label_353a70;
        case 0x353a74u: goto label_353a74;
        case 0x353a78u: goto label_353a78;
        case 0x353a7cu: goto label_353a7c;
        case 0x353a80u: goto label_353a80;
        case 0x353a84u: goto label_353a84;
        case 0x353a88u: goto label_353a88;
        case 0x353a8cu: goto label_353a8c;
        case 0x353a90u: goto label_353a90;
        case 0x353a94u: goto label_353a94;
        case 0x353a98u: goto label_353a98;
        case 0x353a9cu: goto label_353a9c;
        case 0x353aa0u: goto label_353aa0;
        case 0x353aa4u: goto label_353aa4;
        case 0x353aa8u: goto label_353aa8;
        case 0x353aacu: goto label_353aac;
        case 0x353ab0u: goto label_353ab0;
        case 0x353ab4u: goto label_353ab4;
        case 0x353ab8u: goto label_353ab8;
        case 0x353abcu: goto label_353abc;
        case 0x353ac0u: goto label_353ac0;
        case 0x353ac4u: goto label_353ac4;
        case 0x353ac8u: goto label_353ac8;
        case 0x353accu: goto label_353acc;
        case 0x353ad0u: goto label_353ad0;
        case 0x353ad4u: goto label_353ad4;
        case 0x353ad8u: goto label_353ad8;
        case 0x353adcu: goto label_353adc;
        case 0x353ae0u: goto label_353ae0;
        case 0x353ae4u: goto label_353ae4;
        case 0x353ae8u: goto label_353ae8;
        default: break;
    }

    ctx->pc = 0x353a40u;

label_353a40:
    // 0x353a40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x353a40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_353a44:
    // 0x353a44: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x353a44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_353a48:
    // 0x353a48: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x353a48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_353a4c:
    // 0x353a4c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x353a4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_353a50:
    // 0x353a50: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x353a50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_353a54:
    // 0x353a54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x353a54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_353a58:
    // 0x353a58: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x353a58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_353a5c:
    // 0x353a5c: 0x10620019  beq         $v1, $v0, . + 4 + (0x19 << 2)
label_353a60:
    if (ctx->pc == 0x353A60u) {
        ctx->pc = 0x353A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353A5Cu;
        // 0x353a60: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353A64u;
        goto label_353a64;
    }
    ctx->pc = 0x353A5Cu;
    {
        const bool branch_taken_0x353a5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x353A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353A5Cu;
        // 0x353a60: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x353a5c) {
            ctx->pc = 0x353AC4u;
            goto label_353ac4;
        }
    }
    ctx->pc = 0x353A64u;
label_353a64:
    // 0x353a64: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x353a64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
label_353a68:
    // 0x353a68: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_353a6c:
    if (ctx->pc == 0x353A6Cu) {
        ctx->pc = 0x353A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353A68u;
        // 0x353a6c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353A70u;
        goto label_353a70;
    }
    ctx->pc = 0x353A68u;
    {
        const bool branch_taken_0x353a68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x353a68) {
            ctx->pc = 0x353A6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x353A68u;
            // 0x353a6c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x353A80u;
            goto label_353a80;
        }
    }
    ctx->pc = 0x353A70u;
label_353a70:
    // 0x353a70: 0x50600014  beql        $v1, $zero, . + 4 + (0x14 << 2)
label_353a74:
    if (ctx->pc == 0x353A74u) {
        ctx->pc = 0x353A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353A70u;
        // 0x353a74: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353A78u;
        goto label_353a78;
    }
    ctx->pc = 0x353A70u;
    {
        const bool branch_taken_0x353a70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x353a70) {
            ctx->pc = 0x353A74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x353A70u;
            // 0x353a74: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x353AC4u;
            goto label_353ac4;
        }
    }
    ctx->pc = 0x353A78u;
label_353a78:
    // 0x353a78: 0x10000012  b           . + 4 + (0x12 << 2)
label_353a7c:
    if (ctx->pc == 0x353A7Cu) {
        ctx->pc = 0x353A80u;
        goto label_353a80;
    }
    ctx->pc = 0x353A78u;
    {
        const bool branch_taken_0x353a78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x353a78) {
            ctx->pc = 0x353AC4u;
            goto label_353ac4;
        }
    }
    ctx->pc = 0x353A80u;
label_353a80:
    // 0x353a80: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
label_353a84:
    if (ctx->pc == 0x353A84u) {
        ctx->pc = 0x353A88u;
        goto label_353a88;
    }
    ctx->pc = 0x353A80u;
    {
        const bool branch_taken_0x353a80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x353a80) {
            ctx->pc = 0x353AC4u;
            goto label_353ac4;
        }
    }
    ctx->pc = 0x353A88u;
label_353a88:
    // 0x353a88: 0xc115ad6  jal         func_456B58
label_353a8c:
    if (ctx->pc == 0x353A8Cu) {
        ctx->pc = 0x353A90u;
        goto label_353a90;
    }
    ctx->pc = 0x353A88u;
    SET_GPR_U32(ctx, 31, 0x353A90u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x353A88u, 0x353A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353A90u;
label_353a90:
    // 0x353a90: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x353a90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_353a94:
    // 0x353a94: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x353a94u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_353a98:
    // 0x353a98: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x353a98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_353a9c:
    // 0x353a9c: 0xa0f809  jalr        $a1
label_353aa0:
    if (ctx->pc == 0x353AA0u) {
        ctx->pc = 0x353AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353A9Cu;
        // 0x353aa0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353AA4u;
        goto label_353aa4;
    }
    ctx->pc = 0x353A9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x353AA4u);
        ctx->pc = 0x353AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353A9Cu;
        // 0x353aa0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x353A9Cu, 0x353AA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x353AA4u;
label_353aa4:
    // 0x353aa4: 0x8e07000c  lw          $a3, 0xC($s0)
    ctx->pc = 0x353aa4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_353aa8:
    // 0x353aa8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x353aa8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_353aac:
    // 0x353aac: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x353aacu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_353ab0:
    // 0x353ab0: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x353ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_353ab4:
    // 0x353ab4: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x353ab4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_353ab8:
    // 0x353ab8: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x353ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_353abc:
    // 0x353abc: 0x60f809  jalr        $v1
label_353ac0:
    if (ctx->pc == 0x353AC0u) {
        ctx->pc = 0x353AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353ABCu;
        // 0x353ac0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353AC4u;
        goto label_353ac4;
    }
    ctx->pc = 0x353ABCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x353AC4u);
        ctx->pc = 0x353AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353ABCu;
        // 0x353ac0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x353ABCu, 0x353AC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x353AC4u;
label_353ac4:
    // 0x353ac4: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
label_353ac8:
    if (ctx->pc == 0x353AC8u) {
        ctx->pc = 0x353AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353AC4u;
        // 0x353ac8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353ACCu;
        goto label_353acc;
    }
    ctx->pc = 0x353AC4u;
    {
        const bool branch_taken_0x353ac4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x353AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353AC4u;
        // 0x353ac8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x353ac4) {
            ctx->pc = 0x353AD8u;
            goto label_353ad8;
        }
    }
    ctx->pc = 0x353ACCu;
label_353acc:
    // 0x353acc: 0xc115d3c  jal         func_4574F0
label_353ad0:
    if (ctx->pc == 0x353AD0u) {
        ctx->pc = 0x353AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353ACCu;
        // 0x353ad0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353AD4u;
        goto label_353ad4;
    }
    ctx->pc = 0x353ACCu;
    SET_GPR_U32(ctx, 31, 0x353AD4u);
    ctx->pc = 0x353AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353ACCu;
    // 0x353ad0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x353ACCu, 0x353AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353AD4u;
label_353ad4:
    // 0x353ad4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x353ad4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_353ad8:
    // 0x353ad8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x353ad8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_353adc:
    // 0x353adc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x353adcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_353ae0:
    // 0x353ae0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x353ae0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_353ae4:
    // 0x353ae4: 0x3e00008  jr          $ra
label_353ae8:
    if (ctx->pc == 0x353AE8u) {
        ctx->pc = 0x353AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353AE4u;
        // 0x353ae8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353AECu;
        goto label_fallthrough_0x353ae4;
    }
    ctx->pc = 0x353AE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x353AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353AE4u;
        // 0x353ae8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x353AE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x353ae4:
    ctx->pc = 0x353AECu;
}
