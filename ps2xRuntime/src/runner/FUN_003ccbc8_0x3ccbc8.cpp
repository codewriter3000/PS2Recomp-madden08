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

// Function: FUN_003ccbc8
// Address: 0x3ccbc8 - 0x3ccc80
void FUN_003ccbc8_0x3ccbc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ccbc8_0x3ccbc8");
#endif

    switch (ctx->pc) {
        case 0x3ccbc8u: goto label_3ccbc8;
        case 0x3ccbccu: goto label_3ccbcc;
        case 0x3ccbd0u: goto label_3ccbd0;
        case 0x3ccbd4u: goto label_3ccbd4;
        case 0x3ccbd8u: goto label_3ccbd8;
        case 0x3ccbdcu: goto label_3ccbdc;
        case 0x3ccbe0u: goto label_3ccbe0;
        case 0x3ccbe4u: goto label_3ccbe4;
        case 0x3ccbe8u: goto label_3ccbe8;
        case 0x3ccbecu: goto label_3ccbec;
        case 0x3ccbf0u: goto label_3ccbf0;
        case 0x3ccbf4u: goto label_3ccbf4;
        case 0x3ccbf8u: goto label_3ccbf8;
        case 0x3ccbfcu: goto label_3ccbfc;
        case 0x3ccc00u: goto label_3ccc00;
        case 0x3ccc04u: goto label_3ccc04;
        case 0x3ccc08u: goto label_3ccc08;
        case 0x3ccc0cu: goto label_3ccc0c;
        case 0x3ccc10u: goto label_3ccc10;
        case 0x3ccc14u: goto label_3ccc14;
        case 0x3ccc18u: goto label_3ccc18;
        case 0x3ccc1cu: goto label_3ccc1c;
        case 0x3ccc20u: goto label_3ccc20;
        case 0x3ccc24u: goto label_3ccc24;
        case 0x3ccc28u: goto label_3ccc28;
        case 0x3ccc2cu: goto label_3ccc2c;
        case 0x3ccc30u: goto label_3ccc30;
        case 0x3ccc34u: goto label_3ccc34;
        case 0x3ccc38u: goto label_3ccc38;
        case 0x3ccc3cu: goto label_3ccc3c;
        case 0x3ccc40u: goto label_3ccc40;
        case 0x3ccc44u: goto label_3ccc44;
        case 0x3ccc48u: goto label_3ccc48;
        case 0x3ccc4cu: goto label_3ccc4c;
        case 0x3ccc50u: goto label_3ccc50;
        case 0x3ccc54u: goto label_3ccc54;
        case 0x3ccc58u: goto label_3ccc58;
        case 0x3ccc5cu: goto label_3ccc5c;
        case 0x3ccc60u: goto label_3ccc60;
        case 0x3ccc64u: goto label_3ccc64;
        case 0x3ccc68u: goto label_3ccc68;
        case 0x3ccc6cu: goto label_3ccc6c;
        case 0x3ccc70u: goto label_3ccc70;
        case 0x3ccc74u: goto label_3ccc74;
        case 0x3ccc78u: goto label_3ccc78;
        case 0x3ccc7cu: goto label_3ccc7c;
        default: break;
    }

    ctx->pc = 0x3ccbc8u;

label_3ccbc8:
    // 0x3ccbc8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3ccbc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3ccbcc:
    // 0x3ccbcc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3ccbccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3ccbd0:
    // 0x3ccbd0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3ccbd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3ccbd4:
    // 0x3ccbd4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3ccbd4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3ccbd8:
    // 0x3ccbd8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3ccbd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3ccbdc:
    // 0x3ccbdc: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3ccbdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_3ccbe0:
    // 0x3ccbe0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ccbe0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ccbe4:
    // 0x3ccbe4: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x3ccbe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_3ccbe8:
    // 0x3ccbe8: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
label_3ccbec:
    if (ctx->pc == 0x3CCBECu) {
        ctx->pc = 0x3CCBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCBE8u;
        // 0x3ccbec: 0x8ca30004  lw          $v1, 0x4($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CCBF0u;
        goto label_3ccbf0;
    }
    ctx->pc = 0x3CCBE8u;
    {
        const bool branch_taken_0x3ccbe8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3ccbe8) {
            ctx->pc = 0x3CCBECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3CCBE8u;
            // 0x3ccbec: 0x8ca30004  lw          $v1, 0x4($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3CCC00u;
            goto label_3ccc00;
        }
    }
    ctx->pc = 0x3CCBF0u;
label_3ccbf0:
    // 0x3ccbf0: 0x1000001c  b           . + 4 + (0x1C << 2)
label_3ccbf4:
    if (ctx->pc == 0x3CCBF4u) {
        ctx->pc = 0x3CCBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCBF0u;
        // 0x3ccbf4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CCBF8u;
        goto label_3ccbf8;
    }
    ctx->pc = 0x3CCBF0u;
    {
        const bool branch_taken_0x3ccbf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CCBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCBF0u;
        // 0x3ccbf4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ccbf0) {
            ctx->pc = 0x3CCC64u;
            goto label_3ccc64;
        }
    }
    ctx->pc = 0x3CCBF8u;
label_3ccbf8:
    // 0x3ccbf8: 0x1000001a  b           . + 4 + (0x1A << 2)
label_3ccbfc:
    if (ctx->pc == 0x3CCBFCu) {
        ctx->pc = 0x3CCBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCBF8u;
        // 0x3ccbfc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CCC00u;
        goto label_3ccc00;
    }
    ctx->pc = 0x3CCBF8u;
    {
        const bool branch_taken_0x3ccbf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CCBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCBF8u;
        // 0x3ccbfc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ccbf8) {
            ctx->pc = 0x3CCC64u;
            goto label_3ccc64;
        }
    }
    ctx->pc = 0x3CCC00u;
label_3ccc00:
    // 0x3ccc00: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x3ccc00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ccc04:
    // 0x3ccc04: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3ccc04u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3ccc08:
    // 0x3ccc08: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3ccc08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3ccc0c:
    // 0x3ccc0c: 0x40f809  jalr        $v0
label_3ccc10:
    if (ctx->pc == 0x3CCC10u) {
        ctx->pc = 0x3CCC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCC0Cu;
        // 0x3ccc10: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CCC14u;
        goto label_3ccc14;
    }
    ctx->pc = 0x3CCC0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3CCC14u);
        ctx->pc = 0x3CCC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCC0Cu;
        // 0x3ccc10: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CCC0Cu, 0x3CCC14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CCC14u;
label_3ccc14:
    // 0x3ccc14: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3ccc14u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ccc18:
    // 0x3ccc18: 0xc0f3244  jal         func_3CC910
label_3ccc1c:
    if (ctx->pc == 0x3CCC1Cu) {
        ctx->pc = 0x3CCC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCC18u;
        // 0x3ccc1c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CCC20u;
        goto label_3ccc20;
    }
    ctx->pc = 0x3CCC18u;
    SET_GPR_U32(ctx, 31, 0x3CCC20u);
    ctx->pc = 0x3CCC1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CCC18u;
    // 0x3ccc1c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CC910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CC910u, 0x3CCC18u, 0x3CCC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CCC20u;
label_3ccc20:
    // 0x3ccc20: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3ccc20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ccc24:
    // 0x3ccc24: 0x1220000f  beqz        $s1, . + 4 + (0xF << 2)
label_3ccc28:
    if (ctx->pc == 0x3CCC28u) {
        ctx->pc = 0x3CCC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCC24u;
        // 0x3ccc28: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CCC2Cu;
        goto label_3ccc2c;
    }
    ctx->pc = 0x3CCC24u;
    {
        const bool branch_taken_0x3ccc24 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CCC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCC24u;
        // 0x3ccc28: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ccc24) {
            ctx->pc = 0x3CCC64u;
            goto label_3ccc64;
        }
    }
    ctx->pc = 0x3CCC2Cu;
label_3ccc2c:
    // 0x3ccc2c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3ccc2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3ccc30:
    // 0x3ccc30: 0xc0f31e0  jal         func_3CC780
label_3ccc34:
    if (ctx->pc == 0x3CCC34u) {
        ctx->pc = 0x3CCC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCC30u;
        // 0x3ccc34: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CCC38u;
        goto label_3ccc38;
    }
    ctx->pc = 0x3CCC30u;
    SET_GPR_U32(ctx, 31, 0x3CCC38u);
    ctx->pc = 0x3CCC34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CCC30u;
    // 0x3ccc34: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CC780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CC780u, 0x3CCC30u, 0x3CCC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CCC38u;
label_3ccc38:
    // 0x3ccc38: 0xc0f371c  jal         func_3CDC70
label_3ccc3c:
    if (ctx->pc == 0x3CCC3Cu) {
        ctx->pc = 0x3CCC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCC38u;
        // 0x3ccc3c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CCC40u;
        goto label_3ccc40;
    }
    ctx->pc = 0x3CCC38u;
    SET_GPR_U32(ctx, 31, 0x3CCC40u);
    ctx->pc = 0x3CCC3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CCC38u;
    // 0x3ccc3c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CDC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CDC70u, 0x3CCC38u, 0x3CCC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CCC40u;
label_3ccc40:
    // 0x3ccc40: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3ccc40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ccc44:
    // 0x3ccc44: 0xc0d9d72  jal         func_3675C8
label_3ccc48:
    if (ctx->pc == 0x3CCC48u) {
        ctx->pc = 0x3CCC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCC44u;
        // 0x3ccc48: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CCC4Cu;
        goto label_3ccc4c;
    }
    ctx->pc = 0x3CCC44u;
    SET_GPR_U32(ctx, 31, 0x3CCC4Cu);
    ctx->pc = 0x3CCC48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CCC44u;
    // 0x3ccc48: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3675C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3675C8u, 0x3CCC44u, 0x3CCC4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CCC4Cu;
label_3ccc4c:
    // 0x3ccc4c: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
label_3ccc50:
    if (ctx->pc == 0x3CCC50u) {
        ctx->pc = 0x3CCC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCC4Cu;
        // 0x3ccc50: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CCC54u;
        goto label_3ccc54;
    }
    ctx->pc = 0x3CCC4Cu;
    {
        const bool branch_taken_0x3ccc4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3CCC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCC4Cu;
        // 0x3ccc50: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ccc4c) {
            ctx->pc = 0x3CCBF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3ccbf8;
        }
    }
    ctx->pc = 0x3CCC54u;
label_3ccc54:
    // 0x3ccc54: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x3ccc54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_3ccc58:
    // 0x3ccc58: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
label_3ccc5c:
    if (ctx->pc == 0x3CCC5Cu) {
        ctx->pc = 0x3CCC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCC58u;
        // 0x3ccc5c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CCC60u;
        goto label_3ccc60;
    }
    ctx->pc = 0x3CCC58u;
    {
        const bool branch_taken_0x3ccc58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3CCC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCC58u;
        // 0x3ccc5c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ccc58) {
            ctx->pc = 0x3CCC30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3ccc30;
        }
    }
    ctx->pc = 0x3CCC60u;
label_3ccc60:
    // 0x3ccc60: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3ccc60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ccc64:
    // 0x3ccc64: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3ccc64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3ccc68:
    // 0x3ccc68: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3ccc68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3ccc6c:
    // 0x3ccc6c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3ccc6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3ccc70:
    // 0x3ccc70: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3ccc70u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ccc74:
    // 0x3ccc74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ccc74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ccc78:
    // 0x3ccc78: 0x3e00008  jr          $ra
label_3ccc7c:
    if (ctx->pc == 0x3CCC7Cu) {
        ctx->pc = 0x3CCC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCC78u;
        // 0x3ccc7c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CCC80u;
        goto label_fallthrough_0x3ccc78;
    }
    ctx->pc = 0x3CCC78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CCC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCC78u;
        // 0x3ccc7c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CCC78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3ccc78:
    ctx->pc = 0x3CCC80u;
}
