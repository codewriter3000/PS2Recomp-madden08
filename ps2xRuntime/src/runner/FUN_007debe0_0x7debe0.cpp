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

// Function: FUN_007debe0
// Address: 0x7debe0 - 0x7dee50
void FUN_007debe0_0x7debe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007debe0_0x7debe0");
#endif

    switch (ctx->pc) {
        case 0x7dec18u: goto label_7dec18;
        case 0x7dec34u: goto label_7dec34;
        case 0x7dec70u: goto label_7dec70;
        case 0x7ded80u: goto label_7ded80;
        case 0x7dedd8u: goto label_7dedd8;
        case 0x7dee00u: goto label_7dee00;
        default: break;
    }

    ctx->pc = 0x7debe0u;

    // 0x7debe0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x7debe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x7debe4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x7debe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x7debe8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x7debe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x7debec: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7debecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7debf0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x7debf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x7debf4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x7debf4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7debf8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x7debf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x7debfc: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x7debfcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dec00: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x7dec00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x7dec04: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x7dec04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dec08: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x7dec08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x7dec0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7dec0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7dec10: 0xc1f7aee  jal         func_7DEBB8
    ctx->pc = 0x7DEC10u;
    SET_GPR_U32(ctx, 31, 0x7DEC18u);
    ctx->pc = 0x7DEC14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DEC10u;
    // 0x7dec14: 0x100a82d  daddu       $s5, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DEBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DEBB8u, 0x7DEC10u, 0x7DEC18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DEC18u;
label_7dec18:
    // 0x7dec18: 0x2a2a023  subu        $s4, $s5, $v0
    ctx->pc = 0x7dec18u;
    SET_GPR_S32(ctx, 20, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x7dec1c: 0x2a821800  slti        $v0, $s4, 0x1800
    ctx->pc = 0x7dec1cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)6144) ? 1 : 0);
    // 0x7dec20: 0x14400082  bnez        $v0, . + 4 + (0x82 << 2)
    ctx->pc = 0x7DEC20u;
    {
        const bool branch_taken_0x7dec20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7DEC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DEC20u;
        // 0x7dec24: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dec20) {
            ctx->pc = 0x7DEE2Cu;
            goto label_7dee2c;
        }
    }
    ctx->pc = 0x7DEC28u;
    // 0x7dec28: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x7dec28u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x7dec2c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7DEC2Cu;
    {
        const bool branch_taken_0x7dec2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DEC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DEC2Cu;
        // 0x7dec30: 0x2a220101  slti        $v0, $s1, 0x101 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)257) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dec2c) {
            ctx->pc = 0x7DEC3Cu;
            goto label_7dec3c;
        }
    }
    ctx->pc = 0x7DEC34u;
label_7dec34:
    // 0x7dec34: 0x1000007d  b           . + 4 + (0x7D << 2)
    ctx->pc = 0x7DEC34u;
    {
        const bool branch_taken_0x7dec34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DEC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DEC34u;
        // 0x7dec38: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dec34) {
            ctx->pc = 0x7DEE2Cu;
            goto label_7dee2c;
        }
    }
    ctx->pc = 0x7DEC3Cu;
label_7dec3c:
    // 0x7dec3c: 0x1040fffd  beqz        $v0, . + 4 + (-0x3 << 2)
    ctx->pc = 0x7DEC3Cu;
    {
        const bool branch_taken_0x7dec3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DEC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DEC3Cu;
        // 0x7dec40: 0x2642ffff  addiu       $v0, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dec3c) {
            ctx->pc = 0x7DEC34u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7dec34;
        }
    }
    ctx->pc = 0x7DEC44u;
    // 0x7dec44: 0x2c420010  sltiu       $v0, $v0, 0x10
    ctx->pc = 0x7dec44u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x7dec48: 0x10400078  beqz        $v0, . + 4 + (0x78 << 2)
    ctx->pc = 0x7DEC48u;
    {
        const bool branch_taken_0x7dec48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DEC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DEC48u;
        // 0x7dec4c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dec48) {
            ctx->pc = 0x7DEE2Cu;
            goto label_7dee2c;
        }
    }
    ctx->pc = 0x7DEC50u;
    // 0x7dec50: 0x1a60fff8  blez        $s3, . + 4 + (-0x8 << 2)
    ctx->pc = 0x7DEC50u;
    {
        const bool branch_taken_0x7dec50 = (GPR_S32(ctx, 19) <= 0);
        ctx->pc = 0x7DEC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DEC50u;
        // 0x7dec54: 0x253102a  slt         $v0, $s2, $s3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dec50) {
            ctx->pc = 0x7DEC34u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7dec34;
        }
    }
    ctx->pc = 0x7DEC58u;
    // 0x7dec58: 0x14400074  bnez        $v0, . + 4 + (0x74 << 2)
    ctx->pc = 0x7DEC58u;
    {
        const bool branch_taken_0x7dec58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7DEC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DEC58u;
        // 0x7dec5c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dec58) {
            ctx->pc = 0x7DEE2Cu;
            goto label_7dee2c;
        }
    }
    ctx->pc = 0x7DEC60u;
    // 0x7dec60: 0x3c024d52  lui         $v0, 0x4D52
    ctx->pc = 0x7dec60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19794 << 16));
    // 0x7dec64: 0x34425453  ori         $v0, $v0, 0x5453
    ctx->pc = 0x7dec64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21587);
    // 0x7dec68: 0xc1f7ece  jal         func_7DFB38
    ctx->pc = 0x7DEC68u;
    SET_GPR_U32(ctx, 31, 0x7DEC70u);
    ctx->pc = 0x7DEC6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DEC68u;
    // 0x7dec6c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DFB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DFB38u, 0x7DEC68u, 0x7DEC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DEC70u;
label_7dec70:
    // 0x7dec70: 0x24030038  addiu       $v1, $zero, 0x38
    ctx->pc = 0x7dec70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x7dec74: 0x26050084  addiu       $a1, $s0, 0x84
    ctx->pc = 0x7dec74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 132));
    // 0x7dec78: 0x2232018  mult        $a0, $s1, $v1
    ctx->pc = 0x7dec78u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x7dec7c: 0x240affc0  addiu       $t2, $zero, -0x40
    ctx->pc = 0x7dec7cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
    // 0x7dec80: 0x131900  sll         $v1, $s3, 4
    ctx->pc = 0x7dec80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
    // 0x7dec84: 0x3c08ffff  lui         $t0, 0xFFFF
    ctx->pc = 0x7dec84u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)65535 << 16));
    // 0x7dec88: 0x3508ffff  ori         $t0, $t0, 0xFFFF
    ctx->pc = 0x7dec88u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)65535);
    // 0x7dec8c: 0x2154821  addu        $t1, $s0, $s5
    ctx->pc = 0x7dec8cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 21)));
    // 0x7dec90: 0x24060096  addiu       $a2, $zero, 0x96
    ctx->pc = 0x7dec90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x7dec94: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x7dec94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x7dec98: 0x855821  addu        $t3, $a0, $a1
    ctx->pc = 0x7dec98u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x7dec9c: 0x2a824000  slti        $v0, $s4, 0x4000
    ctx->pc = 0x7dec9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)16384) ? 1 : 0);
    // 0x7deca0: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x7deca0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x7deca4: 0xae090028  sw          $t1, 0x28($s0)
    ctx->pc = 0x7deca4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 9));
    // 0x7deca8: 0x2443818  mult        $a3, $s2, $a0
    ctx->pc = 0x7deca8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x7decac: 0xae060030  sw          $a2, 0x30($s0)
    ctx->pc = 0x7decacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 6));
    // 0x7decb0: 0xae05005c  sw          $a1, 0x5C($s0)
    ctx->pc = 0x7decb0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 5));
    // 0x7decb4: 0xae080064  sw          $t0, 0x64($s0)
    ctx->pc = 0x7decb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 100), GPR_U32(ctx, 8));
    // 0x7decb8: 0xae050008  sw          $a1, 0x8($s0)
    ctx->pc = 0x7decb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 5));
    // 0x7decbc: 0xeb2021  addu        $a0, $a3, $t3
    ctx->pc = 0x7decbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 11)));
    // 0x7decc0: 0xae11000c  sw          $s1, 0xC($s0)
    ctx->pc = 0x7decc0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 17));
    // 0x7decc4: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x7decc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x7decc8: 0x24070032  addiu       $a3, $zero, 0x32
    ctx->pc = 0x7decc8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x7deccc: 0x6a1824  and         $v1, $v1, $t2
    ctx->pc = 0x7decccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 10));
    // 0x7decd0: 0xae070034  sw          $a3, 0x34($s0)
    ctx->pc = 0x7decd0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 7));
    // 0x7decd4: 0x24630040  addiu       $v1, $v1, 0x40
    ctx->pc = 0x7decd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 64));
    // 0x7decd8: 0xae0b0010  sw          $t3, 0x10($s0)
    ctx->pc = 0x7decd8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 11));
    // 0x7decdc: 0xae03004c  sw          $v1, 0x4C($s0)
    ctx->pc = 0x7decdcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 3));
    // 0x7dece0: 0xae120014  sw          $s2, 0x14($s0)
    ctx->pc = 0x7dece0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 18));
    // 0x7dece4: 0xae040018  sw          $a0, 0x18($s0)
    ctx->pc = 0x7dece4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 4));
    // 0x7dece8: 0xae13001c  sw          $s3, 0x1C($s0)
    ctx->pc = 0x7dece8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 19));
    // 0x7decec: 0xae030020  sw          $v1, 0x20($s0)
    ctx->pc = 0x7dececu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
    // 0x7decf0: 0xae030024  sw          $v1, 0x24($s0)
    ctx->pc = 0x7decf0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 3));
    // 0x7decf4: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x7decf4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    // 0x7decf8: 0xae000038  sw          $zero, 0x38($s0)
    ctx->pc = 0x7decf8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 0));
    // 0x7decfc: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x7decfcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
    // 0x7ded00: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x7ded00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
    // 0x7ded04: 0xae030044  sw          $v1, 0x44($s0)
    ctx->pc = 0x7ded04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 3));
    // 0x7ded08: 0xae030048  sw          $v1, 0x48($s0)
    ctx->pc = 0x7ded08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 3));
    // 0x7ded0c: 0xae000050  sw          $zero, 0x50($s0)
    ctx->pc = 0x7ded0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 0));
    // 0x7ded10: 0xae000054  sw          $zero, 0x54($s0)
    ctx->pc = 0x7ded10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 0));
    // 0x7ded14: 0xae000058  sw          $zero, 0x58($s0)
    ctx->pc = 0x7ded14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 0));
    // 0x7ded18: 0xae080060  sw          $t0, 0x60($s0)
    ctx->pc = 0x7ded18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 8));
    // 0x7ded1c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7DED1Cu;
    {
        const bool branch_taken_0x7ded1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DED20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DED1Cu;
        // 0x7ded20: 0xae000068  sw          $zero, 0x68($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 104), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ded1c) {
            ctx->pc = 0x7DED2Cu;
            goto label_7ded2c;
        }
    }
    ctx->pc = 0x7DED24u;
    // 0x7ded24: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x7DED24u;
    {
        const bool branch_taken_0x7ded24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DED28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DED24u;
        // 0x7ded28: 0x24020800  addiu       $v0, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ded24) {
            ctx->pc = 0x7DED6Cu;
            goto label_7ded6c;
        }
    }
    ctx->pc = 0x7DED2Cu;
label_7ded2c:
    // 0x7ded2c: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x7ded2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x7ded30: 0x54102a  slt         $v0, $v0, $s4
    ctx->pc = 0x7ded30u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x7ded34: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7DED34u;
    {
        const bool branch_taken_0x7ded34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7DED38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DED34u;
        // 0x7ded38: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ded34) {
            ctx->pc = 0x7DED44u;
            goto label_7ded44;
        }
    }
    ctx->pc = 0x7DED3Cu;
    // 0x7ded3c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x7DED3Cu;
    {
        const bool branch_taken_0x7ded3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DED40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DED3Cu;
        // 0x7ded40: 0x24021000  addiu       $v0, $zero, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ded3c) {
            ctx->pc = 0x7DED6Cu;
            goto label_7ded6c;
        }
    }
    ctx->pc = 0x7DED44u;
label_7ded44:
    // 0x7ded44: 0x54102a  slt         $v0, $v0, $s4
    ctx->pc = 0x7ded44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x7ded48: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7DED48u;
    {
        const bool branch_taken_0x7ded48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7DED4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DED48u;
        // 0x7ded4c: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ded48) {
            ctx->pc = 0x7DED58u;
            goto label_7ded58;
        }
    }
    ctx->pc = 0x7DED50u;
    // 0x7ded50: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7DED50u;
    {
        const bool branch_taken_0x7ded50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DED54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DED50u;
        // 0x7ded54: 0x24022000  addiu       $v0, $zero, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ded50) {
            ctx->pc = 0x7DED6Cu;
            goto label_7ded6c;
        }
    }
    ctx->pc = 0x7DED58u;
label_7ded58:
    // 0x7ded58: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7ded58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7ded5c: 0x54102a  slt         $v0, $v0, $s4
    ctx->pc = 0x7ded5cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x7ded60: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x7DED60u;
    {
        const bool branch_taken_0x7ded60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7DED64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DED60u;
        // 0x7ded64: 0x34028000  ori         $v0, $zero, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ded60) {
            ctx->pc = 0x7DED6Cu;
            goto label_7ded6c;
        }
    }
    ctx->pc = 0x7DED68u;
    // 0x7ded68: 0x24024000  addiu       $v0, $zero, 0x4000
    ctx->pc = 0x7ded68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
label_7ded6c:
    // 0x7ded6c: 0xae020080  sw          $v0, 0x80($s0)
    ctx->pc = 0x7ded6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 128), GPR_U32(ctx, 2));
    // 0x7ded70: 0x1a20000f  blez        $s1, . + 4 + (0xF << 2)
    ctx->pc = 0x7DED70u;
    {
        const bool branch_taken_0x7ded70 = (GPR_S32(ctx, 17) <= 0);
        ctx->pc = 0x7DED74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DED70u;
        // 0x7ded74: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ded70) {
            ctx->pc = 0x7DEDB0u;
            goto label_7dedb0;
        }
    }
    ctx->pc = 0x7DED78u;
    // 0x7ded78: 0x24070038  addiu       $a3, $zero, 0x38
    ctx->pc = 0x7ded78u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x7ded7c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7ded7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7ded80:
    // 0x7ded80: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x7ded80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7ded84: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x7ded84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x7ded88: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x7ded88u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
    // 0x7ded8c: 0x24c60038  addiu       $a2, $a2, 0x38
    ctx->pc = 0x7ded8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 56));
    // 0x7ded90: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x7ded90u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x7ded94: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x7ded94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x7ded98: 0xb1202a  slt         $a0, $a1, $s1
    ctx->pc = 0x7ded98u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x7ded9c: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x7ded9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7deda0: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x7deda0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x7deda4: 0xac43000c  sw          $v1, 0xC($v0)
    ctx->pc = 0x7deda4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 3));
    // 0x7deda8: 0x1480fff5  bnez        $a0, . + 4 + (-0xB << 2)
    ctx->pc = 0x7DEDA8u;
    {
        const bool branch_taken_0x7deda8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x7DEDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DEDA8u;
        // 0x7dedac: 0x24e70038  addiu       $a3, $a3, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 56));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7deda8) {
            ctx->pc = 0x7DED80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ded80;
        }
    }
    ctx->pc = 0x7DEDB0u;
label_7dedb0:
    // 0x7dedb0: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x7dedb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x7dedb4: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x7dedb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7dedb8: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x7dedb8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7dedbc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7dedbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7dedc0: 0x1a40000d  blez        $s2, . + 4 + (0xD << 2)
    ctx->pc = 0x7DEDC0u;
    {
        const bool branch_taken_0x7dedc0 = (GPR_S32(ctx, 18) <= 0);
        ctx->pc = 0x7DEDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DEDC0u;
        // 0x7dedc4: 0xac40ffd4  sw          $zero, -0x2C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294967252), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dedc0) {
            ctx->pc = 0x7DEDF8u;
            goto label_7dedf8;
        }
    }
    ctx->pc = 0x7DEDC8u;
    // 0x7dedc8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7dedc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dedcc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7dedccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7dedd0: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x7dedd0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dedd4: 0x0  nop
    ctx->pc = 0x7dedd4u;
    // NOP
label_7dedd8:
    // 0x7dedd8: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x7dedd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7deddc: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x7deddcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x7dede0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7dede0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7dede4: 0xac440008  sw          $a0, 0x8($v0)
    ctx->pc = 0x7dede4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 4));
    // 0x7dede8: 0x2463000c  addiu       $v1, $v1, 0xC
    ctx->pc = 0x7dede8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
    // 0x7dedec: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x7dedecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x7dedf0: 0x14a0fff9  bnez        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x7DEDF0u;
    {
        const bool branch_taken_0x7dedf0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x7DEDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DEDF0u;
        // 0x7dedf4: 0xac400004  sw          $zero, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dedf0) {
            ctx->pc = 0x7DEDD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7dedd8;
        }
    }
    ctx->pc = 0x7DEDF8u;
label_7dedf8:
    // 0x7dedf8: 0x1a60000b  blez        $s3, . + 4 + (0xB << 2)
    ctx->pc = 0x7DEDF8u;
    {
        const bool branch_taken_0x7dedf8 = (GPR_S32(ctx, 19) <= 0);
        ctx->pc = 0x7DEDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DEDF8u;
        // 0x7dedfc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dedf8) {
            ctx->pc = 0x7DEE28u;
            goto label_7dee28;
        }
    }
    ctx->pc = 0x7DEE00u;
label_7dee00:
    // 0x7dee00: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x7dee00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x7dee04: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x7dee04u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x7dee08: 0x24a40001  addiu       $a0, $a1, 0x1
    ctx->pc = 0x7dee08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x7dee0c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7dee0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7dee10: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x7dee10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dee14: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x7dee14u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
    // 0x7dee18: 0xb3102a  slt         $v0, $a1, $s3
    ctx->pc = 0x7dee18u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x7dee1c: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x7dee1cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
    // 0x7dee20: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x7DEE20u;
    {
        const bool branch_taken_0x7dee20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7DEE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DEE20u;
        // 0x7dee24: 0xac640004  sw          $a0, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dee20) {
            ctx->pc = 0x7DEE00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7dee00;
        }
    }
    ctx->pc = 0x7DEE28u;
label_7dee28:
    // 0x7dee28: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x7dee28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_7dee2c:
    // 0x7dee2c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x7dee2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7dee30: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x7dee30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7dee34: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x7dee34u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7dee38: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x7dee38u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7dee3c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x7dee3cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7dee40: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x7dee40u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7dee44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7dee44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7dee48: 0x3e00008  jr          $ra
    ctx->pc = 0x7DEE48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DEE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DEE48u;
        // 0x7dee4c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DEE48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DEE50u;
}
