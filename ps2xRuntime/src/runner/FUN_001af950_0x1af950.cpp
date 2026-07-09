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

// Function: FUN_001af950
// Address: 0x1af950 - 0x1afeb8
void FUN_001af950_0x1af950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001af950_0x1af950");
#endif

    switch (ctx->pc) {
        case 0x1af9f4u: goto label_1af9f4;
        case 0x1afa08u: goto label_1afa08;
        case 0x1afa2cu: goto label_1afa2c;
        case 0x1afb10u: goto label_1afb10;
        case 0x1afc98u: goto label_1afc98;
        case 0x1afcb0u: goto label_1afcb0;
        case 0x1afcbcu: goto label_1afcbc;
        case 0x1afcd8u: goto label_1afcd8;
        case 0x1afce4u: goto label_1afce4;
        case 0x1afe0cu: goto label_1afe0c;
        case 0x1afe50u: goto label_1afe50;
        case 0x1afe8cu: goto label_1afe8c;
        default: break;
    }

    ctx->pc = 0x1af950u;

    // 0x1af950: 0x27bdfdb0  addiu       $sp, $sp, -0x250
    ctx->pc = 0x1af950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966704));
    // 0x1af954: 0x3c090001  lui         $t1, 0x1
    ctx->pc = 0x1af954u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)1 << 16));
    // 0x1af958: 0x7fb10230  sq          $s1, 0x230($sp)
    ctx->pc = 0x1af958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 17));
    // 0x1af95c: 0x27a30040  addiu       $v1, $sp, 0x40
    ctx->pc = 0x1af95cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1af960: 0x7fb20220  sq          $s2, 0x220($sp)
    ctx->pc = 0x1af960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 18));
    // 0x1af964: 0x35290003  ori         $t1, $t1, 0x3
    ctx->pc = 0x1af964u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)3);
    // 0x1af968: 0x7fb30210  sq          $s3, 0x210($sp)
    ctx->pc = 0x1af968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 19));
    // 0x1af96c: 0x34028a88  ori         $v0, $zero, 0x8A88
    ctx->pc = 0x1af96cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)35464);
    // 0x1af970: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x1af970u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x1af974: 0x3442a6a0  ori         $v0, $v0, 0xA6A0
    ctx->pc = 0x1af974u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)42656);
    // 0x1af978: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x1af978u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x1af97c: 0x3442a4b2  ori         $v0, $v0, 0xA4B2
    ctx->pc = 0x1af97cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)42162);
    // 0x1af980: 0x213f8  dsll        $v0, $v0, 15
    ctx->pc = 0x1af980u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 15);
    // 0x1af984: 0x34424553  ori         $v0, $v0, 0x4553
    ctx->pc = 0x1af984u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17747);
    // 0x1af988: 0x7fb40200  sq          $s4, 0x200($sp)
    ctx->pc = 0x1af988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 20));
    // 0x1af98c: 0x240a0006  addiu       $t2, $zero, 0x6
    ctx->pc = 0x1af98cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1af990: 0x7fb501f0  sq          $s5, 0x1F0($sp)
    ctx->pc = 0x1af990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 21));
    // 0x1af994: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x1af994u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1af998: 0x7fb00240  sq          $s0, 0x240($sp)
    ctx->pc = 0x1af998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 16));
    // 0x1af99c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1af99cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af9a0: 0x7fb601e0  sq          $s6, 0x1E0($sp)
    ctx->pc = 0x1af9a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 22));
    // 0x1af9a4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1af9a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af9a8: 0xffbf01d0  sd          $ra, 0x1D0($sp)
    ctx->pc = 0x1af9a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 464), GPR_U64(ctx, 31));
    // 0x1af9ac: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1af9acu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af9b0: 0xac690020  sw          $t1, 0x20($v1)
    ctx->pc = 0x1af9b0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 9));
    // 0x1af9b4: 0x30f300ff  andi        $s3, $a3, 0xFF
    ctx->pc = 0x1af9b4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x1af9b8: 0xffa20048  sd          $v0, 0x48($sp)
    ctx->pc = 0x1af9b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 2));
    // 0x1af9bc: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1af9bcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af9c0: 0x3c024544  lui         $v0, 0x4544
    ctx->pc = 0x1af9c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17732 << 16));
    // 0x1af9c4: 0xafaa0040  sw          $t2, 0x40($sp)
    ctx->pc = 0x1af9c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 10));
    // 0x1af9c8: 0xac680010  sw          $t0, 0x10($v1)
    ctx->pc = 0x1af9c8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 8));
    // 0x1af9cc: 0x34425350  ori         $v0, $v0, 0x5350
    ctx->pc = 0x1af9ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21328);
    // 0x1af9d0: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1af9d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1af9d4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1af9d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1af9d8: 0xafa80004  sw          $t0, 0x4($sp)
    ctx->pc = 0x1af9d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 8));
    // 0x1af9dc: 0x1260004e  beqz        $s3, . + 4 + (0x4E << 2)
    ctx->pc = 0x1AF9DCu;
    {
        const bool branch_taken_0x1af9dc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AF9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF9DCu;
        // 0x1af9e0: 0xafb10058  sw          $s1, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af9dc) {
            ctx->pc = 0x1AFB18u;
            goto label_1afb18;
        }
    }
    ctx->pc = 0x1AF9E4u;
    // 0x1af9e4: 0x3c040012  lui         $a0, 0x12
    ctx->pc = 0x1af9e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18 << 16));
    // 0x1af9e8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1af9e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1af9ec: 0xc19b708  jal         func_66DC20
    ctx->pc = 0x1AF9ECu;
    SET_GPR_U32(ctx, 31, 0x1AF9F4u);
    ctx->pc = 0x1AF9F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF9ECu;
    // 0x1af9f0: 0x2484cc68  addiu       $a0, $a0, -0x3398 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC20u, 0x1AF9ECu, 0x1AF9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF9F4u;
label_1af9f4:
    // 0x1af9f4: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1af9f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1af9f8: 0x27a601c0  addiu       $a2, $sp, 0x1C0
    ctx->pc = 0x1af9f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
    // 0x1af9fc: 0x24a5cc78  addiu       $a1, $a1, -0x3388
    ctx->pc = 0x1af9fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954104));
    // 0x1afa00: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1AFA00u;
    SET_GPR_U32(ctx, 31, 0x1AFA08u);
    ctx->pc = 0x1AFA04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFA00u;
    // 0x1afa04: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1AFA00u, 0x1AFA08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFA08u;
label_1afa08:
    // 0x1afa08: 0x8fa301c0  lw          $v1, 0x1C0($sp)
    ctx->pc = 0x1afa08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x1afa0c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1afa0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1afa10: 0x24a5cca0  addiu       $a1, $a1, -0x3360
    ctx->pc = 0x1afa10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954144));
    // 0x1afa14: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1afa14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1afa18: 0x2c63000c  sltiu       $v1, $v1, 0xC
    ctx->pc = 0x1afa18u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x1afa1c: 0x24061234  addiu       $a2, $zero, 0x1234
    ctx->pc = 0x1afa1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    // 0x1afa20: 0x38710001  xori        $s1, $v1, 0x1
    ctx->pc = 0x1afa20u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x1afa24: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1AFA24u;
    SET_GPR_U32(ctx, 31, 0x1AFA2Cu);
    ctx->pc = 0x1AFA28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFA24u;
    // 0x1afa28: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1AFA24u, 0x1AFA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFA2Cu;
label_1afa2c:
    // 0x1afa2c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1afa2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1afa30: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1AFA30u;
    {
        const bool branch_taken_0x1afa30 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AFA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFA30u;
        // 0x1afa34: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afa30) {
            ctx->pc = 0x1AFA50u;
            goto label_1afa50;
        }
    }
    ctx->pc = 0x1AFA38u;
    // 0x1afa38: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AFA38u;
    {
        const bool branch_taken_0x1afa38 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1AFA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFA38u;
        // 0x1afa3c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afa38) {
            ctx->pc = 0x1AFA50u;
            goto label_1afa50;
        }
    }
    ctx->pc = 0x1AFA40u;
    // 0x1afa40: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AFA40u;
    {
        const bool branch_taken_0x1afa40 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1AFA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFA40u;
        // 0x1afa44: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afa40) {
            ctx->pc = 0x1AFA50u;
            goto label_1afa50;
        }
    }
    ctx->pc = 0x1AFA48u;
    // 0x1afa48: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AFA48u;
    {
        const bool branch_taken_0x1afa48 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1AFA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFA48u;
        // 0x1afa4c: 0x3c020002  lui         $v0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afa48) {
            ctx->pc = 0x1AFA58u;
            goto label_1afa58;
        }
    }
    ctx->pc = 0x1AFA50u;
label_1afa50:
    // 0x1afa50: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x1afa50u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1afa54: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x1afa54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
label_1afa58:
    // 0x1afa58: 0x27b00068  addiu       $s0, $sp, 0x68
    ctx->pc = 0x1afa58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x1afa5c: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x1afa5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
    // 0x1afa60: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x1afa60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1afa64: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x1afa64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x1afa68: 0x27a500e0  addiu       $a1, $sp, 0xE0
    ctx->pc = 0x1afa68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1afa6c: 0xafa30068  sw          $v1, 0x68($sp)
    ctx->pc = 0x1afa6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 3));
    // 0x1afa70: 0x27a60108  addiu       $a2, $sp, 0x108
    ctx->pc = 0x1afa70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
    // 0x1afa74: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x1afa74u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x1afa78: 0xae030010  sw          $v1, 0x10($s0)
    ctx->pc = 0x1afa78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 3));
    // 0x1afa7c: 0xae050008  sw          $a1, 0x8($s0)
    ctx->pc = 0x1afa7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 5));
    // 0x1afa80: 0x34840003  ori         $a0, $a0, 0x3
    ctx->pc = 0x1afa80u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)3);
    // 0x1afa84: 0xae060018  sw          $a2, 0x18($s0)
    ctx->pc = 0x1afa84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 6));
    // 0x1afa88: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1afa88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1afa8c: 0xaca40020  sw          $a0, 0x20($a1)
    ctx->pc = 0x1afa8cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 4));
    // 0x1afa90: 0x3402b282  ori         $v0, $zero, 0xB282
    ctx->pc = 0x1afa90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x1afa94: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x1afa94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x1afa98: 0x344298a0  ori         $v0, $v0, 0x98A0
    ctx->pc = 0x1afa98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39072);
    // 0x1afa9c: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x1afa9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x1afaa0: 0x34428892  ori         $v0, $v0, 0x8892
    ctx->pc = 0x1afaa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34962);
    // 0x1afaa4: 0x213f8  dsll        $v0, $v0, 15
    ctx->pc = 0x1afaa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 15);
    // 0x1afaa8: 0x34424750  ori         $v0, $v0, 0x4750
    ctx->pc = 0x1afaa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18256);
    // 0x1afaac: 0xffa200e8  sd          $v0, 0xE8($sp)
    ctx->pc = 0x1afaacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 232), GPR_U64(ctx, 2));
    // 0x1afab0: 0x34078a88  ori         $a3, $zero, 0x8A88
    ctx->pc = 0x1afab0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)35464);
    // 0x1afab4: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x1afab4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x1afab8: 0x34e7a6a0  ori         $a3, $a3, 0xA6A0
    ctx->pc = 0x1afab8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)42656);
    // 0x1afabc: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x1afabcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x1afac0: 0x34e78892  ori         $a3, $a3, 0x8892
    ctx->pc = 0x1afac0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)34962);
    // 0x1afac4: 0x73bf8  dsll        $a3, $a3, 15
    ctx->pc = 0x1afac4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 15);
    // 0x1afac8: 0x34e74750  ori         $a3, $a3, 0x4750
    ctx->pc = 0x1afac8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)18256);
    // 0x1afacc: 0xafa300e0  sw          $v1, 0xE0($sp)
    ctx->pc = 0x1afaccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 3));
    // 0x1afad0: 0x3408b282  ori         $t0, $zero, 0xB282
    ctx->pc = 0x1afad0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x1afad4: 0x84438  dsll        $t0, $t0, 16
    ctx->pc = 0x1afad4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 16);
    // 0x1afad8: 0x350898a0  ori         $t0, $t0, 0x98A0
    ctx->pc = 0x1afad8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)39072);
    // 0x1afadc: 0x84438  dsll        $t0, $t0, 16
    ctx->pc = 0x1afadcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 16);
    // 0x1afae0: 0x3508a0a4  ori         $t0, $t0, 0xA0A4
    ctx->pc = 0x1afae0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)41124);
    // 0x1afae4: 0x843f8  dsll        $t0, $t0, 15
    ctx->pc = 0x1afae4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 15);
    // 0x1afae8: 0x35085950  ori         $t0, $t0, 0x5950
    ctx->pc = 0x1afae8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)22864);
    // 0x1afaec: 0xaca30010  sw          $v1, 0x10($a1)
    ctx->pc = 0x1afaecu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 3));
    // 0x1afaf0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1afaf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1afaf4: 0xffa700f8  sd          $a3, 0xF8($sp)
    ctx->pc = 0x1afaf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 248), GPR_U64(ctx, 7));
    // 0x1afaf8: 0xacc40020  sw          $a0, 0x20($a2)
    ctx->pc = 0x1afaf8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 4));
    // 0x1afafc: 0xafa30108  sw          $v1, 0x108($sp)
    ctx->pc = 0x1afafcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 3));
    // 0x1afb00: 0xffa80110  sd          $t0, 0x110($sp)
    ctx->pc = 0x1afb00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 8));
    // 0x1afb04: 0xacc20010  sw          $v0, 0x10($a2)
    ctx->pc = 0x1afb04u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 2));
    // 0x1afb08: 0xc19b71c  jal         func_66DC70
    ctx->pc = 0x1AFB08u;
    SET_GPR_U32(ctx, 31, 0x1AFB10u);
    ctx->pc = 0x1AFB0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFB08u;
    // 0x1afb0c: 0xafb10120  sw          $s1, 0x120($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC70u, 0x1AFB08u, 0x1AFB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFB10u;
label_1afb10:
    // 0x1afb10: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1AFB10u;
    {
        const bool branch_taken_0x1afb10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AFB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFB10u;
        // 0x1afb14: 0x27a3000c  addiu       $v1, $sp, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afb10) {
            ctx->pc = 0x1AFB70u;
            goto label_1afb70;
        }
    }
    ctx->pc = 0x1AFB18u;
label_1afb18:
    // 0x1afb18: 0x27a20068  addiu       $v0, $sp, 0x68
    ctx->pc = 0x1afb18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x1afb1c: 0x3403b282  ori         $v1, $zero, 0xB282
    ctx->pc = 0x1afb1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x1afb20: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x1afb20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x1afb24: 0x346398a0  ori         $v1, $v1, 0x98A0
    ctx->pc = 0x1afb24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39072);
    // 0x1afb28: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x1afb28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x1afb2c: 0x34638892  ori         $v1, $v1, 0x8892
    ctx->pc = 0x1afb2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)34962);
    // 0x1afb30: 0x31bf8  dsll        $v1, $v1, 15
    ctx->pc = 0x1afb30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 15);
    // 0x1afb34: 0x34634750  ori         $v1, $v1, 0x4750
    ctx->pc = 0x1afb34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)18256);
    // 0x1afb38: 0xac490020  sw          $t1, 0x20($v0)
    ctx->pc = 0x1afb38u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 9));
    // 0x1afb3c: 0x34048a88  ori         $a0, $zero, 0x8A88
    ctx->pc = 0x1afb3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)35464);
    // 0x1afb40: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x1afb40u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x1afb44: 0x3484a6a0  ori         $a0, $a0, 0xA6A0
    ctx->pc = 0x1afb44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)42656);
    // 0x1afb48: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x1afb48u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x1afb4c: 0x34848892  ori         $a0, $a0, 0x8892
    ctx->pc = 0x1afb4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)34962);
    // 0x1afb50: 0x423f8  dsll        $a0, $a0, 15
    ctx->pc = 0x1afb50u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 15);
    // 0x1afb54: 0x34844750  ori         $a0, $a0, 0x4750
    ctx->pc = 0x1afb54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18256);
    // 0x1afb58: 0xffa30070  sd          $v1, 0x70($sp)
    ctx->pc = 0x1afb58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 3));
    // 0x1afb5c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1afb5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1afb60: 0xafaa0068  sw          $t2, 0x68($sp)
    ctx->pc = 0x1afb60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 10));
    // 0x1afb64: 0xac4a0010  sw          $t2, 0x10($v0)
    ctx->pc = 0x1afb64u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 10));
    // 0x1afb68: 0xffa40080  sd          $a0, 0x80($sp)
    ctx->pc = 0x1afb68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 4));
    // 0x1afb6c: 0x27a3000c  addiu       $v1, $sp, 0xC
    ctx->pc = 0x1afb6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
label_1afb70:
    // 0x1afb70: 0x3c025941  lui         $v0, 0x5941
    ctx->pc = 0x1afb70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22849 << 16));
    // 0x1afb74: 0xac700008  sw          $s0, 0x8($v1)
    ctx->pc = 0x1afb74u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 16));
    // 0x1afb78: 0x34424c50  ori         $v0, $v0, 0x4C50
    ctx->pc = 0x1afb78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19536);
    // 0x1afb7c: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x1afb7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x1afb80: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x1afb80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x1afb84: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1afb84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1afb88: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1afb88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1afb8c: 0x34a50003  ori         $a1, $a1, 0x3
    ctx->pc = 0x1afb8cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)3);
    // 0x1afb90: 0x60b02d  daddu       $s6, $v1, $zero
    ctx->pc = 0x1afb90u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1afb94: 0xac850020  sw          $a1, 0x20($a0)
    ctx->pc = 0x1afb94u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 5));
    // 0x1afb98: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x1afb98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1afb9c: 0x34039a82  ori         $v1, $zero, 0x9A82
    ctx->pc = 0x1afb9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39554);
    // 0x1afba0: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x1afba0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x1afba4: 0x34638aa8  ori         $v1, $v1, 0x8AA8
    ctx->pc = 0x1afba4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)35496);
    // 0x1afba8: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x1afba8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x1afbac: 0x34638892  ori         $v1, $v1, 0x8892
    ctx->pc = 0x1afbacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)34962);
    // 0x1afbb0: 0x31bf8  dsll        $v1, $v1, 15
    ctx->pc = 0x1afbb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 15);
    // 0x1afbb4: 0x34634754  ori         $v1, $v1, 0x4754
    ctx->pc = 0x1afbb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)18260);
    // 0x1afbb8: 0xafa60090  sw          $a2, 0x90($sp)
    ctx->pc = 0x1afbb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 6));
    // 0x1afbbc: 0xffa30098  sd          $v1, 0x98($sp)
    ctx->pc = 0x1afbbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 3));
    // 0x1afbc0: 0x3c024d41  lui         $v0, 0x4D41
    ctx->pc = 0x1afbc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19777 << 16));
    // 0x1afbc4: 0xac860010  sw          $a2, 0x10($a0)
    ctx->pc = 0x1afbc4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 6));
    // 0x1afbc8: 0x34424554  ori         $v0, $v0, 0x4554
    ctx->pc = 0x1afbc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17748);
    // 0x1afbcc: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x1afbccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x1afbd0: 0x3403b282  ori         $v1, $zero, 0xB282
    ctx->pc = 0x1afbd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x1afbd4: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x1afbd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x1afbd8: 0x346398a0  ori         $v1, $v1, 0x98A0
    ctx->pc = 0x1afbd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39072);
    // 0x1afbdc: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x1afbdcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x1afbe0: 0x34638892  ori         $v1, $v1, 0x8892
    ctx->pc = 0x1afbe0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)34962);
    // 0x1afbe4: 0x31bf8  dsll        $v1, $v1, 15
    ctx->pc = 0x1afbe4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 15);
    // 0x1afbe8: 0x34634754  ori         $v1, $v1, 0x4754
    ctx->pc = 0x1afbe8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)18260);
    // 0x1afbec: 0xffa300a8  sd          $v1, 0xA8($sp)
    ctx->pc = 0x1afbecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 3));
    // 0x1afbf0: 0x27a400b8  addiu       $a0, $sp, 0xB8
    ctx->pc = 0x1afbf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x1afbf4: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x1afbf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x1afbf8: 0x3407ae82  ori         $a3, $zero, 0xAE82
    ctx->pc = 0x1afbf8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)44674);
    // 0x1afbfc: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x1afbfcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x1afc00: 0x34e786a0  ori         $a3, $a3, 0x86A0
    ctx->pc = 0x1afc00u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)34464);
    // 0x1afc04: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x1afc04u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x1afc08: 0x34e78892  ori         $a3, $a3, 0x8892
    ctx->pc = 0x1afc08u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)34962);
    // 0x1afc0c: 0x73bf8  dsll        $a3, $a3, 15
    ctx->pc = 0x1afc0cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 15);
    // 0x1afc10: 0x34e74750  ori         $a3, $a3, 0x4750
    ctx->pc = 0x1afc10u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)18256);
    // 0x1afc14: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x1afc14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x1afc18: 0x3409b282  ori         $t1, $zero, 0xB282
    ctx->pc = 0x1afc18u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x1afc1c: 0x94c38  dsll        $t1, $t1, 16
    ctx->pc = 0x1afc1cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 16);
    // 0x1afc20: 0x352998a0  ori         $t1, $t1, 0x98A0
    ctx->pc = 0x1afc20u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)39072);
    // 0x1afc24: 0x94c38  dsll        $t1, $t1, 16
    ctx->pc = 0x1afc24u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 16);
    // 0x1afc28: 0x35298892  ori         $t1, $t1, 0x8892
    ctx->pc = 0x1afc28u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)34962);
    // 0x1afc2c: 0x94bf8  dsll        $t1, $t1, 15
    ctx->pc = 0x1afc2cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 15);
    // 0x1afc30: 0x35294750  ori         $t1, $t1, 0x4750
    ctx->pc = 0x1afc30u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)18256);
    // 0x1afc34: 0xac850020  sw          $a1, 0x20($a0)
    ctx->pc = 0x1afc34u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 5));
    // 0x1afc38: 0x27a80024  addiu       $t0, $sp, 0x24
    ctx->pc = 0x1afc38u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x1afc3c: 0xffa700c0  sd          $a3, 0xC0($sp)
    ctx->pc = 0x1afc3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 7));
    // 0x1afc40: 0x3c035741  lui         $v1, 0x5741
    ctx->pc = 0x1afc40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)22337 << 16));
    // 0x1afc44: 0xafa600b8  sw          $a2, 0xB8($sp)
    ctx->pc = 0x1afc44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 6));
    // 0x1afc48: 0x34634350  ori         $v1, $v1, 0x4350
    ctx->pc = 0x1afc48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)17232);
    // 0x1afc4c: 0xac860010  sw          $a2, 0x10($a0)
    ctx->pc = 0x1afc4cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 6));
    // 0x1afc50: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1afc50u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1afc54: 0xffa900d0  sd          $t1, 0xD0($sp)
    ctx->pc = 0x1afc54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 9));
    // 0x1afc58: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1afc58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1afc5c: 0xad040008  sw          $a0, 0x8($t0)
    ctx->pc = 0x1afc5cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 4));
    // 0x1afc60: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1afc60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1afc64: 0xafa30024  sw          $v1, 0x24($sp)
    ctx->pc = 0x1afc64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    // 0x1afc68: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1afc68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1afc6c: 0xad070004  sw          $a3, 0x4($t0)
    ctx->pc = 0x1afc6cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 7));
    // 0x1afc70: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1afc70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1afc74: 0xafa50034  sw          $a1, 0x34($sp)
    ctx->pc = 0x1afc74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 5));
    // 0x1afc78: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1afc78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1afc7c: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x1afc7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x1afc80: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1afc80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1afc84: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x1afc84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x1afc88: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1afc88u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1afc8c: 0x27a801c4  addiu       $t0, $sp, 0x1C4
    ctx->pc = 0x1afc8cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 452));
    // 0x1afc90: 0xc1fe96c  jal         func_7FA5B0
    ctx->pc = 0x1AFC90u;
    SET_GPR_U32(ctx, 31, 0x1AFC98u);
    ctx->pc = 0x1AFC94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFC90u;
    // 0x1afc94: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA5B0u, 0x1AFC90u, 0x1AFC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFC98u;
label_1afc98:
    // 0x1afc98: 0x12800005  beqz        $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AFC98u;
    {
        const bool branch_taken_0x1afc98 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AFC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFC98u;
        // 0x1afc9c: 0x3c055941  lui         $a1, 0x5941 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22849 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afc98) {
            ctx->pc = 0x1AFCB0u;
            goto label_1afcb0;
        }
    }
    ctx->pc = 0x1AFCA0u;
    // 0x1afca0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1afca0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1afca4: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x1afca4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    // 0x1afca8: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x1AFCA8u;
    SET_GPR_U32(ctx, 31, 0x1AFCB0u);
    ctx->pc = 0x1AFCACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFCA8u;
    // 0x1afcac: 0x24061234  addiu       $a2, $zero, 0x1234 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x1AFCA8u, 0x1AFCB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFCB0u;
label_1afcb0:
    // 0x1afcb0: 0x27a501c8  addiu       $a1, $sp, 0x1C8
    ctx->pc = 0x1afcb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 456));
    // 0x1afcb4: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x1AFCB4u;
    SET_GPR_U32(ctx, 31, 0x1AFCBCu);
    ctx->pc = 0x1AFCB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFCB4u;
    // 0x1afcb8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x1AFCB4u, 0x1AFCBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFCBCu;
label_1afcbc:
    // 0x1afcbc: 0x3c070088  lui         $a3, 0x88
    ctx->pc = 0x1afcbcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)136 << 16));
    // 0x1afcc0: 0x8fa501c8  lw          $a1, 0x1C8($sp)
    ctx->pc = 0x1afcc0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 456)));
    // 0x1afcc4: 0x8fa601c4  lw          $a2, 0x1C4($sp)
    ctx->pc = 0x1afcc4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 452)));
    // 0x1afcc8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1afcc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1afccc: 0x24e72e30  addiu       $a3, $a3, 0x2E30
    ctx->pc = 0x1afcccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 11824));
    // 0x1afcd0: 0xc1feaf2  jal         func_7FABC8
    ctx->pc = 0x1AFCD0u;
    SET_GPR_U32(ctx, 31, 0x1AFCD8u);
    ctx->pc = 0x1AFCD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFCD0u;
    // 0x1afcd4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FABC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FABC8u, 0x1AFCD0u, 0x1AFCD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFCD8u;
label_1afcd8:
    // 0x1afcd8: 0x8fa401c4  lw          $a0, 0x1C4($sp)
    ctx->pc = 0x1afcd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 452)));
    // 0x1afcdc: 0xc1fe996  jal         func_7FA658
    ctx->pc = 0x1AFCDCu;
    SET_GPR_U32(ctx, 31, 0x1AFCE4u);
    ctx->pc = 0x1AFCE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFCDCu;
    // 0x1afce0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA658u, 0x1AFCDCu, 0x1AFCE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFCE4u;
label_1afce4:
    // 0x1afce4: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1AFCE4u;
    {
        const bool branch_taken_0x1afce4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AFCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFCE4u;
        // 0x1afce8: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afce4) {
            ctx->pc = 0x1AFD04u;
            goto label_1afd04;
        }
    }
    ctx->pc = 0x1AFCECu;
    // 0x1afcec: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AFCECu;
    {
        const bool branch_taken_0x1afcec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1AFCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFCECu;
        // 0x1afcf0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afcec) {
            ctx->pc = 0x1AFD04u;
            goto label_1afd04;
        }
    }
    ctx->pc = 0x1AFCF4u;
    // 0x1afcf4: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AFCF4u;
    {
        const bool branch_taken_0x1afcf4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1AFCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFCF4u;
        // 0x1afcf8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afcf4) {
            ctx->pc = 0x1AFD04u;
            goto label_1afd04;
        }
    }
    ctx->pc = 0x1AFCFCu;
    // 0x1afcfc: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AFCFCu;
    {
        const bool branch_taken_0x1afcfc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1AFD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFCFCu;
        // 0x1afd00: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afcfc) {
            ctx->pc = 0x1AFD08u;
            goto label_1afd08;
        }
    }
    ctx->pc = 0x1AFD04u;
label_1afd04:
    // 0x1afd04: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1afd04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1afd08:
    // 0x1afd08: 0x10400060  beqz        $v0, . + 4 + (0x60 << 2)
    ctx->pc = 0x1AFD08u;
    {
        const bool branch_taken_0x1afd08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AFD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFD08u;
        // 0x1afd0c: 0x3c026e69  lui         $v0, 0x6E69 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28265 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afd08) {
            ctx->pc = 0x1AFE8Cu;
            goto label_1afe8c;
        }
    }
    ctx->pc = 0x1AFD10u;
    // 0x1afd10: 0x27a80130  addiu       $t0, $sp, 0x130
    ctx->pc = 0x1afd10u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1afd14: 0x34427373  ori         $v0, $v0, 0x7373
    ctx->pc = 0x1afd14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29555);
    // 0x1afd18: 0x3c036666  lui         $v1, 0x6666
    ctx->pc = 0x1afd18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)26214 << 16));
    // 0x1afd1c: 0x3c047266  lui         $a0, 0x7266
    ctx->pc = 0x1afd1cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)29286 << 16));
    // 0x1afd20: 0x3c056b73  lui         $a1, 0x6B73
    ctx->pc = 0x1afd20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27507 << 16));
    // 0x1afd24: 0x3c066174  lui         $a2, 0x6174
    ctx->pc = 0x1afd24u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24948 << 16));
    // 0x1afd28: 0x3c074957  lui         $a3, 0x4957
    ctx->pc = 0x1afd28u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)18775 << 16));
    // 0x1afd2c: 0x3c0a534f  lui         $t2, 0x534F
    ctx->pc = 0x1afd2cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)21327 << 16));
    // 0x1afd30: 0x3c0b5041  lui         $t3, 0x5041
    ctx->pc = 0x1afd30u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)20545 << 16));
    // 0x1afd34: 0xad020008  sw          $v0, 0x8($t0)
    ctx->pc = 0x1afd34u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 2));
    // 0x1afd38: 0x34636c73  ori         $v1, $v1, 0x6C73
    ctx->pc = 0x1afd38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)27763);
    // 0x1afd3c: 0x34846c73  ori         $a0, $a0, 0x6C73
    ctx->pc = 0x1afd3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)27763);
    // 0x1afd40: 0x34a56c73  ori         $a1, $a1, 0x6C73
    ctx->pc = 0x1afd40u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27763);
    // 0x1afd44: 0x34c66473  ori         $a2, $a2, 0x6473
    ctx->pc = 0x1afd44u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)25715);
    // 0x1afd48: 0x34e75354  ori         $a3, $a3, 0x5354
    ctx->pc = 0x1afd48u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)21332);
    // 0x1afd4c: 0x354a5050  ori         $t2, $t2, 0x5050
    ctx->pc = 0x1afd4cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)20560);
    // 0x1afd50: 0x356b4350  ori         $t3, $t3, 0x4350
    ctx->pc = 0x1afd50u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)17232);
    // 0x1afd54: 0x3c0cffff  lui         $t4, 0xFFFF
    ctx->pc = 0x1afd54u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)65535 << 16));
    // 0x1afd58: 0xafa30148  sw          $v1, 0x148($sp)
    ctx->pc = 0x1afd58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 328), GPR_U32(ctx, 3));
    // 0x1afd5c: 0xafa40158  sw          $a0, 0x158($sp)
    ctx->pc = 0x1afd5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 344), GPR_U32(ctx, 4));
    // 0x1afd60: 0x358cffff  ori         $t4, $t4, 0xFFFF
    ctx->pc = 0x1afd60u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)65535);
    // 0x1afd64: 0xafa50168  sw          $a1, 0x168($sp)
    ctx->pc = 0x1afd64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 360), GPR_U32(ctx, 5));
    // 0x1afd68: 0x27a201b0  addiu       $v0, $sp, 0x1B0
    ctx->pc = 0x1afd68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
    // 0x1afd6c: 0xafa60178  sw          $a2, 0x178($sp)
    ctx->pc = 0x1afd6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 376), GPR_U32(ctx, 6));
    // 0x1afd70: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1afd70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1afd74: 0xafa70188  sw          $a3, 0x188($sp)
    ctx->pc = 0x1afd74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 392), GPR_U32(ctx, 7));
    // 0x1afd78: 0x24090004  addiu       $t1, $zero, 0x4
    ctx->pc = 0x1afd78u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1afd7c: 0xafaa0198  sw          $t2, 0x198($sp)
    ctx->pc = 0x1afd7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 408), GPR_U32(ctx, 10));
    // 0x1afd80: 0x73480a  movz        $t1, $v1, $s3
    ctx->pc = 0x1afd80u;
    if (GPR_U64(ctx, 19) == 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 3));
    // 0x1afd84: 0xafab01a8  sw          $t3, 0x1A8($sp)
    ctx->pc = 0x1afd84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 424), GPR_U32(ctx, 11));
    // 0x1afd88: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1afd88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1afd8c: 0xafb101a0  sw          $s1, 0x1A0($sp)
    ctx->pc = 0x1afd8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 416), GPR_U32(ctx, 17));
    // 0x1afd90: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1afd90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1afd94: 0xafa00134  sw          $zero, 0x134($sp)
    ctx->pc = 0x1afd94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 0));
    // 0x1afd98: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1afd98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1afd9c: 0xafb10130  sw          $s1, 0x130($sp)
    ctx->pc = 0x1afd9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 17));
    // 0x1afda0: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1afda0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1afda4: 0xafa00144  sw          $zero, 0x144($sp)
    ctx->pc = 0x1afda4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 324), GPR_U32(ctx, 0));
    // 0x1afda8: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1afda8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1afdac: 0xafb10140  sw          $s1, 0x140($sp)
    ctx->pc = 0x1afdacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 17));
    // 0x1afdb0: 0xafa00154  sw          $zero, 0x154($sp)
    ctx->pc = 0x1afdb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 340), GPR_U32(ctx, 0));
    // 0x1afdb4: 0xafb10150  sw          $s1, 0x150($sp)
    ctx->pc = 0x1afdb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 17));
    // 0x1afdb8: 0xafa00164  sw          $zero, 0x164($sp)
    ctx->pc = 0x1afdb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 356), GPR_U32(ctx, 0));
    // 0x1afdbc: 0xafb10160  sw          $s1, 0x160($sp)
    ctx->pc = 0x1afdbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 17));
    // 0x1afdc0: 0xafa00174  sw          $zero, 0x174($sp)
    ctx->pc = 0x1afdc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 372), GPR_U32(ctx, 0));
    // 0x1afdc4: 0xafb10170  sw          $s1, 0x170($sp)
    ctx->pc = 0x1afdc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 368), GPR_U32(ctx, 17));
    // 0x1afdc8: 0xafa00184  sw          $zero, 0x184($sp)
    ctx->pc = 0x1afdc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 388), GPR_U32(ctx, 0));
    // 0x1afdcc: 0xafb10180  sw          $s1, 0x180($sp)
    ctx->pc = 0x1afdccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 384), GPR_U32(ctx, 17));
    // 0x1afdd0: 0xafa00194  sw          $zero, 0x194($sp)
    ctx->pc = 0x1afdd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 404), GPR_U32(ctx, 0));
    // 0x1afdd4: 0xafb10190  sw          $s1, 0x190($sp)
    ctx->pc = 0x1afdd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 400), GPR_U32(ctx, 17));
    // 0x1afdd8: 0xafa001a4  sw          $zero, 0x1A4($sp)
    ctx->pc = 0x1afdd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 420), GPR_U32(ctx, 0));
    // 0x1afddc: 0xac4c0004  sw          $t4, 0x4($v0)
    ctx->pc = 0x1afddcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 12));
    // 0x1afde0: 0xac4c0008  sw          $t4, 0x8($v0)
    ctx->pc = 0x1afde0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 12));
    // 0x1afde4: 0xafac000c  sw          $t4, 0xC($sp)
    ctx->pc = 0x1afde4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 12));
    // 0x1afde8: 0x8fa201c8  lw          $v0, 0x1C8($sp)
    ctx->pc = 0x1afde8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 456)));
    // 0x1afdec: 0xafa001b0  sw          $zero, 0x1B0($sp)
    ctx->pc = 0x1afdecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 432), GPR_U32(ctx, 0));
    // 0x1afdf0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1afdf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1afdf4: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x1afdf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x1afdf8: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x1afdf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x1afdfc: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x1afdfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x1afe00: 0xaec30004  sw          $v1, 0x4($s6)
    ctx->pc = 0x1afe00u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 4), GPR_U32(ctx, 3));
    // 0x1afe04: 0xc1feb7e  jal         func_7FADF8
    ctx->pc = 0x1AFE04u;
    SET_GPR_U32(ctx, 31, 0x1AFE0Cu);
    ctx->pc = 0x1AFE08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFE04u;
    // 0x1afe08: 0x8f87d730  lw          $a3, -0x28D0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956848)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FADF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FADF8u, 0x1AFE04u, 0x1AFE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFE0Cu;
label_1afe0c:
    // 0x1afe0c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1afe0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1afe10: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1AFE10u;
    {
        const bool branch_taken_0x1afe10 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AFE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFE10u;
        // 0x1afe14: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afe10) {
            ctx->pc = 0x1AFE30u;
            goto label_1afe30;
        }
    }
    ctx->pc = 0x1AFE18u;
    // 0x1afe18: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AFE18u;
    {
        const bool branch_taken_0x1afe18 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1AFE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFE18u;
        // 0x1afe1c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afe18) {
            ctx->pc = 0x1AFE30u;
            goto label_1afe30;
        }
    }
    ctx->pc = 0x1AFE20u;
    // 0x1afe20: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AFE20u;
    {
        const bool branch_taken_0x1afe20 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1AFE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFE20u;
        // 0x1afe24: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afe20) {
            ctx->pc = 0x1AFE30u;
            goto label_1afe30;
        }
    }
    ctx->pc = 0x1AFE28u;
    // 0x1afe28: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AFE28u;
    {
        const bool branch_taken_0x1afe28 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1AFE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFE28u;
        // 0x1afe2c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afe28) {
            ctx->pc = 0x1AFE34u;
            goto label_1afe34;
        }
    }
    ctx->pc = 0x1AFE30u;
label_1afe30:
    // 0x1afe30: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1afe30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1afe34:
    // 0x1afe34: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1AFE34u;
    {
        const bool branch_taken_0x1afe34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AFE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFE34u;
        // 0x1afe38: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afe34) {
            ctx->pc = 0x1AFE8Cu;
            goto label_1afe8c;
        }
    }
    ctx->pc = 0x1AFE3Cu;
    // 0x1afe3c: 0x8fa701c8  lw          $a3, 0x1C8($sp)
    ctx->pc = 0x1afe3cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 456)));
    // 0x1afe40: 0x24a5cce0  addiu       $a1, $a1, -0x3320
    ctx->pc = 0x1afe40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954208));
    // 0x1afe44: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x1afe44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1afe48: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1AFE48u;
    SET_GPR_U32(ctx, 31, 0x1AFE50u);
    ctx->pc = 0x1AFE4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFE48u;
    // 0x1afe4c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1AFE48u, 0x1AFE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFE50u;
label_1afe50:
    // 0x1afe50: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1afe50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1afe54: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1AFE54u;
    {
        const bool branch_taken_0x1afe54 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AFE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFE54u;
        // 0x1afe58: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afe54) {
            ctx->pc = 0x1AFE74u;
            goto label_1afe74;
        }
    }
    ctx->pc = 0x1AFE5Cu;
    // 0x1afe5c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AFE5Cu;
    {
        const bool branch_taken_0x1afe5c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1AFE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFE5Cu;
        // 0x1afe60: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afe5c) {
            ctx->pc = 0x1AFE74u;
            goto label_1afe74;
        }
    }
    ctx->pc = 0x1AFE64u;
    // 0x1afe64: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AFE64u;
    {
        const bool branch_taken_0x1afe64 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1AFE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFE64u;
        // 0x1afe68: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afe64) {
            ctx->pc = 0x1AFE74u;
            goto label_1afe74;
        }
    }
    ctx->pc = 0x1AFE6Cu;
    // 0x1afe6c: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AFE6Cu;
    {
        const bool branch_taken_0x1afe6c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1AFE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFE6Cu;
        // 0x1afe70: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afe6c) {
            ctx->pc = 0x1AFE78u;
            goto label_1afe78;
        }
    }
    ctx->pc = 0x1AFE74u;
label_1afe74:
    // 0x1afe74: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1afe74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1afe78:
    // 0x1afe78: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AFE78u;
    {
        const bool branch_taken_0x1afe78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AFE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFE78u;
        // 0x1afe7c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afe78) {
            ctx->pc = 0x1AFE90u;
            goto label_1afe90;
        }
    }
    ctx->pc = 0x1AFE80u;
    // 0x1afe80: 0x8fa501c8  lw          $a1, 0x1C8($sp)
    ctx->pc = 0x1afe80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 456)));
    // 0x1afe84: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x1AFE84u;
    SET_GPR_U32(ctx, 31, 0x1AFE8Cu);
    ctx->pc = 0x1AFE88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFE84u;
    // 0x1afe88: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x1AFE84u, 0x1AFE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFE8Cu;
label_1afe8c:
    // 0x1afe8c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1afe8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1afe90:
    // 0x1afe90: 0x7bb10230  lq          $s1, 0x230($sp)
    ctx->pc = 0x1afe90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x1afe94: 0x7bb00240  lq          $s0, 0x240($sp)
    ctx->pc = 0x1afe94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x1afe98: 0x7bb20220  lq          $s2, 0x220($sp)
    ctx->pc = 0x1afe98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x1afe9c: 0x7bb30210  lq          $s3, 0x210($sp)
    ctx->pc = 0x1afe9cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x1afea0: 0x7bb40200  lq          $s4, 0x200($sp)
    ctx->pc = 0x1afea0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x1afea4: 0x7bb501f0  lq          $s5, 0x1F0($sp)
    ctx->pc = 0x1afea4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x1afea8: 0x7bb601e0  lq          $s6, 0x1E0($sp)
    ctx->pc = 0x1afea8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x1afeac: 0xdfbf01d0  ld          $ra, 0x1D0($sp)
    ctx->pc = 0x1afeacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x1afeb0: 0x3e00008  jr          $ra
    ctx->pc = 0x1AFEB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AFEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFEB0u;
        // 0x1afeb4: 0x27bd0250  addiu       $sp, $sp, 0x250 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 592));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AFEB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AFEB8u;
}
