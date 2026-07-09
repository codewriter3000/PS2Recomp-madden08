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

// Function: FUN_0036cd38
// Address: 0x36cd38 - 0x36ce08
void FUN_0036cd38_0x36cd38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036cd38_0x36cd38");
#endif

    switch (ctx->pc) {
        case 0x36cd38u: goto label_36cd38;
        case 0x36cd3cu: goto label_36cd3c;
        case 0x36cd40u: goto label_36cd40;
        case 0x36cd44u: goto label_36cd44;
        case 0x36cd48u: goto label_36cd48;
        case 0x36cd4cu: goto label_36cd4c;
        case 0x36cd50u: goto label_36cd50;
        case 0x36cd54u: goto label_36cd54;
        case 0x36cd58u: goto label_36cd58;
        case 0x36cd5cu: goto label_36cd5c;
        case 0x36cd60u: goto label_36cd60;
        case 0x36cd64u: goto label_36cd64;
        case 0x36cd68u: goto label_36cd68;
        case 0x36cd6cu: goto label_36cd6c;
        case 0x36cd70u: goto label_36cd70;
        case 0x36cd74u: goto label_36cd74;
        case 0x36cd78u: goto label_36cd78;
        case 0x36cd7cu: goto label_36cd7c;
        case 0x36cd80u: goto label_36cd80;
        case 0x36cd84u: goto label_36cd84;
        case 0x36cd88u: goto label_36cd88;
        case 0x36cd8cu: goto label_36cd8c;
        case 0x36cd90u: goto label_36cd90;
        case 0x36cd94u: goto label_36cd94;
        case 0x36cd98u: goto label_36cd98;
        case 0x36cd9cu: goto label_36cd9c;
        case 0x36cda0u: goto label_36cda0;
        case 0x36cda4u: goto label_36cda4;
        case 0x36cda8u: goto label_36cda8;
        case 0x36cdacu: goto label_36cdac;
        case 0x36cdb0u: goto label_36cdb0;
        case 0x36cdb4u: goto label_36cdb4;
        case 0x36cdb8u: goto label_36cdb8;
        case 0x36cdbcu: goto label_36cdbc;
        case 0x36cdc0u: goto label_36cdc0;
        case 0x36cdc4u: goto label_36cdc4;
        case 0x36cdc8u: goto label_36cdc8;
        case 0x36cdccu: goto label_36cdcc;
        case 0x36cdd0u: goto label_36cdd0;
        case 0x36cdd4u: goto label_36cdd4;
        case 0x36cdd8u: goto label_36cdd8;
        case 0x36cddcu: goto label_36cddc;
        case 0x36cde0u: goto label_36cde0;
        case 0x36cde4u: goto label_36cde4;
        case 0x36cde8u: goto label_36cde8;
        case 0x36cdecu: goto label_36cdec;
        case 0x36cdf0u: goto label_36cdf0;
        case 0x36cdf4u: goto label_36cdf4;
        case 0x36cdf8u: goto label_36cdf8;
        case 0x36cdfcu: goto label_36cdfc;
        case 0x36ce00u: goto label_36ce00;
        case 0x36ce04u: goto label_36ce04;
        default: break;
    }

    ctx->pc = 0x36cd38u;

label_36cd38:
    // 0x36cd38: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x36cd38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_36cd3c:
    // 0x36cd3c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x36cd3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_36cd40:
    // 0x36cd40: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36cd40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36cd44:
    // 0x36cd44: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x36cd44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_36cd48:
    // 0x36cd48: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x36cd48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_36cd4c:
    // 0x36cd4c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x36cd4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_36cd50:
    // 0x36cd50: 0xc116050  jal         func_458140
label_36cd54:
    if (ctx->pc == 0x36CD54u) {
        ctx->pc = 0x36CD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CD50u;
        // 0x36cd54: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CD58u;
        goto label_36cd58;
    }
    ctx->pc = 0x36CD50u;
    SET_GPR_U32(ctx, 31, 0x36CD58u);
    ctx->pc = 0x36CD54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36CD50u;
    // 0x36cd54: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458140u, 0x36CD50u, 0x36CD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36CD58u;
label_36cd58:
    // 0x36cd58: 0xc117a02  jal         func_45E808
label_36cd5c:
    if (ctx->pc == 0x36CD5Cu) {
        ctx->pc = 0x36CD60u;
        goto label_36cd60;
    }
    ctx->pc = 0x36CD58u;
    SET_GPR_U32(ctx, 31, 0x36CD60u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x36CD58u, 0x36CD60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36CD60u;
label_36cd60:
    // 0x36cd60: 0xc117170  jal         func_45C5C0
label_36cd64:
    if (ctx->pc == 0x36CD64u) {
        ctx->pc = 0x36CD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CD60u;
        // 0x36cd64: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CD68u;
        goto label_36cd68;
    }
    ctx->pc = 0x36CD60u;
    SET_GPR_U32(ctx, 31, 0x36CD68u);
    ctx->pc = 0x36CD64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36CD60u;
    // 0x36cd64: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x36CD60u, 0x36CD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36CD68u;
label_36cd68:
    // 0x36cd68: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x36cd68u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36cd6c:
    // 0x36cd6c: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x36cd6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_36cd70:
    // 0x36cd70: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x36cd70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36cd74:
    // 0x36cd74: 0xc115ce6  jal         func_457398
label_36cd78:
    if (ctx->pc == 0x36CD78u) {
        ctx->pc = 0x36CD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CD74u;
        // 0x36cd78: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CD7Cu;
        goto label_36cd7c;
    }
    ctx->pc = 0x36CD74u;
    SET_GPR_U32(ctx, 31, 0x36CD7Cu);
    ctx->pc = 0x36CD78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36CD74u;
    // 0x36cd78: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x36CD74u, 0x36CD7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36CD7Cu;
label_36cd7c:
    // 0x36cd7c: 0xc117170  jal         func_45C5C0
label_36cd80:
    if (ctx->pc == 0x36CD80u) {
        ctx->pc = 0x36CD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CD7Cu;
        // 0x36cd80: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CD84u;
        goto label_36cd84;
    }
    ctx->pc = 0x36CD7Cu;
    SET_GPR_U32(ctx, 31, 0x36CD84u);
    ctx->pc = 0x36CD80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36CD7Cu;
    // 0x36cd80: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x36CD7Cu, 0x36CD84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36CD84u;
label_36cd84:
    // 0x36cd84: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x36cd84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_36cd88:
    // 0x36cd88: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x36cd88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36cd8c:
    // 0x36cd8c: 0xc11606c  jal         func_4581B0
label_36cd90:
    if (ctx->pc == 0x36CD90u) {
        ctx->pc = 0x36CD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CD8Cu;
        // 0x36cd90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CD94u;
        goto label_36cd94;
    }
    ctx->pc = 0x36CD8Cu;
    SET_GPR_U32(ctx, 31, 0x36CD94u);
    ctx->pc = 0x36CD90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36CD8Cu;
    // 0x36cd90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4581B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4581B0u, 0x36CD8Cu, 0x36CD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36CD94u;
label_36cd94:
    // 0x36cd94: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x36cd94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_36cd98:
    // 0x36cd98: 0xc117a4c  jal         func_45E930
label_36cd9c:
    if (ctx->pc == 0x36CD9Cu) {
        ctx->pc = 0x36CD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CD98u;
        // 0x36cd9c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CDA0u;
        goto label_36cda0;
    }
    ctx->pc = 0x36CD98u;
    SET_GPR_U32(ctx, 31, 0x36CDA0u);
    ctx->pc = 0x36CD9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36CD98u;
    // 0x36cd9c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x36CD98u, 0x36CDA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36CDA0u;
label_36cda0:
    // 0x36cda0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x36cda0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36cda4:
    // 0x36cda4: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x36cda4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_36cda8:
    // 0x36cda8: 0xc115d5a  jal         func_457568
label_36cdac:
    if (ctx->pc == 0x36CDACu) {
        ctx->pc = 0x36CDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CDA8u;
        // 0x36cdac: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CDB0u;
        goto label_36cdb0;
    }
    ctx->pc = 0x36CDA8u;
    SET_GPR_U32(ctx, 31, 0x36CDB0u);
    ctx->pc = 0x36CDACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36CDA8u;
    // 0x36cdac: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x36CDA8u, 0x36CDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36CDB0u;
label_36cdb0:
    // 0x36cdb0: 0xae110010  sw          $s1, 0x10($s0)
    ctx->pc = 0x36cdb0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 17));
label_36cdb4:
    // 0x36cdb4: 0xc0db46a  jal         func_36D1A8
label_36cdb8:
    if (ctx->pc == 0x36CDB8u) {
        ctx->pc = 0x36CDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CDB4u;
        // 0x36cdb8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CDBCu;
        goto label_36cdbc;
    }
    ctx->pc = 0x36CDB4u;
    SET_GPR_U32(ctx, 31, 0x36CDBCu);
    ctx->pc = 0x36CDB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36CDB4u;
    // 0x36cdb8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36D1A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36D1A8u, 0x36CDB4u, 0x36CDBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36CDBCu;
label_36cdbc:
    // 0x36cdbc: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x36cdbcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_36cdc0:
    // 0x36cdc0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x36cdc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36cdc4:
    // 0x36cdc4: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x36cdc4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_36cdc8:
    // 0x36cdc8: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x36cdc8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_36cdcc:
    // 0x36cdcc: 0x8e070018  lw          $a3, 0x18($s0)
    ctx->pc = 0x36cdccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_36cdd0:
    // 0x36cdd0: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x36cdd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_36cdd4:
    // 0x36cdd4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x36cdd4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_36cdd8:
    // 0x36cdd8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x36cdd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_36cddc:
    // 0x36cddc: 0x60f809  jalr        $v1
label_36cde0:
    if (ctx->pc == 0x36CDE0u) {
        ctx->pc = 0x36CDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CDDCu;
        // 0x36cde0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CDE4u;
        goto label_36cde4;
    }
    ctx->pc = 0x36CDDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x36CDE4u);
        ctx->pc = 0x36CDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CDDCu;
        // 0x36cde0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36CDDCu, 0x36CDE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36CDE4u;
label_36cde4:
    // 0x36cde4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x36cde4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_36cde8:
    // 0x36cde8: 0xc11608c  jal         func_458230
label_36cdec:
    if (ctx->pc == 0x36CDECu) {
        ctx->pc = 0x36CDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CDE8u;
        // 0x36cdec: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CDF0u;
        goto label_36cdf0;
    }
    ctx->pc = 0x36CDE8u;
    SET_GPR_U32(ctx, 31, 0x36CDF0u);
    ctx->pc = 0x36CDECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36CDE8u;
    // 0x36cdec: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x36CDE8u, 0x36CDF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36CDF0u;
label_36cdf0:
    // 0x36cdf0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x36cdf0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_36cdf4:
    // 0x36cdf4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x36cdf4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_36cdf8:
    // 0x36cdf8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x36cdf8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_36cdfc:
    // 0x36cdfc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x36cdfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_36ce00:
    // 0x36ce00: 0x3e00008  jr          $ra
label_36ce04:
    if (ctx->pc == 0x36CE04u) {
        ctx->pc = 0x36CE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CE00u;
        // 0x36ce04: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CE08u;
        goto label_fallthrough_0x36ce00;
    }
    ctx->pc = 0x36CE00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36CE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CE00u;
        // 0x36ce04: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36CE00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36ce00:
    ctx->pc = 0x36CE08u;
}
