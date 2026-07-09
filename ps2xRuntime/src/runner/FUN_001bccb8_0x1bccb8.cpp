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

// Function: FUN_001bccb8
// Address: 0x1bccb8 - 0x1bce38
void FUN_001bccb8_0x1bccb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001bccb8_0x1bccb8");
#endif

    switch (ctx->pc) {
        case 0x1bccf4u: goto label_1bccf4;
        case 0x1bcd1cu: goto label_1bcd1c;
        case 0x1bcd40u: goto label_1bcd40;
        case 0x1bcd5cu: goto label_1bcd5c;
        case 0x1bcd74u: goto label_1bcd74;
        case 0x1bcd88u: goto label_1bcd88;
        case 0x1bcda0u: goto label_1bcda0;
        case 0x1bcdc4u: goto label_1bcdc4;
        case 0x1bcde0u: goto label_1bcde0;
        case 0x1bce04u: goto label_1bce04;
        case 0x1bce18u: goto label_1bce18;
        default: break;
    }

    ctx->pc = 0x1bccb8u;

    // 0x1bccb8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1bccb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1bccbc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1bccbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1bccc0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1bccc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bccc4: 0x30b200ff  andi        $s2, $a1, 0xFF
    ctx->pc = 0x1bccc4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1bccc8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x1bccc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x1bcccc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1bccccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bccd0: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1bccd0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1bccd4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x1bccd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x1bccd8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bccd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bccdc: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x1bccdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x1bcce0: 0x24a5f748  addiu       $a1, $a1, -0x8B8
    ctx->pc = 0x1bcce0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965064));
    // 0x1bcce4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1bcce4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1bcce8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1bcce8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bccec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BCCECu;
    SET_GPR_U32(ctx, 31, 0x1BCCF4u);
    ctx->pc = 0x1BCCF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCCECu;
    // 0x1bccf0: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BCCECu, 0x1BCCF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCCF4u;
label_1bccf4:
    // 0x1bccf4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bccf4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bccf8: 0x16000048  bnez        $s0, . + 4 + (0x48 << 2)
    ctx->pc = 0x1BCCF8u;
    {
        const bool branch_taken_0x1bccf8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BCCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCCF8u;
        // 0x1bccfc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bccf8) {
            ctx->pc = 0x1BCE1Cu;
            goto label_1bce1c;
        }
    }
    ctx->pc = 0x1BCD00u;
    // 0x1bcd00: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x1bcd00u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bcd04: 0x14400045  bnez        $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x1BCD04u;
    {
        const bool branch_taken_0x1bcd04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BCD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCD04u;
        // 0x1bcd08: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bcd04) {
            ctx->pc = 0x1BCE1Cu;
            goto label_1bce1c;
        }
    }
    ctx->pc = 0x1BCD0Cu;
    // 0x1bcd0c: 0x3c054455  lui         $a1, 0x4455
    ctx->pc = 0x1bcd0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17493 << 16));
    // 0x1bcd10: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bcd10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcd14: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x1BCD14u;
    SET_GPR_U32(ctx, 31, 0x1BCD1Cu);
    ctx->pc = 0x1BCD18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCD14u;
    // 0x1bcd18: 0x34a55443  ori         $a1, $a1, 0x5443 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21571);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x1BCD14u, 0x1BCD1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCD1Cu;
label_1bcd1c:
    // 0x1bcd1c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bcd1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcd20: 0x16000016  bnez        $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1BCD20u;
    {
        const bool branch_taken_0x1bcd20 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BCD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCD20u;
        // 0x1bcd24: 0x3c054455  lui         $a1, 0x4455 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17493 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bcd20) {
            ctx->pc = 0x1BCD7Cu;
            goto label_1bcd7c;
        }
    }
    ctx->pc = 0x1BCD28u;
    // 0x1bcd28: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1bcd28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1bcd2c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bcd2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcd30: 0x24a5f790  addiu       $a1, $a1, -0x870
    ctx->pc = 0x1bcd30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965136));
    // 0x1bcd34: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1bcd34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcd38: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BCD38u;
    SET_GPR_U32(ctx, 31, 0x1BCD40u);
    ctx->pc = 0x1BCD3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCD38u;
    // 0x1bcd3c: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BCD38u, 0x1BCD40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCD40u;
label_1bcd40:
    // 0x1bcd40: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bcd40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcd44: 0x5600000d  bnel        $s0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x1BCD44u;
    {
        const bool branch_taken_0x1bcd44 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bcd44) {
            ctx->pc = 0x1BCD48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BCD44u;
            // 0x1bcd48: 0x3c054455  lui         $a1, 0x4455 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17493 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BCD7Cu;
            goto label_1bcd7c;
        }
    }
    ctx->pc = 0x1BCD4Cu;
    // 0x1bcd4c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1bcd4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1bcd50: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bcd50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcd54: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BCD54u;
    SET_GPR_U32(ctx, 31, 0x1BCD5Cu);
    ctx->pc = 0x1BCD58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCD54u;
    // 0x1bcd58: 0x24a5f7c0  addiu       $a1, $a1, -0x840 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BCD54u, 0x1BCD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCD5Cu;
label_1bcd5c:
    // 0x1bcd5c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bcd5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcd60: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1BCD60u;
    {
        const bool branch_taken_0x1bcd60 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BCD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCD60u;
        // 0x1bcd64: 0x3c054455  lui         $a1, 0x4455 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17493 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bcd60) {
            ctx->pc = 0x1BCD7Cu;
            goto label_1bcd7c;
        }
    }
    ctx->pc = 0x1BCD68u;
    // 0x1bcd68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bcd68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcd6c: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1BCD6Cu;
    SET_GPR_U32(ctx, 31, 0x1BCD74u);
    ctx->pc = 0x1BCD70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCD6Cu;
    // 0x1bcd70: 0x34a55443  ori         $a1, $a1, 0x5443 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21571);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1BCD6Cu, 0x1BCD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCD74u;
label_1bcd74:
    // 0x1bcd74: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1BCD74u;
    {
        const bool branch_taken_0x1bcd74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BCD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCD74u;
        // 0x1bcd78: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bcd74) {
            ctx->pc = 0x1BCD88u;
            goto label_1bcd88;
        }
    }
    ctx->pc = 0x1BCD7Cu;
label_1bcd7c:
    // 0x1bcd7c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bcd7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcd80: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1BCD80u;
    SET_GPR_U32(ctx, 31, 0x1BCD88u);
    ctx->pc = 0x1BCD84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCD80u;
    // 0x1bcd84: 0x34a55443  ori         $a1, $a1, 0x5443 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21571);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1BCD80u, 0x1BCD88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCD88u;
label_1bcd88:
    // 0x1bcd88: 0x16000016  bnez        $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1BCD88u;
    {
        const bool branch_taken_0x1bcd88 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BCD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCD88u;
        // 0x1bcd8c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bcd88) {
            ctx->pc = 0x1BCDE4u;
            goto label_1bcde4;
        }
    }
    ctx->pc = 0x1BCD90u;
    // 0x1bcd90: 0x3c054450  lui         $a1, 0x4450
    ctx->pc = 0x1bcd90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17488 << 16));
    // 0x1bcd94: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bcd94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcd98: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x1BCD98u;
    SET_GPR_U32(ctx, 31, 0x1BCDA0u);
    ctx->pc = 0x1BCD9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCD98u;
    // 0x1bcd9c: 0x34a55443  ori         $a1, $a1, 0x5443 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21571);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x1BCD98u, 0x1BCDA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCDA0u;
label_1bcda0:
    // 0x1bcda0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bcda0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcda4: 0x1600000f  bnez        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x1BCDA4u;
    {
        const bool branch_taken_0x1bcda4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BCDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCDA4u;
        // 0x1bcda8: 0x2e130001  sltiu       $s3, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bcda4) {
            ctx->pc = 0x1BCDE4u;
            goto label_1bcde4;
        }
    }
    ctx->pc = 0x1BCDACu;
    // 0x1bcdac: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1bcdacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1bcdb0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1bcdb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcdb4: 0x24a5f7f0  addiu       $a1, $a1, -0x810
    ctx->pc = 0x1bcdb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965232));
    // 0x1bcdb8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1bcdb8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcdbc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BCDBCu;
    SET_GPR_U32(ctx, 31, 0x1BCDC4u);
    ctx->pc = 0x1BCDC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCDBCu;
    // 0x1bcdc0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BCDBCu, 0x1BCDC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCDC4u;
label_1bcdc4:
    // 0x1bcdc4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bcdc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcdc8: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1BCDC8u;
    {
        const bool branch_taken_0x1bcdc8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BCDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCDC8u;
        // 0x1bcdcc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bcdc8) {
            ctx->pc = 0x1BCDE8u;
            goto label_1bcde8;
        }
    }
    ctx->pc = 0x1BCDD0u;
    // 0x1bcdd0: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1bcdd0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1bcdd4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bcdd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcdd8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BCDD8u;
    SET_GPR_U32(ctx, 31, 0x1BCDE0u);
    ctx->pc = 0x1BCDDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCDD8u;
    // 0x1bcddc: 0x24a5f820  addiu       $a1, $a1, -0x7E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BCDD8u, 0x1BCDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCDE0u;
label_1bcde0:
    // 0x1bcde0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bcde0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1bcde4:
    // 0x1bcde4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1bcde4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1bcde8:
    // 0x1bcde8: 0x1662000c  bne         $s3, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1BCDE8u;
    {
        const bool branch_taken_0x1bcde8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x1BCDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCDE8u;
        // 0x1bcdec: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bcde8) {
            ctx->pc = 0x1BCE1Cu;
            goto label_1bce1c;
        }
    }
    ctx->pc = 0x1BCDF0u;
    // 0x1bcdf0: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1BCDF0u;
    {
        const bool branch_taken_0x1bcdf0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BCDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCDF0u;
        // 0x1bcdf4: 0x3c054450  lui         $a1, 0x4450 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17488 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bcdf0) {
            ctx->pc = 0x1BCE0Cu;
            goto label_1bce0c;
        }
    }
    ctx->pc = 0x1BCDF8u;
    // 0x1bcdf8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bcdf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcdfc: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1BCDFCu;
    SET_GPR_U32(ctx, 31, 0x1BCE04u);
    ctx->pc = 0x1BCE00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCDFCu;
    // 0x1bce00: 0x34a55443  ori         $a1, $a1, 0x5443 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21571);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1BCDFCu, 0x1BCE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCE04u;
label_1bce04:
    // 0x1bce04: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1BCE04u;
    {
        const bool branch_taken_0x1bce04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BCE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCE04u;
        // 0x1bce08: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bce04) {
            ctx->pc = 0x1BCE18u;
            goto label_1bce18;
        }
    }
    ctx->pc = 0x1BCE0Cu;
label_1bce0c:
    // 0x1bce0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bce0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bce10: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1BCE10u;
    SET_GPR_U32(ctx, 31, 0x1BCE18u);
    ctx->pc = 0x1BCE14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCE10u;
    // 0x1bce14: 0x34a55443  ori         $a1, $a1, 0x5443 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21571);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1BCE10u, 0x1BCE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCE18u;
label_1bce18:
    // 0x1bce18: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1bce18u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1bce1c:
    // 0x1bce1c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x1bce1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1bce20: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x1bce20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1bce24: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1bce24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1bce28: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x1bce28u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bce2c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1bce2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bce30: 0x3e00008  jr          $ra
    ctx->pc = 0x1BCE30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BCE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCE30u;
        // 0x1bce34: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BCE30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BCE38u;
}
