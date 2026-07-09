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

// Function: FUN_0021bc60
// Address: 0x21bc60 - 0x21be28
void FUN_0021bc60_0x21bc60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0021bc60_0x21bc60");
#endif

    switch (ctx->pc) {
        case 0x21bcb0u: goto label_21bcb0;
        case 0x21bcd0u: goto label_21bcd0;
        case 0x21bcf4u: goto label_21bcf4;
        case 0x21bd18u: goto label_21bd18;
        case 0x21bd48u: goto label_21bd48;
        case 0x21bd70u: goto label_21bd70;
        case 0x21bd90u: goto label_21bd90;
        case 0x21bdb4u: goto label_21bdb4;
        case 0x21bde8u: goto label_21bde8;
        case 0x21be00u: goto label_21be00;
        default: break;
    }

    ctx->pc = 0x21bc60u;

    // 0x21bc60: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x21bc60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x21bc64: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x21bc64u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x21bc68: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x21bc68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x21bc6c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x21bc6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x21bc70: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x21bc70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x21bc74: 0x27a40014  addiu       $a0, $sp, 0x14
    ctx->pc = 0x21bc74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x21bc78: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x21bc78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x21bc7c: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x21bc7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x21bc80: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x21bc80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x21bc84: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x21bc84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x21bc88: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x21bc88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x21bc8c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x21bc8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x21bc90: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x21bc90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x21bc94: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x21bc94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x21bc98: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x21bc98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x21bc9c: 0xa7a00010  sh          $zero, 0x10($sp)
    ctx->pc = 0x21bc9cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 0));
    // 0x21bca0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x21bca0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x21bca4: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x21bca4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x21bca8: 0xc19df78  jal         func_677DE0
    ctx->pc = 0x21BCA8u;
    SET_GPR_U32(ctx, 31, 0x21BCB0u);
    ctx->pc = 0x21BCACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BCA8u;
    // 0x21bcac: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677DE0u, 0x21BCA8u, 0x21BCB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BCB0u;
label_21bcb0:
    // 0x21bcb0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21bcb0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21bcb4: 0x1600001a  bnez        $s0, . + 4 + (0x1A << 2)
    ctx->pc = 0x21BCB4u;
    {
        const bool branch_taken_0x21bcb4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21BCB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21BCB4u;
        // 0x21bcb8: 0x97a20010  lhu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21bcb4) {
            ctx->pc = 0x21BD20u;
            goto label_21bd20;
        }
    }
    ctx->pc = 0x21BCBCu;
    // 0x21bcbc: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21bcbcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21bcc0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21bcc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21bcc4: 0x24a5f9f8  addiu       $a1, $a1, -0x608
    ctx->pc = 0x21bcc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965752));
    // 0x21bcc8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21BCC8u;
    SET_GPR_U32(ctx, 31, 0x21BCD0u);
    ctx->pc = 0x21BCCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BCC8u;
    // 0x21bccc: 0x27a60018  addiu       $a2, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21BCC8u, 0x21BCD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BCD0u;
label_21bcd0:
    // 0x21bcd0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21bcd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21bcd4: 0x16000012  bnez        $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x21BCD4u;
    {
        const bool branch_taken_0x21bcd4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21BCD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21BCD4u;
        // 0x21bcd8: 0x97a20010  lhu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21bcd4) {
            ctx->pc = 0x21BD20u;
            goto label_21bd20;
        }
    }
    ctx->pc = 0x21BCDCu;
    // 0x21bcdc: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21bcdcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21bce0: 0x8fa70018  lw          $a3, 0x18($sp)
    ctx->pc = 0x21bce0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x21bce4: 0x24a5f880  addiu       $a1, $a1, -0x780
    ctx->pc = 0x21bce4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965376));
    // 0x21bce8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21bce8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21bcec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21BCECu;
    SET_GPR_U32(ctx, 31, 0x21BCF4u);
    ctx->pc = 0x21BCF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BCECu;
    // 0x21bcf0: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21BCECu, 0x21BCF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BCF4u;
label_21bcf4:
    // 0x21bcf4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21bcf4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21bcf8: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x21BCF8u;
    {
        const bool branch_taken_0x21bcf8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21BCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21BCF8u;
        // 0x21bcfc: 0x97a20010  lhu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21bcf8) {
            ctx->pc = 0x21BD20u;
            goto label_21bd20;
        }
    }
    ctx->pc = 0x21BD00u;
    // 0x21bd00: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21bd00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21bd04: 0x8fa70014  lw          $a3, 0x14($sp)
    ctx->pc = 0x21bd04u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x21bd08: 0x24a5fa20  addiu       $a1, $a1, -0x5E0
    ctx->pc = 0x21bd08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965792));
    // 0x21bd0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21bd0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21bd10: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21BD10u;
    SET_GPR_U32(ctx, 31, 0x21BD18u);
    ctx->pc = 0x21BD14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BD10u;
    // 0x21bd14: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21BD10u, 0x21BD18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BD18u;
label_21bd18:
    // 0x21bd18: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21bd18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21bd1c: 0x97a20010  lhu         $v0, 0x10($sp)
    ctx->pc = 0x21bd1cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
label_21bd20:
    // 0x21bd20: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x21BD20u;
    {
        const bool branch_taken_0x21bd20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21BD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21BD20u;
        // 0x21bd24: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21bd20) {
            ctx->pc = 0x21BDD0u;
            goto label_21bdd0;
        }
    }
    ctx->pc = 0x21BD28u;
    // 0x21bd28: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x21bd28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x21bd2c: 0x3c030014  lui         $v1, 0x14
    ctx->pc = 0x21bd2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20 << 16));
    // 0x21bd30: 0x245446e8  addiu       $s4, $v0, 0x46E8
    ctx->pc = 0x21bd30u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 18152));
    // 0x21bd34: 0x2473fad0  addiu       $s3, $v1, -0x530
    ctx->pc = 0x21bd34u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965968));
    // 0x21bd38: 0x26950004  addiu       $s5, $s4, 0x4
    ctx->pc = 0x21bd38u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x21bd3c: 0x241203ff  addiu       $s2, $zero, 0x3FF
    ctx->pc = 0x21bd3cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x21bd40: 0x1180c0  sll         $s0, $s1, 3
    ctx->pc = 0x21bd40u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x21bd44: 0x0  nop
    ctx->pc = 0x21bd44u;
    // NOP
label_21bd48:
    // 0x21bd48: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x21bd48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21bd4c: 0x2141021  addu        $v0, $s0, $s4
    ctx->pc = 0x21bd4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x21bd50: 0x27a7001c  addiu       $a3, $sp, 0x1C
    ctx->pc = 0x21bd50u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x21bd54: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x21bd54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21bd58: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21bd58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21bd5c: 0xafb2001c  sw          $s2, 0x1C($sp)
    ctx->pc = 0x21bd5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 18));
    // 0x21bd60: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x21bd60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21bd64: 0xa7a20004  sh          $v0, 0x4($sp)
    ctx->pc = 0x21bd64u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x21bd68: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21BD68u;
    SET_GPR_U32(ctx, 31, 0x21BD70u);
    ctx->pc = 0x21BD6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BD68u;
    // 0x21bd6c: 0xafb20020  sw          $s2, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21BD68u, 0x21BD70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BD70u;
label_21bd70:
    // 0x21bd70: 0x2158021  addu        $s0, $s0, $s5
    ctx->pc = 0x21bd70u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 21)));
    // 0x21bd74: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21bd74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21bd78: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x21bd78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x21bd7c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x21bd7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21bd80: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x21bd80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21bd84: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x21bd84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x21bd88: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21BD88u;
    SET_GPR_U32(ctx, 31, 0x21BD90u);
    ctx->pc = 0x21BD8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BD88u;
    // 0x21bd8c: 0xa7a20004  sh          $v0, 0x4($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21BD88u, 0x21BD90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BD90u;
label_21bd90:
    // 0x21bd90: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21bd90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21bd94: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x21BD94u;
    {
        const bool branch_taken_0x21bd94 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21BD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21BD94u;
        // 0x21bd98: 0x26230001  addiu       $v1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21bd94) {
            ctx->pc = 0x21BDBCu;
            goto label_21bdbc;
        }
    }
    ctx->pc = 0x21BD9Cu;
    // 0x21bd9c: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x21bd9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x21bda0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x21bda0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21bda4: 0x8fa6001c  lw          $a2, 0x1C($sp)
    ctx->pc = 0x21bda4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x21bda8: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x21bda8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21bdac: 0xc0740c6  jal         func_1D0318
    ctx->pc = 0x21BDACu;
    SET_GPR_U32(ctx, 31, 0x21BDB4u);
    ctx->pc = 0x21BDB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BDACu;
    // 0x21bdb0: 0x8fa70020  lw          $a3, 0x20($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0318u, 0x21BDACu, 0x21BDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BDB4u;
label_21bdb4:
    // 0x21bdb4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21bdb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21bdb8: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x21bdb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_21bdbc:
    // 0x21bdbc: 0x97a20010  lhu         $v0, 0x10($sp)
    ctx->pc = 0x21bdbcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21bdc0: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x21bdc0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x21bdc4: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x21bdc4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x21bdc8: 0x5440ffdf  bnel        $v0, $zero, . + 4 + (-0x21 << 2)
    ctx->pc = 0x21BDC8u;
    {
        const bool branch_taken_0x21bdc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21bdc8) {
            ctx->pc = 0x21BDCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21BDC8u;
            // 0x21bdcc: 0x1180c0  sll         $s0, $s1, 3 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21BD48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_21bd48;
        }
    }
    ctx->pc = 0x21BDD0u;
label_21bdd0:
    // 0x21bdd0: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x21BDD0u;
    {
        const bool branch_taken_0x21bdd0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21BDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21BDD0u;
        // 0x21bdd4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21bdd0) {
            ctx->pc = 0x21BDF0u;
            goto label_21bdf0;
        }
    }
    ctx->pc = 0x21BDD8u;
    // 0x21bdd8: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x21BDD8u;
    {
        const bool branch_taken_0x21bdd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21BDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21BDD8u;
        // 0x21bddc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21bdd8) {
            ctx->pc = 0x21BE04u;
            goto label_21be04;
        }
    }
    ctx->pc = 0x21BDE0u;
    // 0x21bde0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x21BDE0u;
    SET_GPR_U32(ctx, 31, 0x21BDE8u);
    ctx->pc = 0x21BDE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BDE0u;
    // 0x21bde4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x21BDE0u, 0x21BDE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BDE8u;
label_21bde8:
    // 0x21bde8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x21BDE8u;
    {
        const bool branch_taken_0x21bde8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21BDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21BDE8u;
        // 0x21bdec: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21bde8) {
            ctx->pc = 0x21BE00u;
            goto label_21be00;
        }
    }
    ctx->pc = 0x21BDF0u;
label_21bdf0:
    // 0x21bdf0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x21BDF0u;
    {
        const bool branch_taken_0x21bdf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21BDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21BDF0u;
        // 0x21bdf4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21bdf0) {
            ctx->pc = 0x21BE04u;
            goto label_21be04;
        }
    }
    ctx->pc = 0x21BDF8u;
    // 0x21bdf8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x21BDF8u;
    SET_GPR_U32(ctx, 31, 0x21BE00u);
    ctx->pc = 0x21BDFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BDF8u;
    // 0x21bdfc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x21BDF8u, 0x21BE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BE00u;
label_21be00:
    // 0x21be00: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x21be00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_21be04:
    // 0x21be04: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x21be04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x21be08: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x21be08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x21be0c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x21be0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x21be10: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x21be10u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x21be14: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x21be14u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x21be18: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x21be18u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21be1c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x21be1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21be20: 0x3e00008  jr          $ra
    ctx->pc = 0x21BE20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21BE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21BE20u;
        // 0x21be24: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21BE20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21BE28u;
}
