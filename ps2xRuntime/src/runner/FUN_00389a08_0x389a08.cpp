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

// Function: FUN_00389a08
// Address: 0x389a08 - 0x389ad8
void FUN_00389a08_0x389a08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00389a08_0x389a08");
#endif

    switch (ctx->pc) {
        case 0x389a08u: goto label_389a08;
        case 0x389a0cu: goto label_389a0c;
        case 0x389a10u: goto label_389a10;
        case 0x389a14u: goto label_389a14;
        case 0x389a18u: goto label_389a18;
        case 0x389a1cu: goto label_389a1c;
        case 0x389a20u: goto label_389a20;
        case 0x389a24u: goto label_389a24;
        case 0x389a28u: goto label_389a28;
        case 0x389a2cu: goto label_389a2c;
        case 0x389a30u: goto label_389a30;
        case 0x389a34u: goto label_389a34;
        case 0x389a38u: goto label_389a38;
        case 0x389a3cu: goto label_389a3c;
        case 0x389a40u: goto label_389a40;
        case 0x389a44u: goto label_389a44;
        case 0x389a48u: goto label_389a48;
        case 0x389a4cu: goto label_389a4c;
        case 0x389a50u: goto label_389a50;
        case 0x389a54u: goto label_389a54;
        case 0x389a58u: goto label_389a58;
        case 0x389a5cu: goto label_389a5c;
        case 0x389a60u: goto label_389a60;
        case 0x389a64u: goto label_389a64;
        case 0x389a68u: goto label_389a68;
        case 0x389a6cu: goto label_389a6c;
        case 0x389a70u: goto label_389a70;
        case 0x389a74u: goto label_389a74;
        case 0x389a78u: goto label_389a78;
        case 0x389a7cu: goto label_389a7c;
        case 0x389a80u: goto label_389a80;
        case 0x389a84u: goto label_389a84;
        case 0x389a88u: goto label_389a88;
        case 0x389a8cu: goto label_389a8c;
        case 0x389a90u: goto label_389a90;
        case 0x389a94u: goto label_389a94;
        case 0x389a98u: goto label_389a98;
        case 0x389a9cu: goto label_389a9c;
        case 0x389aa0u: goto label_389aa0;
        case 0x389aa4u: goto label_389aa4;
        case 0x389aa8u: goto label_389aa8;
        case 0x389aacu: goto label_389aac;
        case 0x389ab0u: goto label_389ab0;
        case 0x389ab4u: goto label_389ab4;
        case 0x389ab8u: goto label_389ab8;
        case 0x389abcu: goto label_389abc;
        case 0x389ac0u: goto label_389ac0;
        case 0x389ac4u: goto label_389ac4;
        case 0x389ac8u: goto label_389ac8;
        case 0x389accu: goto label_389acc;
        case 0x389ad0u: goto label_389ad0;
        case 0x389ad4u: goto label_389ad4;
        default: break;
    }

    ctx->pc = 0x389a08u;

label_389a08:
    // 0x389a08: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x389a08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_389a0c:
    // 0x389a0c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x389a0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_389a10:
    // 0x389a10: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x389a10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_389a14:
    // 0x389a14: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x389a14u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_389a18:
    // 0x389a18: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x389a18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_389a1c:
    // 0x389a1c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x389a1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_389a20:
    // 0x389a20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x389a20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_389a24:
    // 0x389a24: 0xc0e26b6  jal         func_389AD8
label_389a28:
    if (ctx->pc == 0x389A28u) {
        ctx->pc = 0x389A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389A24u;
        // 0x389a28: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389A2Cu;
        goto label_389a2c;
    }
    ctx->pc = 0x389A24u;
    SET_GPR_U32(ctx, 31, 0x389A2Cu);
    ctx->pc = 0x389A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x389A24u;
    // 0x389a28: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x389AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x389AD8u, 0x389A24u, 0x389A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x389A2Cu;
label_389a2c:
    // 0x389a2c: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
label_389a30:
    if (ctx->pc == 0x389A30u) {
        ctx->pc = 0x389A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389A2Cu;
        // 0x389a30: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389A34u;
        goto label_389a34;
    }
    ctx->pc = 0x389A2Cu;
    {
        const bool branch_taken_0x389a2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x389A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389A2Cu;
        // 0x389a30: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x389a2c) {
            ctx->pc = 0x389AC0u;
            goto label_389ac0;
        }
    }
    ctx->pc = 0x389A34u;
label_389a34:
    // 0x389a34: 0x8e45004c  lw          $a1, 0x4C($s2)
    ctx->pc = 0x389a34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
label_389a38:
    // 0x389a38: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_389a3c:
    if (ctx->pc == 0x389A3Cu) {
        ctx->pc = 0x389A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389A38u;
        // 0x389a3c: 0x8e450068  lw          $a1, 0x68($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 104)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389A40u;
        goto label_389a40;
    }
    ctx->pc = 0x389A38u;
    {
        const bool branch_taken_0x389a38 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x389a38) {
            ctx->pc = 0x389A3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x389A38u;
            // 0x389a3c: 0x8e450068  lw          $a1, 0x68($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 104)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x389A58u;
            goto label_389a58;
        }
    }
    ctx->pc = 0x389A40u;
label_389a40:
    // 0x389a40: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x389a40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_389a44:
    // 0x389a44: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x389a44u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_389a48:
    // 0x389a48: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x389a48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_389a4c:
    // 0x389a4c: 0x60f809  jalr        $v1
label_389a50:
    if (ctx->pc == 0x389A50u) {
        ctx->pc = 0x389A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389A4Cu;
        // 0x389a50: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389A54u;
        goto label_389a54;
    }
    ctx->pc = 0x389A4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x389A54u);
        ctx->pc = 0x389A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389A4Cu;
        // 0x389a50: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x389A4Cu, 0x389A54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x389A54u;
label_389a54:
    // 0x389a54: 0x8e450068  lw          $a1, 0x68($s2)
    ctx->pc = 0x389a54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 104)));
label_389a58:
    // 0x389a58: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x389a58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_389a5c:
    // 0x389a5c: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x389a5cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_389a60:
    // 0x389a60: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x389a60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_389a64:
    // 0x389a64: 0x40f809  jalr        $v0
label_389a68:
    if (ctx->pc == 0x389A68u) {
        ctx->pc = 0x389A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389A64u;
        // 0x389a68: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389A6Cu;
        goto label_389a6c;
    }
    ctx->pc = 0x389A64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x389A6Cu);
        ctx->pc = 0x389A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389A64u;
        // 0x389a68: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x389A64u, 0x389A6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x389A6Cu;
label_389a6c:
    // 0x389a6c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x389a6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_389a70:
    // 0x389a70: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x389a70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_389a74:
    // 0x389a74: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x389a74u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_389a78:
    // 0x389a78: 0x86020028  lh          $v0, 0x28($s0)
    ctx->pc = 0x389a78u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 40)));
label_389a7c:
    // 0x389a7c: 0x26100028  addiu       $s0, $s0, 0x28
    ctx->pc = 0x389a7cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
label_389a80:
    // 0x389a80: 0xc0e25bc  jal         func_3896F0
label_389a84:
    if (ctx->pc == 0x389A84u) {
        ctx->pc = 0x389A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389A80u;
        // 0x389a84: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389A88u;
        goto label_389a88;
    }
    ctx->pc = 0x389A80u;
    SET_GPR_U32(ctx, 31, 0x389A88u);
    ctx->pc = 0x389A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x389A80u;
    // 0x389a84: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3896F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3896F0u, 0x389A80u, 0x389A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x389A88u;
label_389a88:
    // 0x389a88: 0x24440008  addiu       $a0, $v0, 0x8
    ctx->pc = 0x389a88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_389a8c:
    // 0x389a8c: 0xc116efa  jal         func_45BBE8
label_389a90:
    if (ctx->pc == 0x389A90u) {
        ctx->pc = 0x389A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389A8Cu;
        // 0x389a90: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389A94u;
        goto label_389a94;
    }
    ctx->pc = 0x389A8Cu;
    SET_GPR_U32(ctx, 31, 0x389A94u);
    ctx->pc = 0x389A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x389A8Cu;
    // 0x389a90: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x389A8Cu, 0x389A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x389A94u;
label_389a94:
    // 0x389a94: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x389a94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_389a98:
    // 0x389a98: 0x26460024  addiu       $a2, $s2, 0x24
    ctx->pc = 0x389a98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 36));
label_389a9c:
    // 0x389a9c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x389a9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_389aa0:
    // 0x389aa0: 0x60f809  jalr        $v1
label_389aa4:
    if (ctx->pc == 0x389AA4u) {
        ctx->pc = 0x389AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389AA0u;
        // 0x389aa4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389AA8u;
        goto label_389aa8;
    }
    ctx->pc = 0x389AA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x389AA8u);
        ctx->pc = 0x389AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389AA0u;
        // 0x389aa4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x389AA0u, 0x389AA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x389AA8u;
label_389aa8:
    // 0x389aa8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x389aa8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_389aac:
    // 0x389aac: 0x8e44004c  lw          $a0, 0x4C($s2)
    ctx->pc = 0x389aacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
label_389ab0:
    // 0x389ab0: 0xc115d5a  jal         func_457568
label_389ab4:
    if (ctx->pc == 0x389AB4u) {
        ctx->pc = 0x389AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389AB0u;
        // 0x389ab4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389AB8u;
        goto label_389ab8;
    }
    ctx->pc = 0x389AB0u;
    SET_GPR_U32(ctx, 31, 0x389AB8u);
    ctx->pc = 0x389AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x389AB0u;
    // 0x389ab4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x389AB0u, 0x389AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x389AB8u;
label_389ab8:
    // 0x389ab8: 0xae50004c  sw          $s0, 0x4C($s2)
    ctx->pc = 0x389ab8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 76), GPR_U32(ctx, 16));
label_389abc:
    // 0x389abc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x389abcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_389ac0:
    // 0x389ac0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x389ac0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_389ac4:
    // 0x389ac4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x389ac4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_389ac8:
    // 0x389ac8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x389ac8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_389acc:
    // 0x389acc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x389accu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_389ad0:
    // 0x389ad0: 0x3e00008  jr          $ra
label_389ad4:
    if (ctx->pc == 0x389AD4u) {
        ctx->pc = 0x389AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389AD0u;
        // 0x389ad4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389AD8u;
        goto label_fallthrough_0x389ad0;
    }
    ctx->pc = 0x389AD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x389AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389AD0u;
        // 0x389ad4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x389AD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x389ad0:
    ctx->pc = 0x389AD8u;
}
