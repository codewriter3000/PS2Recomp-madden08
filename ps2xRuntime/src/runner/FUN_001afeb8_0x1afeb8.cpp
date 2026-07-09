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

// Function: FUN_001afeb8
// Address: 0x1afeb8 - 0x1b0460
void FUN_001afeb8_0x1afeb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001afeb8_0x1afeb8");
#endif

    switch (ctx->pc) {
        case 0x1aff5cu: goto label_1aff5c;
        case 0x1aff70u: goto label_1aff70;
        case 0x1aff94u: goto label_1aff94;
        case 0x1b0078u: goto label_1b0078;
        case 0x1b0200u: goto label_1b0200;
        case 0x1b0218u: goto label_1b0218;
        case 0x1b0224u: goto label_1b0224;
        case 0x1b0240u: goto label_1b0240;
        case 0x1b024cu: goto label_1b024c;
        case 0x1b03b4u: goto label_1b03b4;
        case 0x1b03f8u: goto label_1b03f8;
        case 0x1b0434u: goto label_1b0434;
        default: break;
    }

    ctx->pc = 0x1afeb8u;

    // 0x1afeb8: 0x27bdfd80  addiu       $sp, $sp, -0x280
    ctx->pc = 0x1afeb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966656));
    // 0x1afebc: 0x3c090001  lui         $t1, 0x1
    ctx->pc = 0x1afebcu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)1 << 16));
    // 0x1afec0: 0x7fb10260  sq          $s1, 0x260($sp)
    ctx->pc = 0x1afec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 17));
    // 0x1afec4: 0x27a30040  addiu       $v1, $sp, 0x40
    ctx->pc = 0x1afec4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1afec8: 0x7fb20250  sq          $s2, 0x250($sp)
    ctx->pc = 0x1afec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 18));
    // 0x1afecc: 0x35290003  ori         $t1, $t1, 0x3
    ctx->pc = 0x1afeccu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)3);
    // 0x1afed0: 0x7fb30240  sq          $s3, 0x240($sp)
    ctx->pc = 0x1afed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 19));
    // 0x1afed4: 0x34028c9e  ori         $v0, $zero, 0x8C9E
    ctx->pc = 0x1afed4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)35998);
    // 0x1afed8: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x1afed8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x1afedc: 0x3442a6a0  ori         $v0, $v0, 0xA6A0
    ctx->pc = 0x1afedcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)42656);
    // 0x1afee0: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x1afee0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x1afee4: 0x3442a4b2  ori         $v0, $v0, 0xA4B2
    ctx->pc = 0x1afee4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)42162);
    // 0x1afee8: 0x213f8  dsll        $v0, $v0, 15
    ctx->pc = 0x1afee8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 15);
    // 0x1afeec: 0x34424553  ori         $v0, $v0, 0x4553
    ctx->pc = 0x1afeecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17747);
    // 0x1afef0: 0x7fb40230  sq          $s4, 0x230($sp)
    ctx->pc = 0x1afef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 20));
    // 0x1afef4: 0x240a0006  addiu       $t2, $zero, 0x6
    ctx->pc = 0x1afef4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1afef8: 0x7fb50220  sq          $s5, 0x220($sp)
    ctx->pc = 0x1afef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 21));
    // 0x1afefc: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x1afefcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1aff00: 0x7fb00270  sq          $s0, 0x270($sp)
    ctx->pc = 0x1aff00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 624), GPR_VEC(ctx, 16));
    // 0x1aff04: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1aff04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aff08: 0x7fb60210  sq          $s6, 0x210($sp)
    ctx->pc = 0x1aff08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 22));
    // 0x1aff0c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1aff0cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aff10: 0xffbf0200  sd          $ra, 0x200($sp)
    ctx->pc = 0x1aff10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 512), GPR_U64(ctx, 31));
    // 0x1aff14: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1aff14u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aff18: 0xac690020  sw          $t1, 0x20($v1)
    ctx->pc = 0x1aff18u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 9));
    // 0x1aff1c: 0x30f300ff  andi        $s3, $a3, 0xFF
    ctx->pc = 0x1aff1cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x1aff20: 0xffa20048  sd          $v0, 0x48($sp)
    ctx->pc = 0x1aff20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 2));
    // 0x1aff24: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1aff24u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aff28: 0x3c02464f  lui         $v0, 0x464F
    ctx->pc = 0x1aff28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17999 << 16));
    // 0x1aff2c: 0xafaa0040  sw          $t2, 0x40($sp)
    ctx->pc = 0x1aff2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 10));
    // 0x1aff30: 0xac680010  sw          $t0, 0x10($v1)
    ctx->pc = 0x1aff30u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 8));
    // 0x1aff34: 0x34425350  ori         $v0, $v0, 0x5350
    ctx->pc = 0x1aff34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21328);
    // 0x1aff38: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1aff38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1aff3c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1aff3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1aff40: 0xafa80004  sw          $t0, 0x4($sp)
    ctx->pc = 0x1aff40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 8));
    // 0x1aff44: 0x1260004e  beqz        $s3, . + 4 + (0x4E << 2)
    ctx->pc = 0x1AFF44u;
    {
        const bool branch_taken_0x1aff44 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AFF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFF44u;
        // 0x1aff48: 0xafb10058  sw          $s1, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aff44) {
            ctx->pc = 0x1B0080u;
            goto label_1b0080;
        }
    }
    ctx->pc = 0x1AFF4Cu;
    // 0x1aff4c: 0x3c040012  lui         $a0, 0x12
    ctx->pc = 0x1aff4cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18 << 16));
    // 0x1aff50: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1aff50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aff54: 0xc19b708  jal         func_66DC20
    ctx->pc = 0x1AFF54u;
    SET_GPR_U32(ctx, 31, 0x1AFF5Cu);
    ctx->pc = 0x1AFF58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFF54u;
    // 0x1aff58: 0x2484cc68  addiu       $a0, $a0, -0x3398 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC20u, 0x1AFF54u, 0x1AFF5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFF5Cu;
label_1aff5c:
    // 0x1aff5c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1aff5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1aff60: 0x27a601f0  addiu       $a2, $sp, 0x1F0
    ctx->pc = 0x1aff60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 496));
    // 0x1aff64: 0x24a5cc78  addiu       $a1, $a1, -0x3388
    ctx->pc = 0x1aff64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954104));
    // 0x1aff68: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1AFF68u;
    SET_GPR_U32(ctx, 31, 0x1AFF70u);
    ctx->pc = 0x1AFF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFF68u;
    // 0x1aff6c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1AFF68u, 0x1AFF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFF70u;
label_1aff70:
    // 0x1aff70: 0x8fa301f0  lw          $v1, 0x1F0($sp)
    ctx->pc = 0x1aff70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x1aff74: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1aff74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1aff78: 0x24a5cca0  addiu       $a1, $a1, -0x3360
    ctx->pc = 0x1aff78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954144));
    // 0x1aff7c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1aff7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aff80: 0x2c63000c  sltiu       $v1, $v1, 0xC
    ctx->pc = 0x1aff80u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x1aff84: 0x24061234  addiu       $a2, $zero, 0x1234
    ctx->pc = 0x1aff84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    // 0x1aff88: 0x38710001  xori        $s1, $v1, 0x1
    ctx->pc = 0x1aff88u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x1aff8c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1AFF8Cu;
    SET_GPR_U32(ctx, 31, 0x1AFF94u);
    ctx->pc = 0x1AFF90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFF8Cu;
    // 0x1aff90: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1AFF8Cu, 0x1AFF94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFF94u;
label_1aff94:
    // 0x1aff94: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1aff94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aff98: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1AFF98u;
    {
        const bool branch_taken_0x1aff98 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AFF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFF98u;
        // 0x1aff9c: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aff98) {
            ctx->pc = 0x1AFFB8u;
            goto label_1affb8;
        }
    }
    ctx->pc = 0x1AFFA0u;
    // 0x1affa0: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AFFA0u;
    {
        const bool branch_taken_0x1affa0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1AFFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFFA0u;
        // 0x1affa4: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1affa0) {
            ctx->pc = 0x1AFFB8u;
            goto label_1affb8;
        }
    }
    ctx->pc = 0x1AFFA8u;
    // 0x1affa8: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AFFA8u;
    {
        const bool branch_taken_0x1affa8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1AFFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFFA8u;
        // 0x1affac: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1affa8) {
            ctx->pc = 0x1AFFB8u;
            goto label_1affb8;
        }
    }
    ctx->pc = 0x1AFFB0u;
    // 0x1affb0: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AFFB0u;
    {
        const bool branch_taken_0x1affb0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1AFFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFFB0u;
        // 0x1affb4: 0x3c020002  lui         $v0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1affb0) {
            ctx->pc = 0x1AFFC0u;
            goto label_1affc0;
        }
    }
    ctx->pc = 0x1AFFB8u;
label_1affb8:
    // 0x1affb8: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x1affb8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1affbc: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x1affbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
label_1affc0:
    // 0x1affc0: 0x27b00068  addiu       $s0, $sp, 0x68
    ctx->pc = 0x1affc0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x1affc4: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x1affc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
    // 0x1affc8: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x1affc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1affcc: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x1affccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x1affd0: 0x27a500e0  addiu       $a1, $sp, 0xE0
    ctx->pc = 0x1affd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1affd4: 0xafa30068  sw          $v1, 0x68($sp)
    ctx->pc = 0x1affd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 3));
    // 0x1affd8: 0x27a60108  addiu       $a2, $sp, 0x108
    ctx->pc = 0x1affd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
    // 0x1affdc: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x1affdcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x1affe0: 0xae030010  sw          $v1, 0x10($s0)
    ctx->pc = 0x1affe0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 3));
    // 0x1affe4: 0xae050008  sw          $a1, 0x8($s0)
    ctx->pc = 0x1affe4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 5));
    // 0x1affe8: 0x34840003  ori         $a0, $a0, 0x3
    ctx->pc = 0x1affe8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)3);
    // 0x1affec: 0xae060018  sw          $a2, 0x18($s0)
    ctx->pc = 0x1affecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 6));
    // 0x1afff0: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1afff0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1afff4: 0xaca40020  sw          $a0, 0x20($a1)
    ctx->pc = 0x1afff4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 4));
    // 0x1afff8: 0x3402b282  ori         $v0, $zero, 0xB282
    ctx->pc = 0x1afff8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x1afffc: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x1afffcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x1b0000: 0x344298a0  ori         $v0, $v0, 0x98A0
    ctx->pc = 0x1b0000u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39072);
    // 0x1b0004: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x1b0004u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x1b0008: 0x34428892  ori         $v0, $v0, 0x8892
    ctx->pc = 0x1b0008u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34962);
    // 0x1b000c: 0x213f8  dsll        $v0, $v0, 15
    ctx->pc = 0x1b000cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 15);
    // 0x1b0010: 0x34424750  ori         $v0, $v0, 0x4750
    ctx->pc = 0x1b0010u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18256);
    // 0x1b0014: 0xffa200e8  sd          $v0, 0xE8($sp)
    ctx->pc = 0x1b0014u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 232), GPR_U64(ctx, 2));
    // 0x1b0018: 0x34078c9e  ori         $a3, $zero, 0x8C9E
    ctx->pc = 0x1b0018u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)35998);
    // 0x1b001c: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x1b001cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x1b0020: 0x34e7a6a0  ori         $a3, $a3, 0xA6A0
    ctx->pc = 0x1b0020u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)42656);
    // 0x1b0024: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x1b0024u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x1b0028: 0x34e78892  ori         $a3, $a3, 0x8892
    ctx->pc = 0x1b0028u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)34962);
    // 0x1b002c: 0x73bf8  dsll        $a3, $a3, 15
    ctx->pc = 0x1b002cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 15);
    // 0x1b0030: 0x34e74750  ori         $a3, $a3, 0x4750
    ctx->pc = 0x1b0030u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)18256);
    // 0x1b0034: 0xafa300e0  sw          $v1, 0xE0($sp)
    ctx->pc = 0x1b0034u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 3));
    // 0x1b0038: 0x3408b282  ori         $t0, $zero, 0xB282
    ctx->pc = 0x1b0038u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x1b003c: 0x84438  dsll        $t0, $t0, 16
    ctx->pc = 0x1b003cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 16);
    // 0x1b0040: 0x350898a0  ori         $t0, $t0, 0x98A0
    ctx->pc = 0x1b0040u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)39072);
    // 0x1b0044: 0x84438  dsll        $t0, $t0, 16
    ctx->pc = 0x1b0044u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 16);
    // 0x1b0048: 0x3508a0a4  ori         $t0, $t0, 0xA0A4
    ctx->pc = 0x1b0048u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)41124);
    // 0x1b004c: 0x843f8  dsll        $t0, $t0, 15
    ctx->pc = 0x1b004cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 15);
    // 0x1b0050: 0x35085950  ori         $t0, $t0, 0x5950
    ctx->pc = 0x1b0050u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)22864);
    // 0x1b0054: 0xaca30010  sw          $v1, 0x10($a1)
    ctx->pc = 0x1b0054u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 3));
    // 0x1b0058: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1b0058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b005c: 0xffa700f8  sd          $a3, 0xF8($sp)
    ctx->pc = 0x1b005cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 248), GPR_U64(ctx, 7));
    // 0x1b0060: 0xacc40020  sw          $a0, 0x20($a2)
    ctx->pc = 0x1b0060u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 4));
    // 0x1b0064: 0xafa30108  sw          $v1, 0x108($sp)
    ctx->pc = 0x1b0064u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 3));
    // 0x1b0068: 0xffa80110  sd          $t0, 0x110($sp)
    ctx->pc = 0x1b0068u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 8));
    // 0x1b006c: 0xacc20010  sw          $v0, 0x10($a2)
    ctx->pc = 0x1b006cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 2));
    // 0x1b0070: 0xc19b71c  jal         func_66DC70
    ctx->pc = 0x1B0070u;
    SET_GPR_U32(ctx, 31, 0x1B0078u);
    ctx->pc = 0x1B0074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0070u;
    // 0x1b0074: 0xafb10120  sw          $s1, 0x120($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC70u, 0x1B0070u, 0x1B0078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0078u;
label_1b0078:
    // 0x1b0078: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1B0078u;
    {
        const bool branch_taken_0x1b0078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B007Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0078u;
        // 0x1b007c: 0x27a3000c  addiu       $v1, $sp, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0078) {
            ctx->pc = 0x1B00D8u;
            goto label_1b00d8;
        }
    }
    ctx->pc = 0x1B0080u;
label_1b0080:
    // 0x1b0080: 0x27a20068  addiu       $v0, $sp, 0x68
    ctx->pc = 0x1b0080u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x1b0084: 0x3403b282  ori         $v1, $zero, 0xB282
    ctx->pc = 0x1b0084u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x1b0088: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x1b0088u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x1b008c: 0x346398a0  ori         $v1, $v1, 0x98A0
    ctx->pc = 0x1b008cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39072);
    // 0x1b0090: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x1b0090u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x1b0094: 0x34638892  ori         $v1, $v1, 0x8892
    ctx->pc = 0x1b0094u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)34962);
    // 0x1b0098: 0x31bf8  dsll        $v1, $v1, 15
    ctx->pc = 0x1b0098u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 15);
    // 0x1b009c: 0x34634750  ori         $v1, $v1, 0x4750
    ctx->pc = 0x1b009cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)18256);
    // 0x1b00a0: 0xac490020  sw          $t1, 0x20($v0)
    ctx->pc = 0x1b00a0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 9));
    // 0x1b00a4: 0x34048c9e  ori         $a0, $zero, 0x8C9E
    ctx->pc = 0x1b00a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)35998);
    // 0x1b00a8: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x1b00a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x1b00ac: 0x3484a6a0  ori         $a0, $a0, 0xA6A0
    ctx->pc = 0x1b00acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)42656);
    // 0x1b00b0: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x1b00b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x1b00b4: 0x34848892  ori         $a0, $a0, 0x8892
    ctx->pc = 0x1b00b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)34962);
    // 0x1b00b8: 0x423f8  dsll        $a0, $a0, 15
    ctx->pc = 0x1b00b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 15);
    // 0x1b00bc: 0x34844750  ori         $a0, $a0, 0x4750
    ctx->pc = 0x1b00bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18256);
    // 0x1b00c0: 0xffa30070  sd          $v1, 0x70($sp)
    ctx->pc = 0x1b00c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 3));
    // 0x1b00c4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b00c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b00c8: 0xafaa0068  sw          $t2, 0x68($sp)
    ctx->pc = 0x1b00c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 10));
    // 0x1b00cc: 0xac4a0010  sw          $t2, 0x10($v0)
    ctx->pc = 0x1b00ccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 10));
    // 0x1b00d0: 0xffa40080  sd          $a0, 0x80($sp)
    ctx->pc = 0x1b00d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 4));
    // 0x1b00d4: 0x27a3000c  addiu       $v1, $sp, 0xC
    ctx->pc = 0x1b00d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
label_1b00d8:
    // 0x1b00d8: 0x3c025941  lui         $v0, 0x5941
    ctx->pc = 0x1b00d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22849 << 16));
    // 0x1b00dc: 0xac700008  sw          $s0, 0x8($v1)
    ctx->pc = 0x1b00dcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 16));
    // 0x1b00e0: 0x34424c50  ori         $v0, $v0, 0x4C50
    ctx->pc = 0x1b00e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19536);
    // 0x1b00e4: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x1b00e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x1b00e8: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x1b00e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x1b00ec: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1b00ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1b00f0: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1b00f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1b00f4: 0x34a50003  ori         $a1, $a1, 0x3
    ctx->pc = 0x1b00f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)3);
    // 0x1b00f8: 0x60b02d  daddu       $s6, $v1, $zero
    ctx->pc = 0x1b00f8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b00fc: 0xac850020  sw          $a1, 0x20($a0)
    ctx->pc = 0x1b00fcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 5));
    // 0x1b0100: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x1b0100u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1b0104: 0x34039a82  ori         $v1, $zero, 0x9A82
    ctx->pc = 0x1b0104u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39554);
    // 0x1b0108: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x1b0108u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x1b010c: 0x34638aa8  ori         $v1, $v1, 0x8AA8
    ctx->pc = 0x1b010cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)35496);
    // 0x1b0110: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x1b0110u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x1b0114: 0x34638892  ori         $v1, $v1, 0x8892
    ctx->pc = 0x1b0114u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)34962);
    // 0x1b0118: 0x31bf8  dsll        $v1, $v1, 15
    ctx->pc = 0x1b0118u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 15);
    // 0x1b011c: 0x34634754  ori         $v1, $v1, 0x4754
    ctx->pc = 0x1b011cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)18260);
    // 0x1b0120: 0xafa60090  sw          $a2, 0x90($sp)
    ctx->pc = 0x1b0120u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 6));
    // 0x1b0124: 0xffa30098  sd          $v1, 0x98($sp)
    ctx->pc = 0x1b0124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 3));
    // 0x1b0128: 0x3c024d41  lui         $v0, 0x4D41
    ctx->pc = 0x1b0128u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19777 << 16));
    // 0x1b012c: 0xac860010  sw          $a2, 0x10($a0)
    ctx->pc = 0x1b012cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 6));
    // 0x1b0130: 0x34424554  ori         $v0, $v0, 0x4554
    ctx->pc = 0x1b0130u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17748);
    // 0x1b0134: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x1b0134u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x1b0138: 0x3403b282  ori         $v1, $zero, 0xB282
    ctx->pc = 0x1b0138u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x1b013c: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x1b013cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x1b0140: 0x346398a0  ori         $v1, $v1, 0x98A0
    ctx->pc = 0x1b0140u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39072);
    // 0x1b0144: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x1b0144u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x1b0148: 0x34638892  ori         $v1, $v1, 0x8892
    ctx->pc = 0x1b0148u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)34962);
    // 0x1b014c: 0x31bf8  dsll        $v1, $v1, 15
    ctx->pc = 0x1b014cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 15);
    // 0x1b0150: 0x34634754  ori         $v1, $v1, 0x4754
    ctx->pc = 0x1b0150u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)18260);
    // 0x1b0154: 0xffa300a8  sd          $v1, 0xA8($sp)
    ctx->pc = 0x1b0154u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 3));
    // 0x1b0158: 0x27a400b8  addiu       $a0, $sp, 0xB8
    ctx->pc = 0x1b0158u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x1b015c: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x1b015cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x1b0160: 0x3407ae82  ori         $a3, $zero, 0xAE82
    ctx->pc = 0x1b0160u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)44674);
    // 0x1b0164: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x1b0164u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x1b0168: 0x34e786a0  ori         $a3, $a3, 0x86A0
    ctx->pc = 0x1b0168u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)34464);
    // 0x1b016c: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x1b016cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x1b0170: 0x34e78892  ori         $a3, $a3, 0x8892
    ctx->pc = 0x1b0170u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)34962);
    // 0x1b0174: 0x73bf8  dsll        $a3, $a3, 15
    ctx->pc = 0x1b0174u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 15);
    // 0x1b0178: 0x34e74750  ori         $a3, $a3, 0x4750
    ctx->pc = 0x1b0178u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)18256);
    // 0x1b017c: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x1b017cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x1b0180: 0x3409b282  ori         $t1, $zero, 0xB282
    ctx->pc = 0x1b0180u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x1b0184: 0x94c38  dsll        $t1, $t1, 16
    ctx->pc = 0x1b0184u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 16);
    // 0x1b0188: 0x352998a0  ori         $t1, $t1, 0x98A0
    ctx->pc = 0x1b0188u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)39072);
    // 0x1b018c: 0x94c38  dsll        $t1, $t1, 16
    ctx->pc = 0x1b018cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 16);
    // 0x1b0190: 0x35298892  ori         $t1, $t1, 0x8892
    ctx->pc = 0x1b0190u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)34962);
    // 0x1b0194: 0x94bf8  dsll        $t1, $t1, 15
    ctx->pc = 0x1b0194u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 15);
    // 0x1b0198: 0x35294750  ori         $t1, $t1, 0x4750
    ctx->pc = 0x1b0198u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)18256);
    // 0x1b019c: 0xac850020  sw          $a1, 0x20($a0)
    ctx->pc = 0x1b019cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 5));
    // 0x1b01a0: 0x27a80024  addiu       $t0, $sp, 0x24
    ctx->pc = 0x1b01a0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x1b01a4: 0xffa700c0  sd          $a3, 0xC0($sp)
    ctx->pc = 0x1b01a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 7));
    // 0x1b01a8: 0x3c035741  lui         $v1, 0x5741
    ctx->pc = 0x1b01a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)22337 << 16));
    // 0x1b01ac: 0xafa600b8  sw          $a2, 0xB8($sp)
    ctx->pc = 0x1b01acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 6));
    // 0x1b01b0: 0x34634350  ori         $v1, $v1, 0x4350
    ctx->pc = 0x1b01b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)17232);
    // 0x1b01b4: 0xac860010  sw          $a2, 0x10($a0)
    ctx->pc = 0x1b01b4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 6));
    // 0x1b01b8: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1b01b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b01bc: 0xffa900d0  sd          $t1, 0xD0($sp)
    ctx->pc = 0x1b01bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 9));
    // 0x1b01c0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1b01c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b01c4: 0xad040008  sw          $a0, 0x8($t0)
    ctx->pc = 0x1b01c4u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 4));
    // 0x1b01c8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1b01c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1b01cc: 0xafa30024  sw          $v1, 0x24($sp)
    ctx->pc = 0x1b01ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    // 0x1b01d0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1b01d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1b01d4: 0xad070004  sw          $a3, 0x4($t0)
    ctx->pc = 0x1b01d4u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 7));
    // 0x1b01d8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1b01d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b01dc: 0xafa50034  sw          $a1, 0x34($sp)
    ctx->pc = 0x1b01dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 5));
    // 0x1b01e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b01e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b01e4: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x1b01e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x1b01e8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1b01e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b01ec: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x1b01ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x1b01f0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1b01f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b01f4: 0x27a801f4  addiu       $t0, $sp, 0x1F4
    ctx->pc = 0x1b01f4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 500));
    // 0x1b01f8: 0xc1fe96c  jal         func_7FA5B0
    ctx->pc = 0x1B01F8u;
    SET_GPR_U32(ctx, 31, 0x1B0200u);
    ctx->pc = 0x1B01FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B01F8u;
    // 0x1b01fc: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA5B0u, 0x1B01F8u, 0x1B0200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0200u;
label_1b0200:
    // 0x1b0200: 0x12800005  beqz        $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B0200u;
    {
        const bool branch_taken_0x1b0200 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0200u;
        // 0x1b0204: 0x3c055941  lui         $a1, 0x5941 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22849 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0200) {
            ctx->pc = 0x1B0218u;
            goto label_1b0218;
        }
    }
    ctx->pc = 0x1B0208u;
    // 0x1b0208: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b0208u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b020c: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x1b020cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    // 0x1b0210: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x1B0210u;
    SET_GPR_U32(ctx, 31, 0x1B0218u);
    ctx->pc = 0x1B0214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0210u;
    // 0x1b0214: 0x24061234  addiu       $a2, $zero, 0x1234 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x1B0210u, 0x1B0218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0218u;
label_1b0218:
    // 0x1b0218: 0x27a501f8  addiu       $a1, $sp, 0x1F8
    ctx->pc = 0x1b0218u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 504));
    // 0x1b021c: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x1B021Cu;
    SET_GPR_U32(ctx, 31, 0x1B0224u);
    ctx->pc = 0x1B0220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B021Cu;
    // 0x1b0220: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x1B021Cu, 0x1B0224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0224u;
label_1b0224:
    // 0x1b0224: 0x3c070088  lui         $a3, 0x88
    ctx->pc = 0x1b0224u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)136 << 16));
    // 0x1b0228: 0x8fa501f8  lw          $a1, 0x1F8($sp)
    ctx->pc = 0x1b0228u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 504)));
    // 0x1b022c: 0x8fa601f4  lw          $a2, 0x1F4($sp)
    ctx->pc = 0x1b022cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
    // 0x1b0230: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b0230u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0234: 0x24e72d38  addiu       $a3, $a3, 0x2D38
    ctx->pc = 0x1b0234u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 11576));
    // 0x1b0238: 0xc1feaf2  jal         func_7FABC8
    ctx->pc = 0x1B0238u;
    SET_GPR_U32(ctx, 31, 0x1B0240u);
    ctx->pc = 0x1B023Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0238u;
    // 0x1b023c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FABC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FABC8u, 0x1B0238u, 0x1B0240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0240u;
label_1b0240:
    // 0x1b0240: 0x8fa401f4  lw          $a0, 0x1F4($sp)
    ctx->pc = 0x1b0240u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
    // 0x1b0244: 0xc1fe996  jal         func_7FA658
    ctx->pc = 0x1B0244u;
    SET_GPR_U32(ctx, 31, 0x1B024Cu);
    ctx->pc = 0x1B0248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0244u;
    // 0x1b0248: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA658u, 0x1B0244u, 0x1B024Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B024Cu;
label_1b024c:
    // 0x1b024c: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B024Cu;
    {
        const bool branch_taken_0x1b024c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B024Cu;
        // 0x1b0250: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b024c) {
            ctx->pc = 0x1B026Cu;
            goto label_1b026c;
        }
    }
    ctx->pc = 0x1B0254u;
    // 0x1b0254: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B0254u;
    {
        const bool branch_taken_0x1b0254 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B0258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0254u;
        // 0x1b0258: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0254) {
            ctx->pc = 0x1B026Cu;
            goto label_1b026c;
        }
    }
    ctx->pc = 0x1B025Cu;
    // 0x1b025c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B025Cu;
    {
        const bool branch_taken_0x1b025c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B0260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B025Cu;
        // 0x1b0260: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b025c) {
            ctx->pc = 0x1B026Cu;
            goto label_1b026c;
        }
    }
    ctx->pc = 0x1B0264u;
    // 0x1b0264: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B0264u;
    {
        const bool branch_taken_0x1b0264 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B0268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0264u;
        // 0x1b0268: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0264) {
            ctx->pc = 0x1B0270u;
            goto label_1b0270;
        }
    }
    ctx->pc = 0x1B026Cu;
label_1b026c:
    // 0x1b026c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b026cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b0270:
    // 0x1b0270: 0x10400070  beqz        $v0, . + 4 + (0x70 << 2)
    ctx->pc = 0x1B0270u;
    {
        const bool branch_taken_0x1b0270 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0270u;
        // 0x1b0274: 0x3c026474  lui         $v0, 0x6474 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25716 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0270) {
            ctx->pc = 0x1B0434u;
            goto label_1b0434;
        }
    }
    ctx->pc = 0x1B0278u;
    // 0x1b0278: 0x27a80130  addiu       $t0, $sp, 0x130
    ctx->pc = 0x1b0278u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1b027c: 0x34426173  ori         $v0, $v0, 0x6173
    ctx->pc = 0x1b027cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24947);
    // 0x1b0280: 0x3c036474  lui         $v1, 0x6474
    ctx->pc = 0x1b0280u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)25716 << 16));
    // 0x1b0284: 0xad020008  sw          $v0, 0x8($t0)
    ctx->pc = 0x1b0284u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 2));
    // 0x1b0288: 0x34637573  ori         $v1, $v1, 0x7573
    ctx->pc = 0x1b0288u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)30067);
    // 0x1b028c: 0x3c046474  lui         $a0, 0x6474
    ctx->pc = 0x1b028cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25716 << 16));
    // 0x1b0290: 0x3c056179  lui         $a1, 0x6179
    ctx->pc = 0x1b0290u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24953 << 16));
    // 0x1b0294: 0x3c066179  lui         $a2, 0x6179
    ctx->pc = 0x1b0294u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24953 << 16));
    // 0x1b0298: 0x3c076179  lui         $a3, 0x6179
    ctx->pc = 0x1b0298u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)24953 << 16));
    // 0x1b029c: 0x3c096e69  lui         $t1, 0x6E69
    ctx->pc = 0x1b029cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)28265 << 16));
    // 0x1b02a0: 0x3c0a7566  lui         $t2, 0x7566
    ctx->pc = 0x1b02a0u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)30054 << 16));
    // 0x1b02a4: 0x3c0b4957  lui         $t3, 0x4957
    ctx->pc = 0x1b02a4u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)18775 << 16));
    // 0x1b02a8: 0x3c0c534f  lui         $t4, 0x534F
    ctx->pc = 0x1b02a8u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)21327 << 16));
    // 0x1b02ac: 0x3c0d5041  lui         $t5, 0x5041
    ctx->pc = 0x1b02acu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)20545 << 16));
    // 0x1b02b0: 0x34846373  ori         $a0, $a0, 0x6373
    ctx->pc = 0x1b02b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)25459);
    // 0x1b02b4: 0x34a56173  ori         $a1, $a1, 0x6173
    ctx->pc = 0x1b02b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)24947);
    // 0x1b02b8: 0x34c67573  ori         $a2, $a2, 0x7573
    ctx->pc = 0x1b02b8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)30067);
    // 0x1b02bc: 0x34e76373  ori         $a3, $a3, 0x6373
    ctx->pc = 0x1b02bcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)25459);
    // 0x1b02c0: 0x35296173  ori         $t1, $t1, 0x6173
    ctx->pc = 0x1b02c0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)24947);
    // 0x1b02c4: 0x354a7573  ori         $t2, $t2, 0x7573
    ctx->pc = 0x1b02c4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)30067);
    // 0x1b02c8: 0x356b5354  ori         $t3, $t3, 0x5354
    ctx->pc = 0x1b02c8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)21332);
    // 0x1b02cc: 0xafa30148  sw          $v1, 0x148($sp)
    ctx->pc = 0x1b02ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 328), GPR_U32(ctx, 3));
    // 0x1b02d0: 0x358c5050  ori         $t4, $t4, 0x5050
    ctx->pc = 0x1b02d0u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)20560);
    // 0x1b02d4: 0x35ad4350  ori         $t5, $t5, 0x4350
    ctx->pc = 0x1b02d4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)17232);
    // 0x1b02d8: 0x3c0effff  lui         $t6, 0xFFFF
    ctx->pc = 0x1b02d8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)65535 << 16));
    // 0x1b02dc: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x1b02dcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
    // 0x1b02e0: 0xafa40158  sw          $a0, 0x158($sp)
    ctx->pc = 0x1b02e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 344), GPR_U32(ctx, 4));
    // 0x1b02e4: 0xafa50168  sw          $a1, 0x168($sp)
    ctx->pc = 0x1b02e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 360), GPR_U32(ctx, 5));
    // 0x1b02e8: 0x27a301e0  addiu       $v1, $sp, 0x1E0
    ctx->pc = 0x1b02e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
    // 0x1b02ec: 0xafa60178  sw          $a2, 0x178($sp)
    ctx->pc = 0x1b02ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 376), GPR_U32(ctx, 6));
    // 0x1b02f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b02f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b02f4: 0xafa70188  sw          $a3, 0x188($sp)
    ctx->pc = 0x1b02f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 392), GPR_U32(ctx, 7));
    // 0x1b02f8: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x1b02f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b02fc: 0xafa90198  sw          $t1, 0x198($sp)
    ctx->pc = 0x1b02fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 408), GPR_U32(ctx, 9));
    // 0x1b0300: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b0300u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0304: 0xafaa01a8  sw          $t2, 0x1A8($sp)
    ctx->pc = 0x1b0304u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 424), GPR_U32(ctx, 10));
    // 0x1b0308: 0x24090003  addiu       $t1, $zero, 0x3
    ctx->pc = 0x1b0308u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1b030c: 0xafab01b8  sw          $t3, 0x1B8($sp)
    ctx->pc = 0x1b030cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 440), GPR_U32(ctx, 11));
    // 0x1b0310: 0x53480a  movz        $t1, $v0, $s3
    ctx->pc = 0x1b0310u;
    if (GPR_U64(ctx, 19) == 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 2));
    // 0x1b0314: 0xafac01c8  sw          $t4, 0x1C8($sp)
    ctx->pc = 0x1b0314u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 456), GPR_U32(ctx, 12));
    // 0x1b0318: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1b0318u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b031c: 0xafad01d8  sw          $t5, 0x1D8($sp)
    ctx->pc = 0x1b031cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 472), GPR_U32(ctx, 13));
    // 0x1b0320: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1b0320u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0324: 0xafb101d0  sw          $s1, 0x1D0($sp)
    ctx->pc = 0x1b0324u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 464), GPR_U32(ctx, 17));
    // 0x1b0328: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1b0328u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b032c: 0xafa00134  sw          $zero, 0x134($sp)
    ctx->pc = 0x1b032cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 0));
    // 0x1b0330: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1b0330u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0334: 0xafb10130  sw          $s1, 0x130($sp)
    ctx->pc = 0x1b0334u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 17));
    // 0x1b0338: 0xafa00144  sw          $zero, 0x144($sp)
    ctx->pc = 0x1b0338u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 324), GPR_U32(ctx, 0));
    // 0x1b033c: 0xafb10140  sw          $s1, 0x140($sp)
    ctx->pc = 0x1b033cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 17));
    // 0x1b0340: 0xafa00154  sw          $zero, 0x154($sp)
    ctx->pc = 0x1b0340u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 340), GPR_U32(ctx, 0));
    // 0x1b0344: 0xafb10150  sw          $s1, 0x150($sp)
    ctx->pc = 0x1b0344u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 17));
    // 0x1b0348: 0xafa00164  sw          $zero, 0x164($sp)
    ctx->pc = 0x1b0348u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 356), GPR_U32(ctx, 0));
    // 0x1b034c: 0xafb10160  sw          $s1, 0x160($sp)
    ctx->pc = 0x1b034cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 17));
    // 0x1b0350: 0xafa00174  sw          $zero, 0x174($sp)
    ctx->pc = 0x1b0350u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 372), GPR_U32(ctx, 0));
    // 0x1b0354: 0xafb10170  sw          $s1, 0x170($sp)
    ctx->pc = 0x1b0354u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 368), GPR_U32(ctx, 17));
    // 0x1b0358: 0xafa00184  sw          $zero, 0x184($sp)
    ctx->pc = 0x1b0358u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 388), GPR_U32(ctx, 0));
    // 0x1b035c: 0xafb10180  sw          $s1, 0x180($sp)
    ctx->pc = 0x1b035cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 384), GPR_U32(ctx, 17));
    // 0x1b0360: 0xafa00194  sw          $zero, 0x194($sp)
    ctx->pc = 0x1b0360u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 404), GPR_U32(ctx, 0));
    // 0x1b0364: 0xafb10190  sw          $s1, 0x190($sp)
    ctx->pc = 0x1b0364u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 400), GPR_U32(ctx, 17));
    // 0x1b0368: 0xafa001a4  sw          $zero, 0x1A4($sp)
    ctx->pc = 0x1b0368u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 420), GPR_U32(ctx, 0));
    // 0x1b036c: 0xafb101a0  sw          $s1, 0x1A0($sp)
    ctx->pc = 0x1b036cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 416), GPR_U32(ctx, 17));
    // 0x1b0370: 0xafa001b4  sw          $zero, 0x1B4($sp)
    ctx->pc = 0x1b0370u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 436), GPR_U32(ctx, 0));
    // 0x1b0374: 0xafb101b0  sw          $s1, 0x1B0($sp)
    ctx->pc = 0x1b0374u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 432), GPR_U32(ctx, 17));
    // 0x1b0378: 0xafa001c4  sw          $zero, 0x1C4($sp)
    ctx->pc = 0x1b0378u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 452), GPR_U32(ctx, 0));
    // 0x1b037c: 0xafb101c0  sw          $s1, 0x1C0($sp)
    ctx->pc = 0x1b037cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 448), GPR_U32(ctx, 17));
    // 0x1b0380: 0xafa001d4  sw          $zero, 0x1D4($sp)
    ctx->pc = 0x1b0380u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 468), GPR_U32(ctx, 0));
    // 0x1b0384: 0xac6e0008  sw          $t6, 0x8($v1)
    ctx->pc = 0x1b0384u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 14));
    // 0x1b0388: 0xac6e0004  sw          $t6, 0x4($v1)
    ctx->pc = 0x1b0388u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 14));
    // 0x1b038c: 0x8f87d730  lw          $a3, -0x28D0($gp)
    ctx->pc = 0x1b038cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956848)));
    // 0x1b0390: 0x8fa201f8  lw          $v0, 0x1F8($sp)
    ctx->pc = 0x1b0390u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 504)));
    // 0x1b0394: 0xaecf0004  sw          $t7, 0x4($s6)
    ctx->pc = 0x1b0394u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 4), GPR_U32(ctx, 15));
    // 0x1b0398: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1b0398u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1b039c: 0xafae000c  sw          $t6, 0xC($sp)
    ctx->pc = 0x1b039cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 14));
    // 0x1b03a0: 0xafa001e0  sw          $zero, 0x1E0($sp)
    ctx->pc = 0x1b03a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 480), GPR_U32(ctx, 0));
    // 0x1b03a4: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x1b03a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x1b03a8: 0xafaf0004  sw          $t7, 0x4($sp)
    ctx->pc = 0x1b03a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 15));
    // 0x1b03ac: 0xc1feb7e  jal         func_7FADF8
    ctx->pc = 0x1B03ACu;
    SET_GPR_U32(ctx, 31, 0x1B03B4u);
    ctx->pc = 0x1B03B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B03ACu;
    // 0x1b03b0: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FADF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FADF8u, 0x1B03ACu, 0x1B03B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B03B4u;
label_1b03b4:
    // 0x1b03b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b03b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b03b8: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B03B8u;
    {
        const bool branch_taken_0x1b03b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B03BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B03B8u;
        // 0x1b03bc: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b03b8) {
            ctx->pc = 0x1B03D8u;
            goto label_1b03d8;
        }
    }
    ctx->pc = 0x1B03C0u;
    // 0x1b03c0: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B03C0u;
    {
        const bool branch_taken_0x1b03c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B03C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B03C0u;
        // 0x1b03c4: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b03c0) {
            ctx->pc = 0x1B03D8u;
            goto label_1b03d8;
        }
    }
    ctx->pc = 0x1B03C8u;
    // 0x1b03c8: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B03C8u;
    {
        const bool branch_taken_0x1b03c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B03CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B03C8u;
        // 0x1b03cc: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b03c8) {
            ctx->pc = 0x1B03D8u;
            goto label_1b03d8;
        }
    }
    ctx->pc = 0x1B03D0u;
    // 0x1b03d0: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B03D0u;
    {
        const bool branch_taken_0x1b03d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B03D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B03D0u;
        // 0x1b03d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b03d0) {
            ctx->pc = 0x1B03DCu;
            goto label_1b03dc;
        }
    }
    ctx->pc = 0x1B03D8u;
label_1b03d8:
    // 0x1b03d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b03d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b03dc:
    // 0x1b03dc: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1B03DCu;
    {
        const bool branch_taken_0x1b03dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B03E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B03DCu;
        // 0x1b03e0: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b03dc) {
            ctx->pc = 0x1B0434u;
            goto label_1b0434;
        }
    }
    ctx->pc = 0x1B03E4u;
    // 0x1b03e4: 0x8fa701f8  lw          $a3, 0x1F8($sp)
    ctx->pc = 0x1b03e4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 504)));
    // 0x1b03e8: 0x24a5cce0  addiu       $a1, $a1, -0x3320
    ctx->pc = 0x1b03e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954208));
    // 0x1b03ec: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x1b03ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b03f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B03F0u;
    SET_GPR_U32(ctx, 31, 0x1B03F8u);
    ctx->pc = 0x1B03F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B03F0u;
    // 0x1b03f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B03F0u, 0x1B03F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B03F8u;
label_1b03f8:
    // 0x1b03f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b03f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b03fc: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B03FCu;
    {
        const bool branch_taken_0x1b03fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B03FCu;
        // 0x1b0400: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b03fc) {
            ctx->pc = 0x1B041Cu;
            goto label_1b041c;
        }
    }
    ctx->pc = 0x1B0404u;
    // 0x1b0404: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B0404u;
    {
        const bool branch_taken_0x1b0404 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B0408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0404u;
        // 0x1b0408: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0404) {
            ctx->pc = 0x1B041Cu;
            goto label_1b041c;
        }
    }
    ctx->pc = 0x1B040Cu;
    // 0x1b040c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B040Cu;
    {
        const bool branch_taken_0x1b040c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B0410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B040Cu;
        // 0x1b0410: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b040c) {
            ctx->pc = 0x1B041Cu;
            goto label_1b041c;
        }
    }
    ctx->pc = 0x1B0414u;
    // 0x1b0414: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B0414u;
    {
        const bool branch_taken_0x1b0414 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B0418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0414u;
        // 0x1b0418: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0414) {
            ctx->pc = 0x1B0420u;
            goto label_1b0420;
        }
    }
    ctx->pc = 0x1B041Cu;
label_1b041c:
    // 0x1b041c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b041cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b0420:
    // 0x1b0420: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B0420u;
    {
        const bool branch_taken_0x1b0420 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B0424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0420u;
        // 0x1b0424: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0420) {
            ctx->pc = 0x1B0438u;
            goto label_1b0438;
        }
    }
    ctx->pc = 0x1B0428u;
    // 0x1b0428: 0x8fa501f8  lw          $a1, 0x1F8($sp)
    ctx->pc = 0x1b0428u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 504)));
    // 0x1b042c: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x1B042Cu;
    SET_GPR_U32(ctx, 31, 0x1B0434u);
    ctx->pc = 0x1B0430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B042Cu;
    // 0x1b0430: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x1B042Cu, 0x1B0434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0434u;
label_1b0434:
    // 0x1b0434: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1b0434u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1b0438:
    // 0x1b0438: 0x7bb10260  lq          $s1, 0x260($sp)
    ctx->pc = 0x1b0438u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x1b043c: 0x7bb00270  lq          $s0, 0x270($sp)
    ctx->pc = 0x1b043cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x1b0440: 0x7bb20250  lq          $s2, 0x250($sp)
    ctx->pc = 0x1b0440u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x1b0444: 0x7bb30240  lq          $s3, 0x240($sp)
    ctx->pc = 0x1b0444u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x1b0448: 0x7bb40230  lq          $s4, 0x230($sp)
    ctx->pc = 0x1b0448u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x1b044c: 0x7bb50220  lq          $s5, 0x220($sp)
    ctx->pc = 0x1b044cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x1b0450: 0x7bb60210  lq          $s6, 0x210($sp)
    ctx->pc = 0x1b0450u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x1b0454: 0xdfbf0200  ld          $ra, 0x200($sp)
    ctx->pc = 0x1b0454u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x1b0458: 0x3e00008  jr          $ra
    ctx->pc = 0x1B0458u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B045Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0458u;
        // 0x1b045c: 0x27bd0280  addiu       $sp, $sp, 0x280 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 640));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B0458u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B0460u;
}
