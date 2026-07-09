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

// Function: FUN_00265ff8
// Address: 0x265ff8 - 0x2663b8
void FUN_00265ff8_0x265ff8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00265ff8_0x265ff8");
#endif

    switch (ctx->pc) {
        case 0x266278u: goto label_266278;
        case 0x266294u: goto label_266294;
        case 0x2662acu: goto label_2662ac;
        case 0x2662bcu: goto label_2662bc;
        case 0x2662ccu: goto label_2662cc;
        case 0x2662dcu: goto label_2662dc;
        case 0x2662f0u: goto label_2662f0;
        case 0x266308u: goto label_266308;
        case 0x266314u: goto label_266314;
        case 0x266328u: goto label_266328;
        case 0x266380u: goto label_266380;
        case 0x266394u: goto label_266394;
        default: break;
    }

    ctx->pc = 0x265ff8u;

label_265ff8:
    // 0x265ff8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x265ff8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x265ffc: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x265ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x266000: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x266000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x266004: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x266004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x266008: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x266008u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26600c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x26600cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x266010: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x266010u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266014: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x266014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x266018: 0x3c130094  lui         $s3, 0x94
    ctx->pc = 0x266018u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)148 << 16));
    // 0x26601c: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x26601cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x266020: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x266020u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266024: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x266024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x266028: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x266028u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26602c: 0x16220005  bne         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x26602Cu;
    {
        const bool branch_taken_0x26602c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x266030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26602Cu;
        // 0x266030: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26602c) {
            ctx->pc = 0x266044u;
            goto label_266044;
        }
    }
    ctx->pc = 0x266034u;
    // 0x266034: 0x26620ee8  addiu       $v0, $s3, 0xEE8
    ctx->pc = 0x266034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 3816));
    // 0x266038: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x266038u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x26603c: 0x14720083  bne         $v1, $s2, . + 4 + (0x83 << 2)
    ctx->pc = 0x26603Cu;
    {
        const bool branch_taken_0x26603c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        ctx->pc = 0x266040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26603Cu;
        // 0x266040: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26603c) {
            ctx->pc = 0x26624Cu;
            goto label_26624c;
        }
    }
    ctx->pc = 0x266044u;
label_266044:
    // 0x266044: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x266044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x266048: 0x16220004  bne         $s1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x266048u;
    {
        const bool branch_taken_0x266048 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x26604Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266048u;
        // 0x26604c: 0x26620ee8  addiu       $v0, $s3, 0xEE8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 3816));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266048) {
            ctx->pc = 0x26605Cu;
            goto label_26605c;
        }
    }
    ctx->pc = 0x266050u;
    // 0x266050: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x266050u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x266054: 0x1472007d  bne         $v1, $s2, . + 4 + (0x7D << 2)
    ctx->pc = 0x266054u;
    {
        const bool branch_taken_0x266054 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        ctx->pc = 0x266058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266054u;
        // 0x266058: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266054) {
            ctx->pc = 0x26624Cu;
            goto label_26624c;
        }
    }
    ctx->pc = 0x26605Cu;
label_26605c:
    // 0x26605c: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x26605Cu;
    {
        const bool branch_taken_0x26605c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x266060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26605Cu;
        // 0x266060: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26605c) {
            ctx->pc = 0x266074u;
            goto label_266074;
        }
    }
    ctx->pc = 0x266064u;
    // 0x266064: 0x8e620ee8  lw          $v0, 0xEE8($s3)
    ctx->pc = 0x266064u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 3816)));
    // 0x266068: 0x14520078  bne         $v0, $s2, . + 4 + (0x78 << 2)
    ctx->pc = 0x266068u;
    {
        const bool branch_taken_0x266068 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x26606Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266068u;
        // 0x26606c: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266068) {
            ctx->pc = 0x26624Cu;
            goto label_26624c;
        }
    }
    ctx->pc = 0x266070u;
    // 0x266070: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x266070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_266074:
    // 0x266074: 0x16220006  bne         $s1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x266074u;
    {
        const bool branch_taken_0x266074 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x266078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266074u;
        // 0x266078: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266074) {
            ctx->pc = 0x266090u;
            goto label_266090;
        }
    }
    ctx->pc = 0x26607Cu;
    // 0x26607c: 0x26620ee8  addiu       $v0, $s3, 0xEE8
    ctx->pc = 0x26607cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 3816));
    // 0x266080: 0x8c430080  lw          $v1, 0x80($v0)
    ctx->pc = 0x266080u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 128)));
    // 0x266084: 0x14720071  bne         $v1, $s2, . + 4 + (0x71 << 2)
    ctx->pc = 0x266084u;
    {
        const bool branch_taken_0x266084 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        ctx->pc = 0x266088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266084u;
        // 0x266088: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266084) {
            ctx->pc = 0x26624Cu;
            goto label_26624c;
        }
    }
    ctx->pc = 0x26608Cu;
    // 0x26608c: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x26608cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_266090:
    // 0x266090: 0x16220006  bne         $s1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x266090u;
    {
        const bool branch_taken_0x266090 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x266094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266090u;
        // 0x266094: 0x24020025  addiu       $v0, $zero, 0x25 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266090) {
            ctx->pc = 0x2660ACu;
            goto label_2660ac;
        }
    }
    ctx->pc = 0x266098u;
    // 0x266098: 0x26620ee8  addiu       $v0, $s3, 0xEE8
    ctx->pc = 0x266098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 3816));
    // 0x26609c: 0x8c430048  lw          $v1, 0x48($v0)
    ctx->pc = 0x26609cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x2660a0: 0x1472006a  bne         $v1, $s2, . + 4 + (0x6A << 2)
    ctx->pc = 0x2660A0u;
    {
        const bool branch_taken_0x2660a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        ctx->pc = 0x2660A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2660A0u;
        // 0x2660a4: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2660a0) {
            ctx->pc = 0x26624Cu;
            goto label_26624c;
        }
    }
    ctx->pc = 0x2660A8u;
    // 0x2660a8: 0x24020025  addiu       $v0, $zero, 0x25
    ctx->pc = 0x2660a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
label_2660ac:
    // 0x2660ac: 0x16220006  bne         $s1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2660ACu;
    {
        const bool branch_taken_0x2660ac = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x2660B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2660ACu;
        // 0x2660b0: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2660ac) {
            ctx->pc = 0x2660C8u;
            goto label_2660c8;
        }
    }
    ctx->pc = 0x2660B4u;
    // 0x2660b4: 0x26620ee8  addiu       $v0, $s3, 0xEE8
    ctx->pc = 0x2660b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 3816));
    // 0x2660b8: 0x8c430094  lw          $v1, 0x94($v0)
    ctx->pc = 0x2660b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
    // 0x2660bc: 0x14720063  bne         $v1, $s2, . + 4 + (0x63 << 2)
    ctx->pc = 0x2660BCu;
    {
        const bool branch_taken_0x2660bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        ctx->pc = 0x2660C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2660BCu;
        // 0x2660c0: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2660bc) {
            ctx->pc = 0x26624Cu;
            goto label_26624c;
        }
    }
    ctx->pc = 0x2660C4u;
    // 0x2660c4: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x2660c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_2660c8:
    // 0x2660c8: 0x16220006  bne         $s1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2660C8u;
    {
        const bool branch_taken_0x2660c8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x2660CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2660C8u;
        // 0x2660cc: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2660c8) {
            ctx->pc = 0x2660E4u;
            goto label_2660e4;
        }
    }
    ctx->pc = 0x2660D0u;
    // 0x2660d0: 0x26620ee8  addiu       $v0, $s3, 0xEE8
    ctx->pc = 0x2660d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 3816));
    // 0x2660d4: 0x8c430044  lw          $v1, 0x44($v0)
    ctx->pc = 0x2660d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
    // 0x2660d8: 0x1472005c  bne         $v1, $s2, . + 4 + (0x5C << 2)
    ctx->pc = 0x2660D8u;
    {
        const bool branch_taken_0x2660d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        ctx->pc = 0x2660DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2660D8u;
        // 0x2660dc: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2660d8) {
            ctx->pc = 0x26624Cu;
            goto label_26624c;
        }
    }
    ctx->pc = 0x2660E0u;
    // 0x2660e0: 0x24020013  addiu       $v0, $zero, 0x13
    ctx->pc = 0x2660e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
label_2660e4:
    // 0x2660e4: 0x16220006  bne         $s1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2660E4u;
    {
        const bool branch_taken_0x2660e4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x2660E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2660E4u;
        // 0x2660e8: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2660e4) {
            ctx->pc = 0x266100u;
            goto label_266100;
        }
    }
    ctx->pc = 0x2660ECu;
    // 0x2660ec: 0x26620ee8  addiu       $v0, $s3, 0xEE8
    ctx->pc = 0x2660ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 3816));
    // 0x2660f0: 0x8c43004c  lw          $v1, 0x4C($v0)
    ctx->pc = 0x2660f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
    // 0x2660f4: 0x14720055  bne         $v1, $s2, . + 4 + (0x55 << 2)
    ctx->pc = 0x2660F4u;
    {
        const bool branch_taken_0x2660f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        ctx->pc = 0x2660F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2660F4u;
        // 0x2660f8: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2660f4) {
            ctx->pc = 0x26624Cu;
            goto label_26624c;
        }
    }
    ctx->pc = 0x2660FCu;
    // 0x2660fc: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x2660fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_266100:
    // 0x266100: 0x16220006  bne         $s1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x266100u;
    {
        const bool branch_taken_0x266100 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x266104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266100u;
        // 0x266104: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266100) {
            ctx->pc = 0x26611Cu;
            goto label_26611c;
        }
    }
    ctx->pc = 0x266108u;
    // 0x266108: 0x26620ee8  addiu       $v0, $s3, 0xEE8
    ctx->pc = 0x266108u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 3816));
    // 0x26610c: 0x8c430058  lw          $v1, 0x58($v0)
    ctx->pc = 0x26610cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x266110: 0x1472004e  bne         $v1, $s2, . + 4 + (0x4E << 2)
    ctx->pc = 0x266110u;
    {
        const bool branch_taken_0x266110 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        ctx->pc = 0x266114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266110u;
        // 0x266114: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266110) {
            ctx->pc = 0x26624Cu;
            goto label_26624c;
        }
    }
    ctx->pc = 0x266118u;
    // 0x266118: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x266118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_26611c:
    // 0x26611c: 0x16220006  bne         $s1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x26611Cu;
    {
        const bool branch_taken_0x26611c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x266120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26611Cu;
        // 0x266120: 0x24020023  addiu       $v0, $zero, 0x23 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26611c) {
            ctx->pc = 0x266138u;
            goto label_266138;
        }
    }
    ctx->pc = 0x266124u;
    // 0x266124: 0x26620ee8  addiu       $v0, $s3, 0xEE8
    ctx->pc = 0x266124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 3816));
    // 0x266128: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x266128u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
    // 0x26612c: 0x14720047  bne         $v1, $s2, . + 4 + (0x47 << 2)
    ctx->pc = 0x26612Cu;
    {
        const bool branch_taken_0x26612c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        ctx->pc = 0x266130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26612Cu;
        // 0x266130: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26612c) {
            ctx->pc = 0x26624Cu;
            goto label_26624c;
        }
    }
    ctx->pc = 0x266134u;
    // 0x266134: 0x24020023  addiu       $v0, $zero, 0x23
    ctx->pc = 0x266134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
label_266138:
    // 0x266138: 0x16220006  bne         $s1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x266138u;
    {
        const bool branch_taken_0x266138 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x26613Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266138u;
        // 0x26613c: 0x24020022  addiu       $v0, $zero, 0x22 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266138) {
            ctx->pc = 0x266154u;
            goto label_266154;
        }
    }
    ctx->pc = 0x266140u;
    // 0x266140: 0x26620ee8  addiu       $v0, $s3, 0xEE8
    ctx->pc = 0x266140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 3816));
    // 0x266144: 0x8c43008c  lw          $v1, 0x8C($v0)
    ctx->pc = 0x266144u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
    // 0x266148: 0x14720040  bne         $v1, $s2, . + 4 + (0x40 << 2)
    ctx->pc = 0x266148u;
    {
        const bool branch_taken_0x266148 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        ctx->pc = 0x26614Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266148u;
        // 0x26614c: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266148) {
            ctx->pc = 0x26624Cu;
            goto label_26624c;
        }
    }
    ctx->pc = 0x266150u;
    // 0x266150: 0x24020022  addiu       $v0, $zero, 0x22
    ctx->pc = 0x266150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
label_266154:
    // 0x266154: 0x16220006  bne         $s1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x266154u;
    {
        const bool branch_taken_0x266154 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x266158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266154u;
        // 0x266158: 0x2402001a  addiu       $v0, $zero, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266154) {
            ctx->pc = 0x266170u;
            goto label_266170;
        }
    }
    ctx->pc = 0x26615Cu;
    // 0x26615c: 0x26620ee8  addiu       $v0, $s3, 0xEE8
    ctx->pc = 0x26615cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 3816));
    // 0x266160: 0x8c430088  lw          $v1, 0x88($v0)
    ctx->pc = 0x266160u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 136)));
    // 0x266164: 0x14720039  bne         $v1, $s2, . + 4 + (0x39 << 2)
    ctx->pc = 0x266164u;
    {
        const bool branch_taken_0x266164 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        ctx->pc = 0x266168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266164u;
        // 0x266168: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266164) {
            ctx->pc = 0x26624Cu;
            goto label_26624c;
        }
    }
    ctx->pc = 0x26616Cu;
    // 0x26616c: 0x2402001a  addiu       $v0, $zero, 0x1A
    ctx->pc = 0x26616cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
label_266170:
    // 0x266170: 0x16220006  bne         $s1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x266170u;
    {
        const bool branch_taken_0x266170 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x266174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266170u;
        // 0x266174: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266170) {
            ctx->pc = 0x26618Cu;
            goto label_26618c;
        }
    }
    ctx->pc = 0x266178u;
    // 0x266178: 0x26620ee8  addiu       $v0, $s3, 0xEE8
    ctx->pc = 0x266178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 3816));
    // 0x26617c: 0x8c430068  lw          $v1, 0x68($v0)
    ctx->pc = 0x26617cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 104)));
    // 0x266180: 0x14720032  bne         $v1, $s2, . + 4 + (0x32 << 2)
    ctx->pc = 0x266180u;
    {
        const bool branch_taken_0x266180 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        ctx->pc = 0x266184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266180u;
        // 0x266184: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266180) {
            ctx->pc = 0x26624Cu;
            goto label_26624c;
        }
    }
    ctx->pc = 0x266188u;
    // 0x266188: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x266188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
label_26618c:
    // 0x26618c: 0x16220006  bne         $s1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x26618Cu;
    {
        const bool branch_taken_0x26618c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x266190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26618Cu;
        // 0x266190: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26618c) {
            ctx->pc = 0x2661A8u;
            goto label_2661a8;
        }
    }
    ctx->pc = 0x266194u;
    // 0x266194: 0x26620ee8  addiu       $v0, $s3, 0xEE8
    ctx->pc = 0x266194u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 3816));
    // 0x266198: 0x8c430064  lw          $v1, 0x64($v0)
    ctx->pc = 0x266198u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
    // 0x26619c: 0x1472002b  bne         $v1, $s2, . + 4 + (0x2B << 2)
    ctx->pc = 0x26619Cu;
    {
        const bool branch_taken_0x26619c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        ctx->pc = 0x2661A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26619Cu;
        // 0x2661a0: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26619c) {
            ctx->pc = 0x26624Cu;
            goto label_26624c;
        }
    }
    ctx->pc = 0x2661A4u;
    // 0x2661a4: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x2661a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_2661a8:
    // 0x2661a8: 0x16220006  bne         $s1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2661A8u;
    {
        const bool branch_taken_0x2661a8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x2661ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2661A8u;
        // 0x2661ac: 0x24020021  addiu       $v0, $zero, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2661a8) {
            ctx->pc = 0x2661C4u;
            goto label_2661c4;
        }
    }
    ctx->pc = 0x2661B0u;
    // 0x2661b0: 0x26620ee8  addiu       $v0, $s3, 0xEE8
    ctx->pc = 0x2661b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 3816));
    // 0x2661b4: 0x8c430050  lw          $v1, 0x50($v0)
    ctx->pc = 0x2661b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 80)));
    // 0x2661b8: 0x14720024  bne         $v1, $s2, . + 4 + (0x24 << 2)
    ctx->pc = 0x2661B8u;
    {
        const bool branch_taken_0x2661b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        ctx->pc = 0x2661BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2661B8u;
        // 0x2661bc: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2661b8) {
            ctx->pc = 0x26624Cu;
            goto label_26624c;
        }
    }
    ctx->pc = 0x2661C0u;
    // 0x2661c0: 0x24020021  addiu       $v0, $zero, 0x21
    ctx->pc = 0x2661c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
label_2661c4:
    // 0x2661c4: 0x16220006  bne         $s1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2661C4u;
    {
        const bool branch_taken_0x2661c4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x2661C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2661C4u;
        // 0x2661c8: 0x2402001c  addiu       $v0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2661c4) {
            ctx->pc = 0x2661E0u;
            goto label_2661e0;
        }
    }
    ctx->pc = 0x2661CCu;
    // 0x2661cc: 0x26620ee8  addiu       $v0, $s3, 0xEE8
    ctx->pc = 0x2661ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 3816));
    // 0x2661d0: 0x8c430084  lw          $v1, 0x84($v0)
    ctx->pc = 0x2661d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
    // 0x2661d4: 0x1472001d  bne         $v1, $s2, . + 4 + (0x1D << 2)
    ctx->pc = 0x2661D4u;
    {
        const bool branch_taken_0x2661d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        ctx->pc = 0x2661D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2661D4u;
        // 0x2661d8: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2661d4) {
            ctx->pc = 0x26624Cu;
            goto label_26624c;
        }
    }
    ctx->pc = 0x2661DCu;
    // 0x2661dc: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x2661dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_2661e0:
    // 0x2661e0: 0x16220006  bne         $s1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2661E0u;
    {
        const bool branch_taken_0x2661e0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x2661E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2661E0u;
        // 0x2661e4: 0x2402001e  addiu       $v0, $zero, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2661e0) {
            ctx->pc = 0x2661FCu;
            goto label_2661fc;
        }
    }
    ctx->pc = 0x2661E8u;
    // 0x2661e8: 0x26620ee8  addiu       $v0, $s3, 0xEE8
    ctx->pc = 0x2661e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 3816));
    // 0x2661ec: 0x8c430070  lw          $v1, 0x70($v0)
    ctx->pc = 0x2661ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 112)));
    // 0x2661f0: 0x14720016  bne         $v1, $s2, . + 4 + (0x16 << 2)
    ctx->pc = 0x2661F0u;
    {
        const bool branch_taken_0x2661f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        ctx->pc = 0x2661F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2661F0u;
        // 0x2661f4: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2661f0) {
            ctx->pc = 0x26624Cu;
            goto label_26624c;
        }
    }
    ctx->pc = 0x2661F8u;
    // 0x2661f8: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x2661f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_2661fc:
    // 0x2661fc: 0x16220006  bne         $s1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2661FCu;
    {
        const bool branch_taken_0x2661fc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x266200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2661FCu;
        // 0x266200: 0x24020024  addiu       $v0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2661fc) {
            ctx->pc = 0x266218u;
            goto label_266218;
        }
    }
    ctx->pc = 0x266204u;
    // 0x266204: 0x26620ee8  addiu       $v0, $s3, 0xEE8
    ctx->pc = 0x266204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 3816));
    // 0x266208: 0x8c430078  lw          $v1, 0x78($v0)
    ctx->pc = 0x266208u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 120)));
    // 0x26620c: 0x1472000f  bne         $v1, $s2, . + 4 + (0xF << 2)
    ctx->pc = 0x26620Cu;
    {
        const bool branch_taken_0x26620c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        ctx->pc = 0x266210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26620Cu;
        // 0x266210: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26620c) {
            ctx->pc = 0x26624Cu;
            goto label_26624c;
        }
    }
    ctx->pc = 0x266214u;
    // 0x266214: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x266214u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_266218:
    // 0x266218: 0x16220006  bne         $s1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x266218u;
    {
        const bool branch_taken_0x266218 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x26621Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266218u;
        // 0x26621c: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266218) {
            ctx->pc = 0x266234u;
            goto label_266234;
        }
    }
    ctx->pc = 0x266220u;
    // 0x266220: 0x26620ee8  addiu       $v0, $s3, 0xEE8
    ctx->pc = 0x266220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 3816));
    // 0x266224: 0x8c430090  lw          $v1, 0x90($v0)
    ctx->pc = 0x266224u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 144)));
    // 0x266228: 0x14720008  bne         $v1, $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x266228u;
    {
        const bool branch_taken_0x266228 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        ctx->pc = 0x26622Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266228u;
        // 0x26622c: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266228) {
            ctx->pc = 0x26624Cu;
            goto label_26624c;
        }
    }
    ctx->pc = 0x266230u;
    // 0x266230: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x266230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_266234:
    // 0x266234: 0x1622000c  bne         $s1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x266234u;
    {
        const bool branch_taken_0x266234 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x266238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266234u;
        // 0x266238: 0x24020055  addiu       $v0, $zero, 0x55 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266234) {
            ctx->pc = 0x266268u;
            goto label_266268;
        }
    }
    ctx->pc = 0x26623Cu;
    // 0x26623c: 0x26620ee8  addiu       $v0, $s3, 0xEE8
    ctx->pc = 0x26623cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 3816));
    // 0x266240: 0x8c43005c  lw          $v1, 0x5C($v0)
    ctx->pc = 0x266240u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
    // 0x266244: 0x10720007  beq         $v1, $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x266244u;
    {
        const bool branch_taken_0x266244 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        ctx->pc = 0x266248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266244u;
        // 0x266248: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266244) {
            ctx->pc = 0x266264u;
            goto label_266264;
        }
    }
    ctx->pc = 0x26624Cu;
label_26624c:
    // 0x26624c: 0x1222001b  beq         $s1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x26624Cu;
    {
        const bool branch_taken_0x26624c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x266250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26624Cu;
        // 0x266250: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26624c) {
            ctx->pc = 0x2662BCu;
            goto label_2662bc;
        }
    }
    ctx->pc = 0x266254u;
    // 0x266254: 0x3a220006  xori        $v0, $s1, 0x6
    ctx->pc = 0x266254u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)6);
    // 0x266258: 0x2a0a02d  daddu       $s4, $s5, $zero
    ctx->pc = 0x266258u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26625c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x26625Cu;
    {
        const bool branch_taken_0x26625c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x266260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26625Cu;
        // 0x266260: 0x2a00a  movz        $s4, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26625c) {
            ctx->pc = 0x2662BCu;
            goto label_2662bc;
        }
    }
    ctx->pc = 0x266264u;
label_266264:
    // 0x266264: 0x24020055  addiu       $v0, $zero, 0x55
    ctx->pc = 0x266264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
label_266268:
    // 0x266268: 0x16220014  bne         $s1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x266268u;
    {
        const bool branch_taken_0x266268 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x266268) {
            ctx->pc = 0x2662BCu;
            goto label_2662bc;
        }
    }
    ctx->pc = 0x266270u;
    // 0x266270: 0xc0997c2  jal         func_265F08
    ctx->pc = 0x266270u;
    SET_GPR_U32(ctx, 31, 0x266278u);
    ctx->pc = 0x266274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266270u;
    // 0x266274: 0x24040055  addiu       $a0, $zero, 0x55 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265F08u, 0x266270u, 0x266278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266278u;
label_266278:
    // 0x266278: 0x12420010  beq         $s2, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x266278u;
    {
        const bool branch_taken_0x266278 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x26627Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266278u;
        // 0x26627c: 0x2a420047  slti        $v0, $s2, 0x47 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)71) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x266278) {
            ctx->pc = 0x2662BCu;
            goto label_2662bc;
        }
    }
    ctx->pc = 0x266280u;
    // 0x266280: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x266280u;
    {
        const bool branch_taken_0x266280 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x266284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266280u;
        // 0x266284: 0x2a420024  slti        $v0, $s2, 0x24 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)36) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x266280) {
            ctx->pc = 0x26629Cu;
            goto label_26629c;
        }
    }
    ctx->pc = 0x266288u;
    // 0x266288: 0x24040032  addiu       $a0, $zero, 0x32
    ctx->pc = 0x266288u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x26628c: 0xc0997fe  jal         func_265FF8
    ctx->pc = 0x26628Cu;
    SET_GPR_U32(ctx, 31, 0x266294u);
    ctx->pc = 0x266290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26628Cu;
    // 0x266290: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265FF8u;
    goto label_265ff8;
    ctx->pc = 0x266294u;
label_266294:
    // 0x266294: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x266294u;
    {
        const bool branch_taken_0x266294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x266294) {
            ctx->pc = 0x2662BCu;
            goto label_2662bc;
        }
    }
    ctx->pc = 0x26629Cu;
label_26629c:
    // 0x26629c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x26629Cu;
    {
        const bool branch_taken_0x26629c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2662A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26629Cu;
        // 0x2662a0: 0x24040032  addiu       $a0, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26629c) {
            ctx->pc = 0x2662B4u;
            goto label_2662b4;
        }
    }
    ctx->pc = 0x2662A4u;
    // 0x2662a4: 0xc0997fe  jal         func_265FF8
    ctx->pc = 0x2662A4u;
    SET_GPR_U32(ctx, 31, 0x2662ACu);
    ctx->pc = 0x2662A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2662A4u;
    // 0x2662a8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265FF8u;
    goto label_265ff8;
    ctx->pc = 0x2662ACu;
label_2662ac:
    // 0x2662ac: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2662ACu;
    {
        const bool branch_taken_0x2662ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2662ac) {
            ctx->pc = 0x2662BCu;
            goto label_2662bc;
        }
    }
    ctx->pc = 0x2662B4u;
label_2662b4:
    // 0x2662b4: 0xc0997fe  jal         func_265FF8
    ctx->pc = 0x2662B4u;
    SET_GPR_U32(ctx, 31, 0x2662BCu);
    ctx->pc = 0x2662B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2662B4u;
    // 0x2662b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265FF8u;
    goto label_265ff8;
    ctx->pc = 0x2662BCu;
label_2662bc:
    // 0x2662bc: 0x1620000e  bnez        $s1, . + 4 + (0xE << 2)
    ctx->pc = 0x2662BCu;
    {
        const bool branch_taken_0x2662bc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x2662C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2662BCu;
        // 0x2662c0: 0x24020047  addiu       $v0, $zero, 0x47 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2662bc) {
            ctx->pc = 0x2662F8u;
            goto label_2662f8;
        }
    }
    ctx->pc = 0x2662C4u;
    // 0x2662c4: 0xc099208  jal         func_264820
    ctx->pc = 0x2662C4u;
    SET_GPR_U32(ctx, 31, 0x2662CCu);
    ctx->pc = 0x2662C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2662C4u;
    // 0x2662c8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x264820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x264820u, 0x2662C4u, 0x2662CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2662CCu;
label_2662cc:
    // 0x2662cc: 0x26630ee8  addiu       $v1, $s3, 0xEE8
    ctx->pc = 0x2662ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 3816));
    // 0x2662d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2662d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2662d4: 0xc0991a4  jal         func_264690
    ctx->pc = 0x2662D4u;
    SET_GPR_U32(ctx, 31, 0x2662DCu);
    ctx->pc = 0x2662D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2662D4u;
    // 0x2662d8: 0x8c64011c  lw          $a0, 0x11C($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 284)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x264690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x264690u, 0x2662D4u, 0x2662DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2662DCu;
label_2662dc:
    // 0x2662dc: 0x3c060094  lui         $a2, 0x94
    ctx->pc = 0x2662dcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)148 << 16));
    // 0x2662e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2662e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2662e4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2662e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2662e8: 0xc18efd6  jal         func_63BF58
    ctx->pc = 0x2662E8u;
    SET_GPR_U32(ctx, 31, 0x2662F0u);
    ctx->pc = 0x2662ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2662E8u;
    // 0x2662ec: 0x24c610b0  addiu       $a2, $a2, 0x10B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63BF58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63BF58u, 0x2662E8u, 0x2662F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2662F0u;
label_2662f0:
    // 0x2662f0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2662F0u;
    {
        const bool branch_taken_0x2662f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2662F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2662F0u;
        // 0x2662f4: 0x9382ed58  lbu         $v0, -0x12A8($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294962520)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2662f0) {
            ctx->pc = 0x26632Cu;
            goto label_26632c;
        }
    }
    ctx->pc = 0x2662F8u;
label_2662f8:
    // 0x2662f8: 0x1622000c  bne         $s1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2662F8u;
    {
        const bool branch_taken_0x2662f8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x2662FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2662F8u;
        // 0x2662fc: 0x9382ed58  lbu         $v0, -0x12A8($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294962520)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2662f8) {
            ctx->pc = 0x26632Cu;
            goto label_26632c;
        }
    }
    ctx->pc = 0x266300u;
    // 0x266300: 0xc099208  jal         func_264820
    ctx->pc = 0x266300u;
    SET_GPR_U32(ctx, 31, 0x266308u);
    ctx->pc = 0x266304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266300u;
    // 0x266304: 0x8e640ee8  lw          $a0, 0xEE8($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 3816)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x264820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x264820u, 0x266300u, 0x266308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266308u;
label_266308:
    // 0x266308: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x266308u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26630c: 0xc0991a4  jal         func_264690
    ctx->pc = 0x26630Cu;
    SET_GPR_U32(ctx, 31, 0x266314u);
    ctx->pc = 0x266310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26630Cu;
    // 0x266310: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x264690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x264690u, 0x26630Cu, 0x266314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266314u;
label_266314:
    // 0x266314: 0x3c060094  lui         $a2, 0x94
    ctx->pc = 0x266314u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)148 << 16));
    // 0x266318: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x266318u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26631c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x26631cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266320: 0xc18efd6  jal         func_63BF58
    ctx->pc = 0x266320u;
    SET_GPR_U32(ctx, 31, 0x266328u);
    ctx->pc = 0x266324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266320u;
    // 0x266324: 0x24c610b0  addiu       $a2, $a2, 0x10B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63BF58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63BF58u, 0x266320u, 0x266328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266328u;
label_266328:
    // 0x266328: 0x9382ed58  lbu         $v0, -0x12A8($gp)
    ctx->pc = 0x266328u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294962520)));
label_26632c:
    // 0x26632c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x26632Cu;
    {
        const bool branch_taken_0x26632c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x266330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26632Cu;
        // 0x266330: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26632c) {
            ctx->pc = 0x266360u;
            goto label_266360;
        }
    }
    ctx->pc = 0x266334u;
    // 0x266334: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x266334u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x266338: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x266338u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x26633c: 0x428c2  srl         $a1, $a0, 3
    ctx->pc = 0x26633cu;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 4), 3));
    // 0x266340: 0x244210b0  addiu       $v0, $v0, 0x10B0
    ctx->pc = 0x266340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4272));
    // 0x266344: 0x30840007  andi        $a0, $a0, 0x7
    ctx->pc = 0x266344u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
    // 0x266348: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x266348u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x26634c: 0x831804  sllv        $v1, $v1, $a0
    ctx->pc = 0x26634cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 4) & 0x1F));
    // 0x266350: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x266350u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x266354: 0x31827  nor         $v1, $zero, $v1
    ctx->pc = 0x266354u;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 3)));
    // 0x266358: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x266358u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x26635c: 0xa0a20000  sb          $v0, 0x0($a1)
    ctx->pc = 0x26635cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 2));
label_266360:
    // 0x266360: 0x26620ee8  addiu       $v0, $s3, 0xEE8
    ctx->pc = 0x266360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 3816));
    // 0x266364: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x266364u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x266368: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x266368u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x26636c: 0x2404002d  addiu       $a0, $zero, 0x2D
    ctx->pc = 0x26636cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x266370: 0x16240003  bne         $s1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x266370u;
    {
        const bool branch_taken_0x266370 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 4));
        ctx->pc = 0x266374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266370u;
        // 0x266374: 0xac720000  sw          $s2, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266370) {
            ctx->pc = 0x266380u;
            goto label_266380;
        }
    }
    ctx->pc = 0x266378u;
    // 0x266378: 0xc099226  jal         func_264898
    ctx->pc = 0x266378u;
    SET_GPR_U32(ctx, 31, 0x266380u);
    ctx->pc = 0x26637Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266378u;
    // 0x26637c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x264898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x264898u, 0x266378u, 0x266380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266380u;
label_266380:
    // 0x266380: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x266380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x266384: 0x16a20004  bne         $s5, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x266384u;
    {
        const bool branch_taken_0x266384 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        ctx->pc = 0x266388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266384u;
        // 0x266388: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266384) {
            ctx->pc = 0x266398u;
            goto label_266398;
        }
    }
    ctx->pc = 0x26638Cu;
    // 0x26638c: 0xc099296  jal         func_264A58
    ctx->pc = 0x26638Cu;
    SET_GPR_U32(ctx, 31, 0x266394u);
    ctx->pc = 0x266390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26638Cu;
    // 0x266390: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x264A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x264A58u, 0x26638Cu, 0x266394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266394u;
label_266394:
    // 0x266394: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x266394u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_266398:
    // 0x266398: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x266398u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x26639c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x26639cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2663a0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2663a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2663a4: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x2663a4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2663a8: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x2663a8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2663ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2663acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2663b0: 0x3e00008  jr          $ra
    ctx->pc = 0x2663B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2663B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2663B0u;
        // 0x2663b4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2663B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2663B8u;
}
