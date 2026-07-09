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

// Function: FUN_003ace00
// Address: 0x3ace00 - 0x3aceb0
void FUN_003ace00_0x3ace00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ace00_0x3ace00");
#endif

    switch (ctx->pc) {
        case 0x3ace00u: goto label_3ace00;
        case 0x3ace04u: goto label_3ace04;
        case 0x3ace08u: goto label_3ace08;
        case 0x3ace0cu: goto label_3ace0c;
        case 0x3ace10u: goto label_3ace10;
        case 0x3ace14u: goto label_3ace14;
        case 0x3ace18u: goto label_3ace18;
        case 0x3ace1cu: goto label_3ace1c;
        case 0x3ace20u: goto label_3ace20;
        case 0x3ace24u: goto label_3ace24;
        case 0x3ace28u: goto label_3ace28;
        case 0x3ace2cu: goto label_3ace2c;
        case 0x3ace30u: goto label_3ace30;
        case 0x3ace34u: goto label_3ace34;
        case 0x3ace38u: goto label_3ace38;
        case 0x3ace3cu: goto label_3ace3c;
        case 0x3ace40u: goto label_3ace40;
        case 0x3ace44u: goto label_3ace44;
        case 0x3ace48u: goto label_3ace48;
        case 0x3ace4cu: goto label_3ace4c;
        case 0x3ace50u: goto label_3ace50;
        case 0x3ace54u: goto label_3ace54;
        case 0x3ace58u: goto label_3ace58;
        case 0x3ace5cu: goto label_3ace5c;
        case 0x3ace60u: goto label_3ace60;
        case 0x3ace64u: goto label_3ace64;
        case 0x3ace68u: goto label_3ace68;
        case 0x3ace6cu: goto label_3ace6c;
        case 0x3ace70u: goto label_3ace70;
        case 0x3ace74u: goto label_3ace74;
        case 0x3ace78u: goto label_3ace78;
        case 0x3ace7cu: goto label_3ace7c;
        case 0x3ace80u: goto label_3ace80;
        case 0x3ace84u: goto label_3ace84;
        case 0x3ace88u: goto label_3ace88;
        case 0x3ace8cu: goto label_3ace8c;
        case 0x3ace90u: goto label_3ace90;
        case 0x3ace94u: goto label_3ace94;
        case 0x3ace98u: goto label_3ace98;
        case 0x3ace9cu: goto label_3ace9c;
        case 0x3acea0u: goto label_3acea0;
        case 0x3acea4u: goto label_3acea4;
        case 0x3acea8u: goto label_3acea8;
        case 0x3aceacu: goto label_3aceac;
        default: break;
    }

    ctx->pc = 0x3ace00u;

label_3ace00:
    // 0x3ace00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ace00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3ace04:
    // 0x3ace04: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ace04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3ace08:
    // 0x3ace08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ace08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ace0c:
    // 0x3ace0c: 0xc0eb5ac  jal         func_3AD6B0
label_3ace10:
    if (ctx->pc == 0x3ACE10u) {
        ctx->pc = 0x3ACE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACE0Cu;
        // 0x3ace10: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ACE14u;
        goto label_3ace14;
    }
    ctx->pc = 0x3ACE0Cu;
    SET_GPR_U32(ctx, 31, 0x3ACE14u);
    ctx->pc = 0x3ACE10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ACE0Cu;
    // 0x3ace10: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AD6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AD6B0u, 0x3ACE0Cu, 0x3ACE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ACE14u;
label_3ace14:
    // 0x3ace14: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3ace14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3ace18:
    // 0x3ace18: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3ace18u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3ace1c:
    // 0x3ace1c: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x3ace1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3ace20:
    // 0x3ace20: 0xa0f809  jalr        $a1
label_3ace24:
    if (ctx->pc == 0x3ACE24u) {
        ctx->pc = 0x3ACE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACE20u;
        // 0x3ace24: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ACE28u;
        goto label_3ace28;
    }
    ctx->pc = 0x3ACE20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3ACE28u);
        ctx->pc = 0x3ACE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACE20u;
        // 0x3ace24: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ACE20u, 0x3ACE28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3ACE28u;
label_3ace28:
    // 0x3ace28: 0xc0eb51a  jal         func_3AD468
label_3ace2c:
    if (ctx->pc == 0x3ACE2Cu) {
        ctx->pc = 0x3ACE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACE28u;
        // 0x3ace2c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ACE30u;
        goto label_3ace30;
    }
    ctx->pc = 0x3ACE28u;
    SET_GPR_U32(ctx, 31, 0x3ACE30u);
    ctx->pc = 0x3ACE2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ACE28u;
    // 0x3ace2c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AD468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AD468u, 0x3ACE28u, 0x3ACE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ACE30u;
label_3ace30:
    // 0x3ace30: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
label_3ace34:
    if (ctx->pc == 0x3ACE34u) {
        ctx->pc = 0x3ACE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACE30u;
        // 0x3ace34: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ACE38u;
        goto label_3ace38;
    }
    ctx->pc = 0x3ACE30u;
    {
        const bool branch_taken_0x3ace30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ACE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACE30u;
        // 0x3ace34: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ace30) {
            ctx->pc = 0x3ACEA0u;
            goto label_3acea0;
        }
    }
    ctx->pc = 0x3ACE38u;
label_3ace38:
    // 0x3ace38: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x3ace38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_3ace3c:
    // 0x3ace3c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3ace3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ace40:
    // 0x3ace40: 0xc117104  jal         func_45C410
label_3ace44:
    if (ctx->pc == 0x3ACE44u) {
        ctx->pc = 0x3ACE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACE40u;
        // 0x3ace44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ACE48u;
        goto label_3ace48;
    }
    ctx->pc = 0x3ACE40u;
    SET_GPR_U32(ctx, 31, 0x3ACE48u);
    ctx->pc = 0x3ACE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ACE40u;
    // 0x3ace44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x3ACE40u, 0x3ACE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ACE48u;
label_3ace48:
    // 0x3ace48: 0xc0df54c  jal         func_37D530
label_3ace4c:
    if (ctx->pc == 0x3ACE4Cu) {
        ctx->pc = 0x3ACE50u;
        goto label_3ace50;
    }
    ctx->pc = 0x3ACE48u;
    SET_GPR_U32(ctx, 31, 0x3ACE50u);
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x3ACE48u, 0x3ACE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ACE50u;
label_3ace50:
    // 0x3ace50: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3ace50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3ace54:
    // 0x3ace54: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3ace54u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3ace58:
    // 0x3ace58: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x3ace58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3ace5c:
    // 0x3ace5c: 0xa0f809  jalr        $a1
label_3ace60:
    if (ctx->pc == 0x3ACE60u) {
        ctx->pc = 0x3ACE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACE5Cu;
        // 0x3ace60: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ACE64u;
        goto label_3ace64;
    }
    ctx->pc = 0x3ACE5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3ACE64u);
        ctx->pc = 0x3ACE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACE5Cu;
        // 0x3ace60: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ACE5Cu, 0x3ACE64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3ACE64u;
label_3ace64:
    // 0x3ace64: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3ace64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3ace68:
    // 0x3ace68: 0x8f8530a4  lw          $a1, 0x30A4($gp)
    ctx->pc = 0x3ace68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12452)));
label_3ace6c:
    // 0x3ace6c: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3ace6cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3ace70:
    // 0x3ace70: 0x8c660024  lw          $a2, 0x24($v1)
    ctx->pc = 0x3ace70u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3ace74:
    // 0x3ace74: 0xc0f809  jalr        $a2
label_3ace78:
    if (ctx->pc == 0x3ACE78u) {
        ctx->pc = 0x3ACE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACE74u;
        // 0x3ace78: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ACE7Cu;
        goto label_3ace7c;
    }
    ctx->pc = 0x3ACE74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3ACE7Cu);
        ctx->pc = 0x3ACE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACE74u;
        // 0x3ace78: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ACE74u, 0x3ACE7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3ACE7Cu;
label_3ace7c:
    // 0x3ace7c: 0x3c080018  lui         $t0, 0x18
    ctx->pc = 0x3ace7cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)24 << 16));
label_3ace80:
    // 0x3ace80: 0x3c090018  lui         $t1, 0x18
    ctx->pc = 0x3ace80u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)24 << 16));
label_3ace84:
    // 0x3ace84: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3ace84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ace88:
    // 0x3ace88: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3ace88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3ace8c:
    // 0x3ace8c: 0x250873a8  addiu       $t0, $t0, 0x73A8
    ctx->pc = 0x3ace8cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 29608));
label_3ace90:
    // 0x3ace90: 0x252973b8  addiu       $t1, $t1, 0x73B8
    ctx->pc = 0x3ace90u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 29624));
label_3ace94:
    // 0x3ace94: 0x24061770  addiu       $a2, $zero, 0x1770
    ctx->pc = 0x3ace94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6000));
label_3ace98:
    // 0x3ace98: 0xc0dfd8e  jal         func_37F638
label_3ace9c:
    if (ctx->pc == 0x3ACE9Cu) {
        ctx->pc = 0x3ACE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACE98u;
        // 0x3ace9c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ACEA0u;
        goto label_3acea0;
    }
    ctx->pc = 0x3ACE98u;
    SET_GPR_U32(ctx, 31, 0x3ACEA0u);
    ctx->pc = 0x3ACE9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ACE98u;
    // 0x3ace9c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37F638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37F638u, 0x3ACE98u, 0x3ACEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ACEA0u;
label_3acea0:
    // 0x3acea0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3acea0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3acea4:
    // 0x3acea4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3acea4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3acea8:
    // 0x3acea8: 0x3e00008  jr          $ra
label_3aceac:
    if (ctx->pc == 0x3ACEACu) {
        ctx->pc = 0x3ACEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACEA8u;
        // 0x3aceac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ACEB0u;
        goto label_fallthrough_0x3acea8;
    }
    ctx->pc = 0x3ACEA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3ACEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACEA8u;
        // 0x3aceac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ACEA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3acea8:
    ctx->pc = 0x3ACEB0u;
}
