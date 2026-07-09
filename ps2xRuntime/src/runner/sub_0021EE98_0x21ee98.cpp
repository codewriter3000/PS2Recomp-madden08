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

// Function: sub_0021EE98
// Address: 0x21ee98 - 0x21f0d8
void sub_0021EE98_0x21ee98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021EE98_0x21ee98");
#endif

    switch (ctx->pc) {
        case 0x21eeecu: goto label_21eeec;
        case 0x21ef1cu: goto label_21ef1c;
        case 0x21ef48u: goto label_21ef48;
        case 0x21ef78u: goto label_21ef78;
        case 0x21ef9cu: goto label_21ef9c;
        case 0x21efd0u: goto label_21efd0;
        case 0x21eff8u: goto label_21eff8;
        case 0x21f000u: goto label_21f000;
        case 0x21f01cu: goto label_21f01c;
        case 0x21f038u: goto label_21f038;
        case 0x21f0a0u: goto label_21f0a0;
        default: break;
    }

    ctx->pc = 0x21ee98u;

    // 0x21ee98: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x21ee98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x21ee9c: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x21ee9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x21eea0: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x21eea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x21eea4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x21eea4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21eea8: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x21eea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x21eeac: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x21eeacu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21eeb0: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x21eeb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x21eeb4: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x21eeb4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21eeb8: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x21eeb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x21eebc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x21eebcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21eec0: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x21eec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x21eec4: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x21eec4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21eec8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x21eec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x21eecc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x21eeccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21eed0: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x21eed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x21eed4: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x21eed4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x21eed8: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x21eed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x21eedc: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x21eedcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21eee0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x21eee0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x21eee4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x21EEE4u;
    SET_GPR_U32(ctx, 31, 0x21EEECu);
    ctx->pc = 0x21EEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21EEE4u;
    // 0x21eee8: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x21EEE4u, 0x21EEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EEECu;
label_21eeec:
    // 0x21eeec: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x21eeecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x21eef0: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x21eef0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x21eef4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x21eef4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x21eef8: 0x27a40024  addiu       $a0, $sp, 0x24
    ctx->pc = 0x21eef8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x21eefc: 0x27a60028  addiu       $a2, $sp, 0x28
    ctx->pc = 0x21eefcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x21ef00: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x21ef00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x21ef04: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x21ef04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    // 0x21ef08: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x21ef08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ef0c: 0xa3a00020  sb          $zero, 0x20($sp)
    ctx->pc = 0x21ef0cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 0));
    // 0x21ef10: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x21ef10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x21ef14: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x21EF14u;
    SET_GPR_U32(ctx, 31, 0x21EF1Cu);
    ctx->pc = 0x21EF18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21EF14u;
    // 0x21ef18: 0xafa0002c  sw          $zero, 0x2C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x21EF14u, 0x21EF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EF1Cu;
label_21ef1c:
    // 0x21ef1c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21ef1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ef20: 0x16000017  bnez        $s0, . + 4 + (0x17 << 2)
    ctx->pc = 0x21EF20u;
    {
        const bool branch_taken_0x21ef20 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21EF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21EF20u;
        // 0x21ef24: 0x93a30020  lbu         $v1, 0x20($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ef20) {
            ctx->pc = 0x21EF80u;
            goto label_21ef80;
        }
    }
    ctx->pc = 0x21EF28u;
    // 0x21ef28: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21ef28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21ef2c: 0x8fa70024  lw          $a3, 0x24($sp)
    ctx->pc = 0x21ef2cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x21ef30: 0x24a50fb8  addiu       $a1, $a1, 0xFB8
    ctx->pc = 0x21ef30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4024));
    // 0x21ef34: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x21ef34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21ef38: 0x27a6002c  addiu       $a2, $sp, 0x2C
    ctx->pc = 0x21ef38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x21ef3c: 0x2408005a  addiu       $t0, $zero, 0x5A
    ctx->pc = 0x21ef3cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x21ef40: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21EF40u;
    SET_GPR_U32(ctx, 31, 0x21EF48u);
    ctx->pc = 0x21EF44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21EF40u;
    // 0x21ef44: 0x24090003  addiu       $t1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21EF40u, 0x21EF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EF48u;
label_21ef48:
    // 0x21ef48: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21ef48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ef4c: 0x8fa3002c  lw          $v1, 0x2C($sp)
    ctx->pc = 0x21ef4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x21ef50: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21ef50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21ef54: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x21EF54u;
    {
        const bool branch_taken_0x21ef54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x21EF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21EF54u;
        // 0x21ef58: 0x93a30020  lbu         $v1, 0x20($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ef54) {
            ctx->pc = 0x21EF84u;
            goto label_21ef84;
        }
    }
    ctx->pc = 0x21EF5Cu;
    // 0x21ef5c: 0x8fa50024  lw          $a1, 0x24($sp)
    ctx->pc = 0x21ef5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x21ef60: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x21ef60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x21ef64: 0x8fa60028  lw          $a2, 0x28($sp)
    ctx->pc = 0x21ef64u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x21ef68: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x21ef68u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ef6c: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x21ef6cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ef70: 0xc087b68  jal         func_21EDA0
    ctx->pc = 0x21EF70u;
    SET_GPR_U32(ctx, 31, 0x21EF78u);
    ctx->pc = 0x21EF74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21EF70u;
    // 0x21ef74: 0x240482d  daddu       $t1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21EDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21EDA0u, 0x21EF70u, 0x21EF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EF78u;
label_21ef78:
    // 0x21ef78: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21ef78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ef7c: 0x93a30020  lbu         $v1, 0x20($sp)
    ctx->pc = 0x21ef7cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
label_21ef80:
    // 0x21ef80: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21ef80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_21ef84:
    // 0x21ef84: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x21EF84u;
    {
        const bool branch_taken_0x21ef84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x21EF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21EF84u;
        // 0x21ef88: 0x93a20020  lbu         $v0, 0x20($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ef84) {
            ctx->pc = 0x21EFA4u;
            goto label_21efa4;
        }
    }
    ctx->pc = 0x21EF8Cu;
    // 0x21ef8c: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x21EF8Cu;
    {
        const bool branch_taken_0x21ef8c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21ef8c) {
            ctx->pc = 0x21EFA4u;
            goto label_21efa4;
        }
    }
    ctx->pc = 0x21EF94u;
    // 0x21ef94: 0xc088afa  jal         func_222BE8
    ctx->pc = 0x21EF94u;
    SET_GPR_U32(ctx, 31, 0x21EF9Cu);
    ctx->pc = 0x21EF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21EF94u;
    // 0x21ef98: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x222BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x222BE8u, 0x21EF94u, 0x21EF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EF9Cu;
label_21ef9c:
    // 0x21ef9c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21ef9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21efa0: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x21efa0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
label_21efa4:
    // 0x21efa4: 0x1440003a  bnez        $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x21EFA4u;
    {
        const bool branch_taken_0x21efa4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21EFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21EFA4u;
        // 0x21efa8: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21efa4) {
            ctx->pc = 0x21F090u;
            goto label_21f090;
        }
    }
    ctx->pc = 0x21EFACu;
    // 0x21efac: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x21EFACu;
    {
        const bool branch_taken_0x21efac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21EFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21EFACu;
        // 0x21efb0: 0x93a20020  lbu         $v0, 0x20($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21efac) {
            ctx->pc = 0x21EFDCu;
            goto label_21efdc;
        }
    }
    ctx->pc = 0x21EFB4u;
    // 0x21efb4: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21efb4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21efb8: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x21efb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21efbc: 0x24a51010  addiu       $a1, $a1, 0x1010
    ctx->pc = 0x21efbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4112));
    // 0x21efc0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x21efc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21efc4: 0x2407005a  addiu       $a3, $zero, 0x5A
    ctx->pc = 0x21efc4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x21efc8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21EFC8u;
    SET_GPR_U32(ctx, 31, 0x21EFD0u);
    ctx->pc = 0x21EFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21EFC8u;
    // 0x21efcc: 0x24080003  addiu       $t0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21EFC8u, 0x21EFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EFD0u;
label_21efd0:
    // 0x21efd0: 0x97b60010  lhu         $s6, 0x10($sp)
    ctx->pc = 0x21efd0u;
    SET_GPR_U32(ctx, 22, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21efd4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21efd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21efd8: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x21efd8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
label_21efdc:
    // 0x21efdc: 0x1440002c  bnez        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x21EFDCu;
    {
        const bool branch_taken_0x21efdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21EFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21EFDCu;
        // 0x21efe0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21efdc) {
            ctx->pc = 0x21F090u;
            goto label_21f090;
        }
    }
    ctx->pc = 0x21EFE4u;
    // 0x21efe4: 0x1600002a  bnez        $s0, . + 4 + (0x2A << 2)
    ctx->pc = 0x21EFE4u;
    {
        const bool branch_taken_0x21efe4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21EFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21EFE4u;
        // 0x21efe8: 0x3c1e0014  lui         $fp, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21efe4) {
            ctx->pc = 0x21F090u;
            goto label_21f090;
        }
    }
    ctx->pc = 0x21EFECu;
    // 0x21efec: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x21efecu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21eff0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21eff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21eff4: 0x0  nop
    ctx->pc = 0x21eff4u;
    // NOP
label_21eff8:
    // 0x21eff8: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x21EFF8u;
    SET_GPR_U32(ctx, 31, 0x21F000u);
    ctx->pc = 0x21EFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21EFF8u;
    // 0x21effc: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x21EFF8u, 0x21F000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F000u;
label_21f000:
    // 0x21f000: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x21f000u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f004: 0x27a70024  addiu       $a3, $sp, 0x24
    ctx->pc = 0x21f004u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x21f008: 0x27a80028  addiu       $t0, $sp, 0x28
    ctx->pc = 0x21f008u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x21f00c: 0xa7a20004  sh          $v0, 0x4($sp)
    ctx->pc = 0x21f00cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x21f010: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21f010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f014: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21F014u;
    SET_GPR_U32(ctx, 31, 0x21F01Cu);
    ctx->pc = 0x21F018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21F014u;
    // 0x21f018: 0x27c51060  addiu       $a1, $fp, 0x1060 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 4192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21F014u, 0x21F01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F01Cu;
label_21f01c:
    // 0x21f01c: 0x8fa50024  lw          $a1, 0x24($sp)
    ctx->pc = 0x21f01cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x21f020: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x21f020u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x21f024: 0x8fa60028  lw          $a2, 0x28($sp)
    ctx->pc = 0x21f024u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x21f028: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x21f028u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f02c: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x21f02cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f030: 0xc087b68  jal         func_21EDA0
    ctx->pc = 0x21F030u;
    SET_GPR_U32(ctx, 31, 0x21F038u);
    ctx->pc = 0x21F034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21F030u;
    // 0x21f034: 0x240482d  daddu       $t1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21EDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21EDA0u, 0x21F030u, 0x21F038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F038u;
label_21f038:
    // 0x21f038: 0x93a30020  lbu         $v1, 0x20($sp)
    ctx->pc = 0x21f038u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21f03c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x21F03Cu;
    {
        const bool branch_taken_0x21f03c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x21F040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F03Cu;
        // 0x21f040: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f03c) {
            ctx->pc = 0x21F054u;
            goto label_21f054;
        }
    }
    ctx->pc = 0x21F044u;
    // 0x21f044: 0x1600000d  bnez        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x21F044u;
    {
        const bool branch_taken_0x21f044 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21F048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F044u;
        // 0x21f048: 0x93a20020  lbu         $v0, 0x20($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f044) {
            ctx->pc = 0x21F07Cu;
            goto label_21f07c;
        }
    }
    ctx->pc = 0x21F04Cu;
    // 0x21f04c: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x21f04cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x21f050: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x21f050u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_21f054:
    // 0x21f054: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x21F054u;
    {
        const bool branch_taken_0x21f054 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21F058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F054u;
        // 0x21f058: 0x93a20020  lbu         $v0, 0x20($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f054) {
            ctx->pc = 0x21F07Cu;
            goto label_21f07c;
        }
    }
    ctx->pc = 0x21F05Cu;
    // 0x21f05c: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x21f05cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x21f060: 0x2b6102b  sltu        $v0, $s5, $s6
    ctx->pc = 0x21f060u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x21f064: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x21F064u;
    {
        const bool branch_taken_0x21f064 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21F068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F064u;
        // 0x21f068: 0x93a20020  lbu         $v0, 0x20($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f064) {
            ctx->pc = 0x21F07Cu;
            goto label_21f07c;
        }
    }
    ctx->pc = 0x21F06Cu;
    // 0x21f06c: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x21f06cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x21f070: 0xa3b70020  sb          $s7, 0x20($sp)
    ctx->pc = 0x21f070u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 23));
    // 0x21f074: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x21f074u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x21f078: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x21f078u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
label_21f07c:
    // 0x21f07c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x21F07Cu;
    {
        const bool branch_taken_0x21f07c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21F080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F07Cu;
        // 0x21f080: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f07c) {
            ctx->pc = 0x21F090u;
            goto label_21f090;
        }
    }
    ctx->pc = 0x21F084u;
    // 0x21f084: 0x1200ffdc  beqz        $s0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x21F084u;
    {
        const bool branch_taken_0x21f084 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x21F088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F084u;
        // 0x21f088: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f084) {
            ctx->pc = 0x21EFF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_21eff8;
        }
    }
    ctx->pc = 0x21F08Cu;
    // 0x21f08c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x21f08cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_21f090:
    // 0x21f090: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x21F090u;
    {
        const bool branch_taken_0x21f090 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21F094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F090u;
        // 0x21f094: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f090) {
            ctx->pc = 0x21F0A4u;
            goto label_21f0a4;
        }
    }
    ctx->pc = 0x21F098u;
    // 0x21f098: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x21F098u;
    SET_GPR_U32(ctx, 31, 0x21F0A0u);
    ctx->pc = 0x21F09Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21F098u;
    // 0x21f09c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x21F098u, 0x21F0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F0A0u;
label_21f0a0:
    // 0x21f0a0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x21f0a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_21f0a4:
    // 0x21f0a4: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x21f0a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x21f0a8: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x21f0a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x21f0ac: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x21f0acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x21f0b0: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x21f0b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x21f0b4: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x21f0b4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x21f0b8: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x21f0b8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x21f0bc: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x21f0bcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x21f0c0: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x21f0c0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x21f0c4: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x21f0c4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21f0c8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x21f0c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21f0cc: 0x3e00008  jr          $ra
    ctx->pc = 0x21F0CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21F0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F0CCu;
        // 0x21f0d0: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21F0CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21F0D4u;
    // 0x21f0d4: 0x0  nop
    ctx->pc = 0x21f0d4u;
    // NOP
}
