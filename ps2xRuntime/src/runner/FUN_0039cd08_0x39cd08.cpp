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

// Function: FUN_0039cd08
// Address: 0x39cd08 - 0x39cdc0
void FUN_0039cd08_0x39cd08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039cd08_0x39cd08");
#endif

    switch (ctx->pc) {
        case 0x39cd08u: goto label_39cd08;
        case 0x39cd0cu: goto label_39cd0c;
        case 0x39cd10u: goto label_39cd10;
        case 0x39cd14u: goto label_39cd14;
        case 0x39cd18u: goto label_39cd18;
        case 0x39cd1cu: goto label_39cd1c;
        case 0x39cd20u: goto label_39cd20;
        case 0x39cd24u: goto label_39cd24;
        case 0x39cd28u: goto label_39cd28;
        case 0x39cd2cu: goto label_39cd2c;
        case 0x39cd30u: goto label_39cd30;
        case 0x39cd34u: goto label_39cd34;
        case 0x39cd38u: goto label_39cd38;
        case 0x39cd3cu: goto label_39cd3c;
        case 0x39cd40u: goto label_39cd40;
        case 0x39cd44u: goto label_39cd44;
        case 0x39cd48u: goto label_39cd48;
        case 0x39cd4cu: goto label_39cd4c;
        case 0x39cd50u: goto label_39cd50;
        case 0x39cd54u: goto label_39cd54;
        case 0x39cd58u: goto label_39cd58;
        case 0x39cd5cu: goto label_39cd5c;
        case 0x39cd60u: goto label_39cd60;
        case 0x39cd64u: goto label_39cd64;
        case 0x39cd68u: goto label_39cd68;
        case 0x39cd6cu: goto label_39cd6c;
        case 0x39cd70u: goto label_39cd70;
        case 0x39cd74u: goto label_39cd74;
        case 0x39cd78u: goto label_39cd78;
        case 0x39cd7cu: goto label_39cd7c;
        case 0x39cd80u: goto label_39cd80;
        case 0x39cd84u: goto label_39cd84;
        case 0x39cd88u: goto label_39cd88;
        case 0x39cd8cu: goto label_39cd8c;
        case 0x39cd90u: goto label_39cd90;
        case 0x39cd94u: goto label_39cd94;
        case 0x39cd98u: goto label_39cd98;
        case 0x39cd9cu: goto label_39cd9c;
        case 0x39cda0u: goto label_39cda0;
        case 0x39cda4u: goto label_39cda4;
        case 0x39cda8u: goto label_39cda8;
        case 0x39cdacu: goto label_39cdac;
        case 0x39cdb0u: goto label_39cdb0;
        case 0x39cdb4u: goto label_39cdb4;
        case 0x39cdb8u: goto label_39cdb8;
        case 0x39cdbcu: goto label_39cdbc;
        default: break;
    }

    ctx->pc = 0x39cd08u;

label_39cd08:
    // 0x39cd08: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x39cd08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_39cd0c:
    // 0x39cd0c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39cd0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39cd10:
    // 0x39cd10: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x39cd10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_39cd14:
    // 0x39cd14: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x39cd14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_39cd18:
    // 0x39cd18: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_39cd1c:
    if (ctx->pc == 0x39CD1Cu) {
        ctx->pc = 0x39CD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CD18u;
        // 0x39cd1c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CD20u;
        goto label_39cd20;
    }
    ctx->pc = 0x39CD18u;
    {
        const bool branch_taken_0x39cd18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x39CD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CD18u;
        // 0x39cd1c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39cd18) {
            ctx->pc = 0x39CD30u;
            goto label_39cd30;
        }
    }
    ctx->pc = 0x39CD20u;
label_39cd20:
    // 0x39cd20: 0xc0e94f0  jal         func_3A53C0
label_39cd24:
    if (ctx->pc == 0x39CD24u) {
        ctx->pc = 0x39CD28u;
        goto label_39cd28;
    }
    ctx->pc = 0x39CD20u;
    SET_GPR_U32(ctx, 31, 0x39CD28u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39CD20u, 0x39CD28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CD28u;
label_39cd28:
    // 0x39cd28: 0x10000021  b           . + 4 + (0x21 << 2)
label_39cd2c:
    if (ctx->pc == 0x39CD2Cu) {
        ctx->pc = 0x39CD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CD28u;
        // 0x39cd2c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CD30u;
        goto label_39cd30;
    }
    ctx->pc = 0x39CD28u;
    {
        const bool branch_taken_0x39cd28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39CD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CD28u;
        // 0x39cd2c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39cd28) {
            ctx->pc = 0x39CDB0u;
            goto label_39cdb0;
        }
    }
    ctx->pc = 0x39CD30u;
label_39cd30:
    // 0x39cd30: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x39cd30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_39cd34:
    // 0x39cd34: 0xc0e94b8  jal         func_3A52E0
label_39cd38:
    if (ctx->pc == 0x39CD38u) {
        ctx->pc = 0x39CD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CD34u;
        // 0x39cd38: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CD3Cu;
        goto label_39cd3c;
    }
    ctx->pc = 0x39CD34u;
    SET_GPR_U32(ctx, 31, 0x39CD3Cu);
    ctx->pc = 0x39CD38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CD34u;
    // 0x39cd38: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39CD34u, 0x39CD3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CD3Cu;
label_39cd3c:
    // 0x39cd3c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39cd3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39cd40:
    // 0x39cd40: 0x8f823a68  lw          $v0, 0x3A68($gp)
    ctx->pc = 0x39cd40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14952)));
label_39cd44:
    // 0x39cd44: 0xc0e1ca4  jal         func_387290
label_39cd48:
    if (ctx->pc == 0x39CD48u) {
        ctx->pc = 0x39CD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CD44u;
        // 0x39cd48: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CD4Cu;
        goto label_39cd4c;
    }
    ctx->pc = 0x39CD44u;
    SET_GPR_U32(ctx, 31, 0x39CD4Cu);
    ctx->pc = 0x39CD48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CD44u;
    // 0x39cd48: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x387290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x387290u, 0x39CD44u, 0x39CD4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CD4Cu;
label_39cd4c:
    // 0x39cd4c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x39cd4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39cd50:
    // 0x39cd50: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x39cd50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_39cd54:
    // 0x39cd54: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x39cd54u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_39cd58:
    // 0x39cd58: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x39cd58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_39cd5c:
    // 0x39cd5c: 0x40f809  jalr        $v0
label_39cd60:
    if (ctx->pc == 0x39CD60u) {
        ctx->pc = 0x39CD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CD5Cu;
        // 0x39cd60: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CD64u;
        goto label_39cd64;
    }
    ctx->pc = 0x39CD5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x39CD64u);
        ctx->pc = 0x39CD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CD5Cu;
        // 0x39cd60: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39CD5Cu, 0x39CD64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39CD64u;
label_39cd64:
    // 0x39cd64: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
label_39cd68:
    if (ctx->pc == 0x39CD68u) {
        ctx->pc = 0x39CD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CD64u;
        // 0x39cd68: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CD6Cu;
        goto label_39cd6c;
    }
    ctx->pc = 0x39CD64u;
    {
        const bool branch_taken_0x39cd64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x39cd64) {
            ctx->pc = 0x39CD68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x39CD64u;
            // 0x39cd68: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x39CDA4u;
            goto label_39cda4;
        }
    }
    ctx->pc = 0x39CD6Cu;
label_39cd6c:
    // 0x39cd6c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x39cd6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_39cd70:
    // 0x39cd70: 0x84640060  lh          $a0, 0x60($v1)
    ctx->pc = 0x39cd70u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 96)));
label_39cd74:
    // 0x39cd74: 0x8c620064  lw          $v0, 0x64($v1)
    ctx->pc = 0x39cd74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 100)));
label_39cd78:
    // 0x39cd78: 0x40f809  jalr        $v0
label_39cd7c:
    if (ctx->pc == 0x39CD7Cu) {
        ctx->pc = 0x39CD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CD78u;
        // 0x39cd7c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CD80u;
        goto label_39cd80;
    }
    ctx->pc = 0x39CD78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x39CD80u);
        ctx->pc = 0x39CD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CD78u;
        // 0x39cd7c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39CD78u, 0x39CD80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39CD80u;
label_39cd80:
    // 0x39cd80: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
label_39cd84:
    if (ctx->pc == 0x39CD84u) {
        ctx->pc = 0x39CD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CD80u;
        // 0x39cd84: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CD88u;
        goto label_39cd88;
    }
    ctx->pc = 0x39CD80u;
    {
        const bool branch_taken_0x39cd80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x39cd80) {
            ctx->pc = 0x39CD84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x39CD80u;
            // 0x39cd84: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x39CDA4u;
            goto label_39cda4;
        }
    }
    ctx->pc = 0x39CD88u;
label_39cd88:
    // 0x39cd88: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x39cd88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_39cd8c:
    // 0x39cd8c: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x39cd8cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_39cd90:
    // 0x39cd90: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x39cd90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_39cd94:
    // 0x39cd94: 0x40f809  jalr        $v0
label_39cd98:
    if (ctx->pc == 0x39CD98u) {
        ctx->pc = 0x39CD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CD94u;
        // 0x39cd98: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CD9Cu;
        goto label_39cd9c;
    }
    ctx->pc = 0x39CD94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x39CD9Cu);
        ctx->pc = 0x39CD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CD94u;
        // 0x39cd98: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39CD94u, 0x39CD9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39CD9Cu;
label_39cd9c:
    // 0x39cd9c: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
label_39cda0:
    if (ctx->pc == 0x39CDA0u) {
        ctx->pc = 0x39CDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CD9Cu;
        // 0x39cda0: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CDA4u;
        goto label_39cda4;
    }
    ctx->pc = 0x39CD9Cu;
    {
        const bool branch_taken_0x39cd9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x39cd9c) {
            ctx->pc = 0x39CDA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x39CD9Cu;
            // 0x39cda0: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x39CDA4u;
            goto label_39cda4;
        }
    }
    ctx->pc = 0x39CDA4u;
label_39cda4:
    // 0x39cda4: 0xc0e9516  jal         func_3A5458
label_39cda8:
    if (ctx->pc == 0x39CDA8u) {
        ctx->pc = 0x39CDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CDA4u;
        // 0x39cda8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CDACu;
        goto label_39cdac;
    }
    ctx->pc = 0x39CDA4u;
    SET_GPR_U32(ctx, 31, 0x39CDACu);
    ctx->pc = 0x39CDA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CDA4u;
    // 0x39cda8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x39CDA4u, 0x39CDACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CDACu;
label_39cdac:
    // 0x39cdac: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x39cdacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_39cdb0:
    // 0x39cdb0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x39cdb0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39cdb4:
    // 0x39cdb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39cdb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39cdb8:
    // 0x39cdb8: 0x3e00008  jr          $ra
label_39cdbc:
    if (ctx->pc == 0x39CDBCu) {
        ctx->pc = 0x39CDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CDB8u;
        // 0x39cdbc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CDC0u;
        goto label_fallthrough_0x39cdb8;
    }
    ctx->pc = 0x39CDB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39CDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CDB8u;
        // 0x39cdbc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39CDB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39cdb8:
    ctx->pc = 0x39CDC0u;
}
