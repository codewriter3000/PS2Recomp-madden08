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

// Function: FUN_00495550
// Address: 0x495550 - 0x495748
void FUN_00495550_0x495550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00495550_0x495550");
#endif

    switch (ctx->pc) {
        case 0x495640u: goto label_495640;
        case 0x4956e0u: goto label_4956e0;
        case 0x49571cu: goto label_49571c;
        case 0x495728u: goto label_495728;
        default: break;
    }

    ctx->pc = 0x495550u;

    // 0x495550: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x495550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x495554: 0x24890b14  addiu       $t1, $a0, 0xB14
    ctx->pc = 0x495554u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), 2836));
    // 0x495558: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x495558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x49555c: 0x24aa0b14  addiu       $t2, $a1, 0xB14
    ctx->pc = 0x49555cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 5), 2836));
    // 0x495560: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x495560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x495564: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x495564u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x495568: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x495568u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x49556c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x49556cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x495570: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x495570u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x495574: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x495574u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x495578: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x495578u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49557c: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x49557cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x495580: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x495580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x495584: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x495584u;
    {
        const bool branch_taken_0x495584 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x495588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x495584u;
        // 0x495588: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x495584) {
            ctx->pc = 0x4955A0u;
            goto label_4955a0;
        }
    }
    ctx->pc = 0x49558Cu;
    // 0x49558c: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x49558cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x495590: 0x54430004  bnel        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x495590u;
    {
        const bool branch_taken_0x495590 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x495590) {
            ctx->pc = 0x495594u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x495590u;
            // 0x495594: 0xc5220004  lwc1        $f2, 0x4($t1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4955A4u;
            goto label_4955a4;
        }
    }
    ctx->pc = 0x495598u;
    // 0x495598: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x495598u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49559c: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x49559cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_4955a0:
    // 0x4955a0: 0xc5220004  lwc1        $f2, 0x4($t1)
    ctx->pc = 0x4955a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_4955a4:
    // 0x4955a4: 0xc48101cc  lwc1        $f1, 0x1CC($a0)
    ctx->pc = 0x4955a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4955a8: 0xc5430004  lwc1        $f3, 0x4($t2)
    ctx->pc = 0x4955a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x4955ac: 0xc4a001cc  lwc1        $f0, 0x1CC($a1)
    ctx->pc = 0x4955acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4955b0: 0x46011302  mul.s       $f12, $f2, $f1
    ctx->pc = 0x4955b0u;
    ctx->f[12] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x4955b4: 0x10e00057  beqz        $a3, . + 4 + (0x57 << 2)
    ctx->pc = 0x4955B4u;
    {
        const bool branch_taken_0x4955b4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x4955B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4955B4u;
        // 0x4955b8: 0x46001d02  mul.s       $f20, $f3, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4955b4) {
            ctx->pc = 0x495714u;
            goto label_495714;
        }
    }
    ctx->pc = 0x4955BCu;
    // 0x4955bc: 0x11000055  beqz        $t0, . + 4 + (0x55 << 2)
    ctx->pc = 0x4955BCu;
    {
        const bool branch_taken_0x4955bc = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x4955bc) {
            ctx->pc = 0x495714u;
            goto label_495714;
        }
    }
    ctx->pc = 0x4955C4u;
    // 0x4955c4: 0x90e20494  lbu         $v0, 0x494($a3)
    ctx->pc = 0x4955c4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 1172)));
    // 0x4955c8: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x4955c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x4955cc: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x4955CCu;
    {
        const bool branch_taken_0x4955cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4955cc) {
            ctx->pc = 0x4955D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4955CCu;
            // 0x4955d0: 0x90e30495  lbu         $v1, 0x495($a3) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 1173)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4955DCu;
            goto label_4955dc;
        }
    }
    ctx->pc = 0x4955D4u;
    // 0x4955d4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4955D4u;
    {
        const bool branch_taken_0x4955d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4955D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4955D4u;
        // 0x4955d8: 0xa0e00494  sb          $zero, 0x494($a3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 7), 1172), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4955d4) {
            ctx->pc = 0x4955ECu;
            goto label_4955ec;
        }
    }
    ctx->pc = 0x4955DCu;
label_4955dc:
    // 0x4955dc: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x4955dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x4955e0: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4955E0u;
    {
        const bool branch_taken_0x4955e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4955E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4955E0u;
        // 0x4955e4: 0x24620001  addiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4955e0) {
            ctx->pc = 0x4955ECu;
            goto label_4955ec;
        }
    }
    ctx->pc = 0x4955E8u;
    // 0x4955e8: 0xa0e20495  sb          $v0, 0x495($a3)
    ctx->pc = 0x4955e8u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 1173), (uint8_t)GPR_U32(ctx, 2));
label_4955ec:
    // 0x4955ec: 0x90e30494  lbu         $v1, 0x494($a3)
    ctx->pc = 0x4955ecu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 1172)));
    // 0x4955f0: 0x46006024  .word       0x46006024                   # cvt.w.s     $f0, $f12 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4955f0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[12]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x4955f4: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x4955f4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x4955f8: 0x24e50488  addiu       $a1, $a3, 0x488
    ctx->pc = 0x4955f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 1160));
    // 0x4955fc: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x4955fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x495600: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x495600u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x495604: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x495604u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x495608: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x495608u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x49560c: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x49560cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x495610: 0x90e20494  lbu         $v0, 0x494($a3)
    ctx->pc = 0x495610u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 1172)));
    // 0x495614: 0x90e30495  lbu         $v1, 0x495($a3)
    ctx->pc = 0x495614u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 1173)));
    // 0x495618: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x495618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x49561c: 0x2c630006  sltiu       $v1, $v1, 0x6
    ctx->pc = 0x49561cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x495620: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x495620u;
    {
        const bool branch_taken_0x495620 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x495624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x495620u;
        // 0x495624: 0xa0e20494  sb          $v0, 0x494($a3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 7), 1172), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x495620) {
            ctx->pc = 0x49562Cu;
            goto label_49562c;
        }
    }
    ctx->pc = 0x495628u;
    // 0x495628: 0x90e60495  lbu         $a2, 0x495($a3)
    ctx->pc = 0x495628u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 1173)));
label_49562c:
    // 0x49562c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x49562cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x495630: 0x91070494  lbu         $a3, 0x494($t0)
    ctx->pc = 0x495630u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 1172)));
    // 0x495634: 0x10c00009  beqz        $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x495634u;
    {
        const bool branch_taken_0x495634 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x495638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x495634u;
        // 0x495638: 0x25090488  addiu       $t1, $t0, 0x488 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 8), 1160));
        ctx->in_delay_slot = false;
        if (branch_taken_0x495634) {
            ctx->pc = 0x49565Cu;
            goto label_49565c;
        }
    }
    ctx->pc = 0x49563Cu;
    // 0x49563c: 0x0  nop
    ctx->pc = 0x49563cu;
    // NOP
label_495640:
    // 0x495640: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x495640u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x495644: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x495644u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x495648: 0x24a50002  addiu       $a1, $a1, 0x2
    ctx->pc = 0x495648u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
    // 0x49564c: 0x86102b  sltu        $v0, $a0, $a2
    ctx->pc = 0x49564cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x495650: 0x0  nop
    ctx->pc = 0x495650u;
    // NOP
    // 0x495654: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x495654u;
    {
        const bool branch_taken_0x495654 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x495658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x495654u;
        // 0x495658: 0x1635821  addu        $t3, $t3, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x495654) {
            ctx->pc = 0x495640u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_495640;
        }
    }
    ctx->pc = 0x49565Cu;
label_49565c:
    // 0x49565c: 0x166001b  divu        $zero, $t3, $a2
    ctx->pc = 0x49565cu;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 11) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 11) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,11); } }
    // 0x495660: 0x50c00001  beql        $a2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x495660u;
    {
        const bool branch_taken_0x495660 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x495660) {
            ctx->pc = 0x495664u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x495660u;
            // 0x495664: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x495668u;
            goto label_495668;
        }
    }
    ctx->pc = 0x495668u;
label_495668:
    // 0x495668: 0x2ce20006  sltiu       $v0, $a3, 0x6
    ctx->pc = 0x495668u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x49566c: 0x1812  mflo        $v1
    ctx->pc = 0x49566cu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x495670: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x495670u;
    {
        const bool branch_taken_0x495670 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x495674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x495670u;
        // 0x495674: 0x60802d  daddu       $s0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x495670) {
            ctx->pc = 0x495680u;
            goto label_495680;
        }
    }
    ctx->pc = 0x495678u;
    // 0x495678: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x495678u;
    {
        const bool branch_taken_0x495678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49567Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x495678u;
        // 0x49567c: 0xa1000494  sb          $zero, 0x494($t0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 8), 1172), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x495678) {
            ctx->pc = 0x495694u;
            goto label_495694;
        }
    }
    ctx->pc = 0x495680u;
label_495680:
    // 0x495680: 0x91030495  lbu         $v1, 0x495($t0)
    ctx->pc = 0x495680u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 1173)));
    // 0x495684: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x495684u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x495688: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x495688u;
    {
        const bool branch_taken_0x495688 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49568Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x495688u;
        // 0x49568c: 0x24620001  addiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x495688) {
            ctx->pc = 0x495694u;
            goto label_495694;
        }
    }
    ctx->pc = 0x495690u;
    // 0x495690: 0xa1020495  sb          $v0, 0x495($t0)
    ctx->pc = 0x495690u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 1173), (uint8_t)GPR_U32(ctx, 2));
label_495694:
    // 0x495694: 0x91030494  lbu         $v1, 0x494($t0)
    ctx->pc = 0x495694u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 1172)));
    // 0x495698: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x495698u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x49569c: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x49569cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x4956a0: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x4956a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4956a4: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x4956a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x4956a8: 0x1231821  addu        $v1, $t1, $v1
    ctx->pc = 0x4956a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
    // 0x4956ac: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x4956acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x4956b0: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x4956b0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x4956b4: 0x91020494  lbu         $v0, 0x494($t0)
    ctx->pc = 0x4956b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 1172)));
    // 0x4956b8: 0x91030495  lbu         $v1, 0x495($t0)
    ctx->pc = 0x4956b8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 1173)));
    // 0x4956bc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x4956bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x4956c0: 0x2c630006  sltiu       $v1, $v1, 0x6
    ctx->pc = 0x4956c0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x4956c4: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x4956C4u;
    {
        const bool branch_taken_0x4956c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4956C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4956C4u;
        // 0x4956c8: 0xa1020494  sb          $v0, 0x494($t0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 8), 1172), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4956c4) {
            ctx->pc = 0x4956D0u;
            goto label_4956d0;
        }
    }
    ctx->pc = 0x4956CCu;
    // 0x4956cc: 0x91060495  lbu         $a2, 0x495($t0)
    ctx->pc = 0x4956ccu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 1173)));
label_4956d0:
    // 0x4956d0: 0x10c0000a  beqz        $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x4956D0u;
    {
        const bool branch_taken_0x4956d0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x4956D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4956D0u;
        // 0x4956d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4956d0) {
            ctx->pc = 0x4956FCu;
            goto label_4956fc;
        }
    }
    ctx->pc = 0x4956D8u;
    // 0x4956d8: 0x120282d  daddu       $a1, $t1, $zero
    ctx->pc = 0x4956d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4956dc: 0x0  nop
    ctx->pc = 0x4956dcu;
    // NOP
label_4956e0:
    // 0x4956e0: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x4956e0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x4956e4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x4956e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x4956e8: 0x24a50002  addiu       $a1, $a1, 0x2
    ctx->pc = 0x4956e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
    // 0x4956ec: 0x86102b  sltu        $v0, $a0, $a2
    ctx->pc = 0x4956ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x4956f0: 0x0  nop
    ctx->pc = 0x4956f0u;
    // NOP
    // 0x4956f4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x4956F4u;
    {
        const bool branch_taken_0x4956f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4956F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4956F4u;
        // 0x4956f8: 0x1836021  addu        $t4, $t4, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4956f4) {
            ctx->pc = 0x4956E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4956e0;
        }
    }
    ctx->pc = 0x4956FCu;
label_4956fc:
    // 0x4956fc: 0x186001b  divu        $zero, $t4, $a2
    ctx->pc = 0x4956fcu;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 12) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 12) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,12); } }
    // 0x495700: 0x50c00001  beql        $a2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x495700u;
    {
        const bool branch_taken_0x495700 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x495700) {
            ctx->pc = 0x495704u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x495700u;
            // 0x495704: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x495708u;
            goto label_495708;
        }
    }
    ctx->pc = 0x495708u;
label_495708:
    // 0x495708: 0x1012  mflo        $v0
    ctx->pc = 0x495708u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x49570c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x49570Cu;
    {
        const bool branch_taken_0x49570c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x495710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49570Cu;
        // 0x495710: 0x501023  subu        $v0, $v0, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49570c) {
            ctx->pc = 0x49572Cu;
            goto label_49572c;
        }
    }
    ctx->pc = 0x495714u;
label_495714:
    // 0x495714: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x495714u;
    SET_GPR_U32(ctx, 31, 0x49571Cu);
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x495714u, 0x49571Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49571Cu;
label_49571c:
    // 0x49571c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x49571cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x495720: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x495720u;
    SET_GPR_U32(ctx, 31, 0x495728u);
    ctx->pc = 0x495724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x495720u;
    // 0x495724: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x495720u, 0x495728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x495728u;
label_495728:
    // 0x495728: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x495728u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_49572c:
    // 0x49572c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x49572cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x495730: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x495730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x495734: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x495734u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x495738: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x495738u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x49573c: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x49573cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x495740: 0x3e00008  jr          $ra
    ctx->pc = 0x495740u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x495744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x495740u;
        // 0x495744: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x495740u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x495748u;
}
