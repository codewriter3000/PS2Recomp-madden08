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

// Function: FUN_006abb80
// Address: 0x6abb80 - 0x6abcd8
void FUN_006abb80_0x6abb80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006abb80_0x6abb80");
#endif

    switch (ctx->pc) {
        case 0x6abbe8u: goto label_6abbe8;
        case 0x6abc10u: goto label_6abc10;
        case 0x6abc34u: goto label_6abc34;
        case 0x6abc54u: goto label_6abc54;
        case 0x6abc88u: goto label_6abc88;
        case 0x6abc94u: goto label_6abc94;
        case 0x6abc9cu: goto label_6abc9c;
        case 0x6abcb4u: goto label_6abcb4;
        default: break;
    }

    ctx->pc = 0x6abb80u;

    // 0x6abb80: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6abb80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6abb84: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x6abb84u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x6abb88: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6abb88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6abb8c: 0x34c65043  ori         $a2, $a2, 0x5043
    ctx->pc = 0x6abb8cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)20547);
    // 0x6abb90: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6abb90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6abb94: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x6abb94u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x6abb98: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x6abb98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x6abb9c: 0x3c114449  lui         $s1, 0x4449
    ctx->pc = 0x6abb9cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)17481 << 16));
    // 0x6abba0: 0x30b300ff  andi        $s3, $a1, 0xFF
    ctx->pc = 0x6abba0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x6abba4: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6abba4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x6abba8: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x6abba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x6abbac: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x6abbacu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6abbb0: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x6abbb0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x6abbb4: 0x36314443  ori         $s1, $s1, 0x4443
    ctx->pc = 0x6abbb4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)17475);
    // 0x6abbb8: 0x3a740001  xori        $s4, $s3, 0x1
    ctx->pc = 0x6abbb8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)1);
    // 0x6abbbc: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6abbbcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6abbc0: 0x234300b  movn        $a2, $s1, $s4
    ctx->pc = 0x6abbc0u;
    if (GPR_U64(ctx, 20) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 17));
    // 0x6abbc4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6abbc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6abbc8: 0x24a52d28  addiu       $a1, $a1, 0x2D28
    ctx->pc = 0x6abbc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11560));
    // 0x6abbcc: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x6abbccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x6abbd0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6abbd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6abbd4: 0xafb00004  sw          $s0, 0x4($sp)
    ctx->pc = 0x6abbd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 16));
    // 0x6abbd8: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x6abbd8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6abbdc: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x6abbdcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6abbe0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6ABBE0u;
    SET_GPR_U32(ctx, 31, 0x6ABBE8u);
    ctx->pc = 0x6ABBE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ABBE0u;
    // 0x6abbe4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6ABBE0u, 0x6ABBE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ABBE8u;
label_6abbe8:
    // 0x6abbe8: 0x8fb10000  lw          $s1, 0x0($sp)
    ctx->pc = 0x6abbe8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6abbec: 0x1630000f  bne         $s1, $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x6ABBECu;
    {
        const bool branch_taken_0x6abbec = (GPR_U64(ctx, 17) != GPR_U64(ctx, 16));
        ctx->pc = 0x6ABBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ABBECu;
        // 0x6abbf0: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6abbec) {
            ctx->pc = 0x6ABC2Cu;
            goto label_6abc2c;
        }
    }
    ctx->pc = 0x6ABBF4u;
    // 0x6abbf4: 0x3c064250  lui         $a2, 0x4250
    ctx->pc = 0x6abbf4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16976 << 16));
    // 0x6abbf8: 0x24a52d68  addiu       $a1, $a1, 0x2D68
    ctx->pc = 0x6abbf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11624));
    // 0x6abbfc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6abbfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6abc00: 0x34c64f54  ori         $a2, $a2, 0x4F54
    ctx->pc = 0x6abc00u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)20308);
    // 0x6abc04: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x6abc04u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6abc08: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6ABC08u;
    SET_GPR_U32(ctx, 31, 0x6ABC10u);
    ctx->pc = 0x6ABC0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ABC08u;
    // 0x6abc0c: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6ABC08u, 0x6ABC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ABC10u;
label_6abc10:
    // 0x6abc10: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x6abc10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6abc14: 0x14710005  bne         $v1, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6ABC14u;
    {
        const bool branch_taken_0x6abc14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        ctx->pc = 0x6ABC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ABC14u;
        // 0x6abc18: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6abc14) {
            ctx->pc = 0x6ABC2Cu;
            goto label_6abc2c;
        }
    }
    ctx->pc = 0x6ABC1Cu;
    // 0x6abc1c: 0x56620003  bnel        $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6ABC1Cu;
    {
        const bool branch_taken_0x6abc1c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x6abc1c) {
            ctx->pc = 0x6ABC20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6ABC1Cu;
            // 0x6abc20: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6ABC2Cu;
            goto label_6abc2c;
        }
    }
    ctx->pc = 0x6ABC24u;
    // 0x6abc24: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x6abc24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x6abc28: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6abc28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_6abc2c:
    // 0x6abc2c: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x6ABC2Cu;
    SET_GPR_U32(ctx, 31, 0x6ABC34u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x6ABC2Cu, 0x6ABC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ABC34u;
label_6abc34:
    // 0x6abc34: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x6ABC34u;
    {
        const bool branch_taken_0x6abc34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6ABC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ABC34u;
        // 0x6abc38: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6abc34) {
            ctx->pc = 0x6ABCB8u;
            goto label_6abcb8;
        }
    }
    ctx->pc = 0x6ABC3Cu;
    // 0x6abc3c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6abc3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6abc40: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x6abc40u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6abc44: 0x24a52d98  addiu       $a1, $a1, 0x2D98
    ctx->pc = 0x6abc44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11672));
    // 0x6abc48: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6abc48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6abc4c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6ABC4Cu;
    SET_GPR_U32(ctx, 31, 0x6ABC54u);
    ctx->pc = 0x6ABC50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ABC4Cu;
    // 0x6abc50: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6ABC4Cu, 0x6ABC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ABC54u;
label_6abc54:
    // 0x6abc54: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x6ABC54u;
    {
        const bool branch_taken_0x6abc54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6ABC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ABC54u;
        // 0x6abc58: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6abc54) {
            ctx->pc = 0x6ABCB8u;
            goto label_6abcb8;
        }
    }
    ctx->pc = 0x6ABC5Cu;
    // 0x6abc5c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6abc5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6abc60: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x6abc60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6abc64: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6abc64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6abc68: 0x10820012  beq         $a0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x6ABC68u;
    {
        const bool branch_taken_0x6abc68 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6ABC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ABC68u;
        // 0x6abc6c: 0x3c115044  lui         $s1, 0x5044 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)20548 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6abc68) {
            ctx->pc = 0x6ABCB4u;
            goto label_6abcb4;
        }
    }
    ctx->pc = 0x6ABC70u;
    // 0x6abc70: 0x3c026e70  lui         $v0, 0x6E70
    ctx->pc = 0x6abc70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28272 << 16));
    // 0x6abc74: 0x3a630001  xori        $v1, $s3, 0x1
    ctx->pc = 0x6abc74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)1);
    // 0x6abc78: 0x34425350  ori         $v0, $v0, 0x5350
    ctx->pc = 0x6abc78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21328);
    // 0x6abc7c: 0x36314955  ori         $s1, $s1, 0x4955
    ctx->pc = 0x6abc7cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)18773);
    // 0x6abc80: 0xc19bcf6  jal         func_66F3D8
    ctx->pc = 0x6ABC80u;
    SET_GPR_U32(ctx, 31, 0x6ABC88u);
    ctx->pc = 0x6ABC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ABC80u;
    // 0x6abc84: 0x43880a  movz        $s1, $v0, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F3D8u, 0x6ABC80u, 0x6ABC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ABC88u;
label_6abc88:
    // 0x6abc88: 0x3c10008e  lui         $s0, 0x8E
    ctx->pc = 0x6abc88u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)142 << 16));
    // 0x6abc8c: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x6ABC8Cu;
    SET_GPR_U32(ctx, 31, 0x6ABC94u);
    ctx->pc = 0x6ABC90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ABC8Cu;
    // 0x6abc90: 0x26102dd0  addiu       $s0, $s0, 0x2DD0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 11728));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x6ABC8Cu, 0x6ABC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ABC94u;
label_6abc94:
    // 0x6abc94: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x6ABC94u;
    SET_GPR_U32(ctx, 31, 0x6ABC9Cu);
    ctx->pc = 0x6ABC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ABC94u;
    // 0x6abc98: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x6ABC94u, 0x6ABC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ABC9Cu;
label_6abc9c:
    // 0x6abc9c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6abc9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6abca0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6abca0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6abca4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x6abca4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6abca8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6abca8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6abcac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6ABCACu;
    SET_GPR_U32(ctx, 31, 0x6ABCB4u);
    ctx->pc = 0x6ABCB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ABCACu;
    // 0x6abcb0: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6ABCACu, 0x6ABCB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ABCB4u;
label_6abcb4:
    // 0x6abcb4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6abcb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_6abcb8:
    // 0x6abcb8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6abcb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6abcbc: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6abcbcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6abcc0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6abcc0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6abcc4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x6abcc4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6abcc8: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x6abcc8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6abccc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6abcccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6abcd0: 0x3e00008  jr          $ra
    ctx->pc = 0x6ABCD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6ABCD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ABCD0u;
        // 0x6abcd4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6ABCD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6ABCD8u;
}
