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

// Function: sub_0079EF70
// Address: 0x79ef70 - 0x79f458
void sub_0079EF70_0x79ef70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0079EF70_0x79ef70");
#endif

    switch (ctx->pc) {
        case 0x79efa0u: goto label_79efa0;
        case 0x79eff0u: goto label_79eff0;
        default: break;
    }

    ctx->pc = 0x79ef70u;

    // 0x79ef70: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x79ef70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x79ef74: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x79ef74u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79ef78: 0x2442c0a0  addiu       $v0, $v0, -0x3F60
    ctx->pc = 0x79ef78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951072));
    // 0x79ef7c: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x79ef7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79ef80: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x79ef80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79ef84: 0x23bdfff0  addi        $sp, $sp, -0x10
    ctx->pc = 0x79ef84u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 29), (int32_t)4294967280, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 29, (int32_t)tmp); }
    // 0x79ef88: 0xafbf0000  sw          $ra, 0x0($sp)
    ctx->pc = 0x79ef88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 31));
    // 0x79ef8c: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x79ef8cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x79ef90: 0xc48a0004  lwc1        $f10, 0x4($a0)
    ctx->pc = 0x79ef90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x79ef94: 0xc48b0008  lwc1        $f11, 0x8($a0)
    ctx->pc = 0x79ef94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[11] = f; }
    // 0x79ef98: 0x8c87000c  lw          $a3, 0xC($a0)
    ctx->pc = 0x79ef98u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x79ef9c: 0x8c880010  lw          $t0, 0x10($a0)
    ctx->pc = 0x79ef9cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_79efa0:
    // 0x79efa0: 0x18c00123  blez        $a2, . + 4 + (0x123 << 2)
    ctx->pc = 0x79EFA0u;
    {
        const bool branch_taken_0x79efa0 = (GPR_S32(ctx, 6) <= 0);
        if (branch_taken_0x79efa0) {
            ctx->pc = 0x79F430u;
            goto label_79f430;
        }
    }
    ctx->pc = 0x79EFA8u;
    // 0x79efa8: 0x90e90000  lbu         $t1, 0x0($a3)
    ctx->pc = 0x79efa8u;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x79efac: 0x20c6ffe4  addi        $a2, $a2, -0x1C
    ctx->pc = 0x79efacu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 6), (int32_t)4294967268, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 6, (int32_t)tmp); }
    // 0x79efb0: 0x240d00ee  addiu       $t5, $zero, 0xEE
    ctx->pc = 0x79efb0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 238));
    // 0x79efb4: 0x90ee0000  lbu         $t6, 0x0($a3)
    ctx->pc = 0x79efb4u;
    SET_GPR_U32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x79efb8: 0x15ae001d  bne         $t5, $t6, . + 4 + (0x1D << 2)
    ctx->pc = 0x79EFB8u;
    {
        const bool branch_taken_0x79efb8 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 14));
        if (branch_taken_0x79efb8) {
            ctx->pc = 0x79F030u;
            goto label_79f030;
        }
    }
    ctx->pc = 0x79EFC0u;
    // 0x79efc0: 0x23bdffd0  addi        $sp, $sp, -0x30
    ctx->pc = 0x79efc0u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 29), (int32_t)4294967248, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 29, (int32_t)tmp); }
    // 0x79efc4: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x79efc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x79efc8: 0xafa5001c  sw          $a1, 0x1C($sp)
    ctx->pc = 0x79efc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 5));
    // 0x79efcc: 0xafa60018  sw          $a2, 0x18($sp)
    ctx->pc = 0x79efccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
    // 0x79efd0: 0xafa70014  sw          $a3, 0x14($sp)
    ctx->pc = 0x79efd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 7));
    // 0x79efd4: 0xafa80010  sw          $t0, 0x10($sp)
    ctx->pc = 0x79efd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 8));
    // 0x79efd8: 0xafa9000c  sw          $t1, 0xC($sp)
    ctx->pc = 0x79efd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 9));
    // 0x79efdc: 0xafaa0008  sw          $t2, 0x8($sp)
    ctx->pc = 0x79efdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 10));
    // 0x79efe0: 0xafab0004  sw          $t3, 0x4($sp)
    ctx->pc = 0x79efe0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 11));
    // 0x79efe4: 0xafac0000  sw          $t4, 0x0($sp)
    ctx->pc = 0x79efe4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 12));
    // 0x79efe8: 0xc1e7ba8  jal         func_79EEA0
    ctx->pc = 0x79EFE8u;
    SET_GPR_U32(ctx, 31, 0x79EFF0u);
    ctx->pc = 0x79EEA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79EEA0u, 0x79EFE8u, 0x79EFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79EFF0u;
label_79eff0:
    // 0x79eff0: 0x8fac0000  lw          $t4, 0x0($sp)
    ctx->pc = 0x79eff0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x79eff4: 0x8fab0004  lw          $t3, 0x4($sp)
    ctx->pc = 0x79eff4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x79eff8: 0x8faa0008  lw          $t2, 0x8($sp)
    ctx->pc = 0x79eff8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x79effc: 0x8fa9000c  lw          $t1, 0xC($sp)
    ctx->pc = 0x79effcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x79f000: 0x8fa80010  lw          $t0, 0x10($sp)
    ctx->pc = 0x79f000u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x79f004: 0x8fa70014  lw          $a3, 0x14($sp)
    ctx->pc = 0x79f004u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x79f008: 0x8fa60018  lw          $a2, 0x18($sp)
    ctx->pc = 0x79f008u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x79f00c: 0x8fa5001c  lw          $a1, 0x1C($sp)
    ctx->pc = 0x79f00cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x79f010: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x79f010u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x79f014: 0x23bd0030  addi        $sp, $sp, 0x30
    ctx->pc = 0x79f014u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 29), (int32_t)48, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 29, (int32_t)tmp); }
    // 0x79f018: 0xc48a0004  lwc1        $f10, 0x4($a0)
    ctx->pc = 0x79f018u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x79f01c: 0xc48b0008  lwc1        $f11, 0x8($a0)
    ctx->pc = 0x79f01cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[11] = f; }
    // 0x79f020: 0x8c87000c  lw          $a3, 0xC($a0)
    ctx->pc = 0x79f020u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x79f024: 0x8c880010  lw          $t0, 0x10($a0)
    ctx->pc = 0x79f024u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x79f028: 0x81e7be8  j           func_79EFA0
    ctx->pc = 0x79F028u;
    ctx->pc = 0x79EFA0u;
    if (runtime->shouldPreemptGuestExecution()) {
        return;
    }
    goto label_79efa0;
    ctx->pc = 0x79F030u;
label_79f030:
    // 0x79f030: 0x95102  srl         $t2, $t1, 4
    ctx->pc = 0x79f030u;
    SET_GPR_S32(ctx, 10, (int32_t)SRL32(GPR_U32(ctx, 9), 4));
    // 0x79f034: 0x3129000f  andi        $t1, $t1, 0xF
    ctx->pc = 0x79f034u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)15);
    // 0x79f038: 0xa5080  sll         $t2, $t2, 2
    ctx->pc = 0x79f038u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x79f03c: 0x1455020  add         $t2, $t2, $a1
    ctx->pc = 0x79f03cu;
    {     int32_t rs_val = GPR_S32(ctx, 10);     int32_t rt_val = GPR_S32(ctx, 5);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 10, (int32_t)result);     } }
    // 0x79f040: 0xc5400000  lwc1        $f0, 0x0($t2)
    ctx->pc = 0x79f040u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x79f044: 0xc5410010  lwc1        $f1, 0x10($t2)
    ctx->pc = 0x79f044u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x79f048: 0x200a000c  addi        $t2, $zero, 0xC
    ctx->pc = 0x79f048u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 0), (int32_t)12, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 10, (int32_t)tmp); }
    // 0x79f04c: 0x1495022  sub         $t2, $t2, $t1
    ctx->pc = 0x79f04cu;
    { uint32_t tmp; bool ov; SUB32_OV(GPR_U32(ctx, 10), GPR_U32(ctx, 9), tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 10, (int32_t)tmp); }
    // 0x79f050: 0x21290010  addi        $t1, $t1, 0x10
    ctx->pc = 0x79f050u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 9), (int32_t)16, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 9, (int32_t)tmp); }
    // 0x79f054: 0x80eb0001  lb          $t3, 0x1($a3)
    ctx->pc = 0x79f054u;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x79f058: 0xb6103  sra         $t4, $t3, 4
    ctx->pc = 0x79f058u;
    SET_GPR_S32(ctx, 12, SRA32(GPR_S32(ctx, 11), 4));
    // 0x79f05c: 0xb5f00  sll         $t3, $t3, 28
    ctx->pc = 0x79f05cu;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 11), 28));
    // 0x79f060: 0x14c6004  sllv        $t4, $t4, $t2
    ctx->pc = 0x79f060u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), GPR_U32(ctx, 10) & 0x1F));
    // 0x79f064: 0x12b5807  srav        $t3, $t3, $t1
    ctx->pc = 0x79f064u;
    SET_GPR_S32(ctx, 11, SRA32(GPR_S32(ctx, 11), GPR_U32(ctx, 9) & 0x1F));
    // 0x79f068: 0x448c1000  mtc1        $t4, $f2
    ctx->pc = 0x79f068u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x79f06c: 0x448b1800  mtc1        $t3, $f3
    ctx->pc = 0x79f06cu;
    { uint32_t bits = GPR_U32(ctx, 11); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x79f070: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x79f070u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x79f074: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x79f074u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x79f078: 0x4480f800  mtc1        $zero, $f31
    ctx->pc = 0x79f078u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[31], &bits, sizeof(bits)); }
    // 0x79f07c: 0x461f1018  adda.s      $f2, $f31
    ctx->pc = 0x79f07cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[31]));
    // 0x79f080: 0x4600501e  madda.s     $f10, $f0
    ctx->pc = 0x79f080u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[10], ctx->f[0])));
    // 0x79f084: 0x46015adc  madd.s      $f11, $f11, $f1
    ctx->pc = 0x79f084u;
    ctx->f[11] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[11], ctx->f[1]));
    // 0x79f088: 0x80eb0002  lb          $t3, 0x2($a3)
    ctx->pc = 0x79f088u;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x79f08c: 0xb6103  sra         $t4, $t3, 4
    ctx->pc = 0x79f08cu;
    SET_GPR_S32(ctx, 12, SRA32(GPR_S32(ctx, 11), 4));
    // 0x79f090: 0xb5f00  sll         $t3, $t3, 28
    ctx->pc = 0x79f090u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 11), 28));
    // 0x79f094: 0x14c6004  sllv        $t4, $t4, $t2
    ctx->pc = 0x79f094u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), GPR_U32(ctx, 10) & 0x1F));
    // 0x79f098: 0x12b5807  srav        $t3, $t3, $t1
    ctx->pc = 0x79f098u;
    SET_GPR_S32(ctx, 11, SRA32(GPR_S32(ctx, 11), GPR_U32(ctx, 9) & 0x1F));
    // 0x79f09c: 0xe50b0000  swc1        $f11, 0x0($t0)
    ctx->pc = 0x79f09cu;
    { float f = ctx->f[11]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 0), bits); }
    // 0x79f0a0: 0x461f1818  adda.s      $f3, $f31
    ctx->pc = 0x79f0a0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[31]));
    // 0x79f0a4: 0x4600581e  madda.s     $f11, $f0
    ctx->pc = 0x79f0a4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[11], ctx->f[0])));
    // 0x79f0a8: 0x4601529c  madd.s      $f10, $f10, $f1
    ctx->pc = 0x79f0a8u;
    ctx->f[10] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[10], ctx->f[1]));
    // 0x79f0ac: 0x448c2000  mtc1        $t4, $f4
    ctx->pc = 0x79f0acu;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x79f0b0: 0x448b2800  mtc1        $t3, $f5
    ctx->pc = 0x79f0b0u;
    { uint32_t bits = GPR_U32(ctx, 11); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x79f0b4: 0x46802120  cvt.s.w     $f4, $f4
    ctx->pc = 0x79f0b4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x79f0b8: 0x46802960  cvt.s.w     $f5, $f5
    ctx->pc = 0x79f0b8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[5], sizeof(tmp)); ctx->f[5] = FPU_CVT_S_W(tmp); }
    // 0x79f0bc: 0xe50a0004  swc1        $f10, 0x4($t0)
    ctx->pc = 0x79f0bcu;
    { float f = ctx->f[10]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 4), bits); }
    // 0x79f0c0: 0x461f2018  adda.s      $f4, $f31
    ctx->pc = 0x79f0c0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[4], ctx->f[31]));
    // 0x79f0c4: 0x4600501e  madda.s     $f10, $f0
    ctx->pc = 0x79f0c4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[10], ctx->f[0])));
    // 0x79f0c8: 0x46015adc  madd.s      $f11, $f11, $f1
    ctx->pc = 0x79f0c8u;
    ctx->f[11] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[11], ctx->f[1]));
    // 0x79f0cc: 0x80eb0003  lb          $t3, 0x3($a3)
    ctx->pc = 0x79f0ccu;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 3)));
    // 0x79f0d0: 0xb6103  sra         $t4, $t3, 4
    ctx->pc = 0x79f0d0u;
    SET_GPR_S32(ctx, 12, SRA32(GPR_S32(ctx, 11), 4));
    // 0x79f0d4: 0xb5f00  sll         $t3, $t3, 28
    ctx->pc = 0x79f0d4u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 11), 28));
    // 0x79f0d8: 0x14c6004  sllv        $t4, $t4, $t2
    ctx->pc = 0x79f0d8u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), GPR_U32(ctx, 10) & 0x1F));
    // 0x79f0dc: 0x12b5807  srav        $t3, $t3, $t1
    ctx->pc = 0x79f0dcu;
    SET_GPR_S32(ctx, 11, SRA32(GPR_S32(ctx, 11), GPR_U32(ctx, 9) & 0x1F));
    // 0x79f0e0: 0xe50b0008  swc1        $f11, 0x8($t0)
    ctx->pc = 0x79f0e0u;
    { float f = ctx->f[11]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 8), bits); }
    // 0x79f0e4: 0x461f2818  adda.s      $f5, $f31
    ctx->pc = 0x79f0e4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[5], ctx->f[31]));
    // 0x79f0e8: 0x4600581e  madda.s     $f11, $f0
    ctx->pc = 0x79f0e8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[11], ctx->f[0])));
    // 0x79f0ec: 0x4601529c  madd.s      $f10, $f10, $f1
    ctx->pc = 0x79f0ecu;
    ctx->f[10] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[10], ctx->f[1]));
    // 0x79f0f0: 0x448c1000  mtc1        $t4, $f2
    ctx->pc = 0x79f0f0u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x79f0f4: 0x448b1800  mtc1        $t3, $f3
    ctx->pc = 0x79f0f4u;
    { uint32_t bits = GPR_U32(ctx, 11); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x79f0f8: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x79f0f8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x79f0fc: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x79f0fcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x79f100: 0xe50a000c  swc1        $f10, 0xC($t0)
    ctx->pc = 0x79f100u;
    { float f = ctx->f[10]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 12), bits); }
    // 0x79f104: 0x461f1018  adda.s      $f2, $f31
    ctx->pc = 0x79f104u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[31]));
    // 0x79f108: 0x4600501e  madda.s     $f10, $f0
    ctx->pc = 0x79f108u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[10], ctx->f[0])));
    // 0x79f10c: 0x46015adc  madd.s      $f11, $f11, $f1
    ctx->pc = 0x79f10cu;
    ctx->f[11] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[11], ctx->f[1]));
    // 0x79f110: 0x80eb0004  lb          $t3, 0x4($a3)
    ctx->pc = 0x79f110u;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x79f114: 0xb6103  sra         $t4, $t3, 4
    ctx->pc = 0x79f114u;
    SET_GPR_S32(ctx, 12, SRA32(GPR_S32(ctx, 11), 4));
    // 0x79f118: 0xb5f00  sll         $t3, $t3, 28
    ctx->pc = 0x79f118u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 11), 28));
    // 0x79f11c: 0x14c6004  sllv        $t4, $t4, $t2
    ctx->pc = 0x79f11cu;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), GPR_U32(ctx, 10) & 0x1F));
    // 0x79f120: 0x12b5807  srav        $t3, $t3, $t1
    ctx->pc = 0x79f120u;
    SET_GPR_S32(ctx, 11, SRA32(GPR_S32(ctx, 11), GPR_U32(ctx, 9) & 0x1F));
    // 0x79f124: 0xe50b0010  swc1        $f11, 0x10($t0)
    ctx->pc = 0x79f124u;
    { float f = ctx->f[11]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 16), bits); }
    // 0x79f128: 0x461f1818  adda.s      $f3, $f31
    ctx->pc = 0x79f128u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[31]));
    // 0x79f12c: 0x4600581e  madda.s     $f11, $f0
    ctx->pc = 0x79f12cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[11], ctx->f[0])));
    // 0x79f130: 0x4601529c  madd.s      $f10, $f10, $f1
    ctx->pc = 0x79f130u;
    ctx->f[10] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[10], ctx->f[1]));
    // 0x79f134: 0x448c2000  mtc1        $t4, $f4
    ctx->pc = 0x79f134u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x79f138: 0x448b2800  mtc1        $t3, $f5
    ctx->pc = 0x79f138u;
    { uint32_t bits = GPR_U32(ctx, 11); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x79f13c: 0x46802120  cvt.s.w     $f4, $f4
    ctx->pc = 0x79f13cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x79f140: 0x46802960  cvt.s.w     $f5, $f5
    ctx->pc = 0x79f140u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[5], sizeof(tmp)); ctx->f[5] = FPU_CVT_S_W(tmp); }
    // 0x79f144: 0xe50a0014  swc1        $f10, 0x14($t0)
    ctx->pc = 0x79f144u;
    { float f = ctx->f[10]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 20), bits); }
    // 0x79f148: 0x461f2018  adda.s      $f4, $f31
    ctx->pc = 0x79f148u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[4], ctx->f[31]));
    // 0x79f14c: 0x4600501e  madda.s     $f10, $f0
    ctx->pc = 0x79f14cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[10], ctx->f[0])));
    // 0x79f150: 0x46015adc  madd.s      $f11, $f11, $f1
    ctx->pc = 0x79f150u;
    ctx->f[11] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[11], ctx->f[1]));
    // 0x79f154: 0x80eb0005  lb          $t3, 0x5($a3)
    ctx->pc = 0x79f154u;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 5)));
    // 0x79f158: 0xb6103  sra         $t4, $t3, 4
    ctx->pc = 0x79f158u;
    SET_GPR_S32(ctx, 12, SRA32(GPR_S32(ctx, 11), 4));
    // 0x79f15c: 0xb5f00  sll         $t3, $t3, 28
    ctx->pc = 0x79f15cu;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 11), 28));
    // 0x79f160: 0x14c6004  sllv        $t4, $t4, $t2
    ctx->pc = 0x79f160u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), GPR_U32(ctx, 10) & 0x1F));
    // 0x79f164: 0x12b5807  srav        $t3, $t3, $t1
    ctx->pc = 0x79f164u;
    SET_GPR_S32(ctx, 11, SRA32(GPR_S32(ctx, 11), GPR_U32(ctx, 9) & 0x1F));
    // 0x79f168: 0xe50b0018  swc1        $f11, 0x18($t0)
    ctx->pc = 0x79f168u;
    { float f = ctx->f[11]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 24), bits); }
    // 0x79f16c: 0x461f2818  adda.s      $f5, $f31
    ctx->pc = 0x79f16cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[5], ctx->f[31]));
    // 0x79f170: 0x4600581e  madda.s     $f11, $f0
    ctx->pc = 0x79f170u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[11], ctx->f[0])));
    // 0x79f174: 0x4601529c  madd.s      $f10, $f10, $f1
    ctx->pc = 0x79f174u;
    ctx->f[10] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[10], ctx->f[1]));
    // 0x79f178: 0x448c1000  mtc1        $t4, $f2
    ctx->pc = 0x79f178u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x79f17c: 0x448b1800  mtc1        $t3, $f3
    ctx->pc = 0x79f17cu;
    { uint32_t bits = GPR_U32(ctx, 11); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x79f180: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x79f180u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x79f184: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x79f184u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x79f188: 0xe50a001c  swc1        $f10, 0x1C($t0)
    ctx->pc = 0x79f188u;
    { float f = ctx->f[10]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 28), bits); }
    // 0x79f18c: 0x461f1018  adda.s      $f2, $f31
    ctx->pc = 0x79f18cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[31]));
    // 0x79f190: 0x4600501e  madda.s     $f10, $f0
    ctx->pc = 0x79f190u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[10], ctx->f[0])));
    // 0x79f194: 0x46015adc  madd.s      $f11, $f11, $f1
    ctx->pc = 0x79f194u;
    ctx->f[11] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[11], ctx->f[1]));
    // 0x79f198: 0x80eb0006  lb          $t3, 0x6($a3)
    ctx->pc = 0x79f198u;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 6)));
    // 0x79f19c: 0xb6103  sra         $t4, $t3, 4
    ctx->pc = 0x79f19cu;
    SET_GPR_S32(ctx, 12, SRA32(GPR_S32(ctx, 11), 4));
    // 0x79f1a0: 0xb5f00  sll         $t3, $t3, 28
    ctx->pc = 0x79f1a0u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 11), 28));
    // 0x79f1a4: 0x14c6004  sllv        $t4, $t4, $t2
    ctx->pc = 0x79f1a4u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), GPR_U32(ctx, 10) & 0x1F));
    // 0x79f1a8: 0x12b5807  srav        $t3, $t3, $t1
    ctx->pc = 0x79f1a8u;
    SET_GPR_S32(ctx, 11, SRA32(GPR_S32(ctx, 11), GPR_U32(ctx, 9) & 0x1F));
    // 0x79f1ac: 0xe50b0020  swc1        $f11, 0x20($t0)
    ctx->pc = 0x79f1acu;
    { float f = ctx->f[11]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 32), bits); }
    // 0x79f1b0: 0x461f1818  adda.s      $f3, $f31
    ctx->pc = 0x79f1b0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[31]));
    // 0x79f1b4: 0x4600581e  madda.s     $f11, $f0
    ctx->pc = 0x79f1b4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[11], ctx->f[0])));
    // 0x79f1b8: 0x4601529c  madd.s      $f10, $f10, $f1
    ctx->pc = 0x79f1b8u;
    ctx->f[10] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[10], ctx->f[1]));
    // 0x79f1bc: 0x448c2000  mtc1        $t4, $f4
    ctx->pc = 0x79f1bcu;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x79f1c0: 0x448b2800  mtc1        $t3, $f5
    ctx->pc = 0x79f1c0u;
    { uint32_t bits = GPR_U32(ctx, 11); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x79f1c4: 0x46802120  cvt.s.w     $f4, $f4
    ctx->pc = 0x79f1c4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x79f1c8: 0x46802960  cvt.s.w     $f5, $f5
    ctx->pc = 0x79f1c8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[5], sizeof(tmp)); ctx->f[5] = FPU_CVT_S_W(tmp); }
    // 0x79f1cc: 0xe50a0024  swc1        $f10, 0x24($t0)
    ctx->pc = 0x79f1ccu;
    { float f = ctx->f[10]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 36), bits); }
    // 0x79f1d0: 0x461f2018  adda.s      $f4, $f31
    ctx->pc = 0x79f1d0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[4], ctx->f[31]));
    // 0x79f1d4: 0x4600501e  madda.s     $f10, $f0
    ctx->pc = 0x79f1d4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[10], ctx->f[0])));
    // 0x79f1d8: 0x46015adc  madd.s      $f11, $f11, $f1
    ctx->pc = 0x79f1d8u;
    ctx->f[11] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[11], ctx->f[1]));
    // 0x79f1dc: 0x80eb0007  lb          $t3, 0x7($a3)
    ctx->pc = 0x79f1dcu;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 7)));
    // 0x79f1e0: 0xb6103  sra         $t4, $t3, 4
    ctx->pc = 0x79f1e0u;
    SET_GPR_S32(ctx, 12, SRA32(GPR_S32(ctx, 11), 4));
    // 0x79f1e4: 0xb5f00  sll         $t3, $t3, 28
    ctx->pc = 0x79f1e4u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 11), 28));
    // 0x79f1e8: 0x14c6004  sllv        $t4, $t4, $t2
    ctx->pc = 0x79f1e8u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), GPR_U32(ctx, 10) & 0x1F));
    // 0x79f1ec: 0x12b5807  srav        $t3, $t3, $t1
    ctx->pc = 0x79f1ecu;
    SET_GPR_S32(ctx, 11, SRA32(GPR_S32(ctx, 11), GPR_U32(ctx, 9) & 0x1F));
    // 0x79f1f0: 0xe50b0028  swc1        $f11, 0x28($t0)
    ctx->pc = 0x79f1f0u;
    { float f = ctx->f[11]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 40), bits); }
    // 0x79f1f4: 0x461f2818  adda.s      $f5, $f31
    ctx->pc = 0x79f1f4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[5], ctx->f[31]));
    // 0x79f1f8: 0x4600581e  madda.s     $f11, $f0
    ctx->pc = 0x79f1f8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[11], ctx->f[0])));
    // 0x79f1fc: 0x4601529c  madd.s      $f10, $f10, $f1
    ctx->pc = 0x79f1fcu;
    ctx->f[10] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[10], ctx->f[1]));
    // 0x79f200: 0x448c1000  mtc1        $t4, $f2
    ctx->pc = 0x79f200u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x79f204: 0x448b1800  mtc1        $t3, $f3
    ctx->pc = 0x79f204u;
    { uint32_t bits = GPR_U32(ctx, 11); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x79f208: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x79f208u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x79f20c: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x79f20cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x79f210: 0xe50a002c  swc1        $f10, 0x2C($t0)
    ctx->pc = 0x79f210u;
    { float f = ctx->f[10]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 44), bits); }
    // 0x79f214: 0x461f1018  adda.s      $f2, $f31
    ctx->pc = 0x79f214u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[31]));
    // 0x79f218: 0x4600501e  madda.s     $f10, $f0
    ctx->pc = 0x79f218u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[10], ctx->f[0])));
    // 0x79f21c: 0x46015adc  madd.s      $f11, $f11, $f1
    ctx->pc = 0x79f21cu;
    ctx->f[11] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[11], ctx->f[1]));
    // 0x79f220: 0x80eb0008  lb          $t3, 0x8($a3)
    ctx->pc = 0x79f220u;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x79f224: 0xb6103  sra         $t4, $t3, 4
    ctx->pc = 0x79f224u;
    SET_GPR_S32(ctx, 12, SRA32(GPR_S32(ctx, 11), 4));
    // 0x79f228: 0xb5f00  sll         $t3, $t3, 28
    ctx->pc = 0x79f228u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 11), 28));
    // 0x79f22c: 0x14c6004  sllv        $t4, $t4, $t2
    ctx->pc = 0x79f22cu;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), GPR_U32(ctx, 10) & 0x1F));
    // 0x79f230: 0x12b5807  srav        $t3, $t3, $t1
    ctx->pc = 0x79f230u;
    SET_GPR_S32(ctx, 11, SRA32(GPR_S32(ctx, 11), GPR_U32(ctx, 9) & 0x1F));
    // 0x79f234: 0xe50b0030  swc1        $f11, 0x30($t0)
    ctx->pc = 0x79f234u;
    { float f = ctx->f[11]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 48), bits); }
    // 0x79f238: 0x461f1818  adda.s      $f3, $f31
    ctx->pc = 0x79f238u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[31]));
    // 0x79f23c: 0x4600581e  madda.s     $f11, $f0
    ctx->pc = 0x79f23cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[11], ctx->f[0])));
    // 0x79f240: 0x4601529c  madd.s      $f10, $f10, $f1
    ctx->pc = 0x79f240u;
    ctx->f[10] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[10], ctx->f[1]));
    // 0x79f244: 0x448c2000  mtc1        $t4, $f4
    ctx->pc = 0x79f244u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x79f248: 0x448b2800  mtc1        $t3, $f5
    ctx->pc = 0x79f248u;
    { uint32_t bits = GPR_U32(ctx, 11); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x79f24c: 0x46802120  cvt.s.w     $f4, $f4
    ctx->pc = 0x79f24cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x79f250: 0x46802960  cvt.s.w     $f5, $f5
    ctx->pc = 0x79f250u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[5], sizeof(tmp)); ctx->f[5] = FPU_CVT_S_W(tmp); }
    // 0x79f254: 0xe50a0034  swc1        $f10, 0x34($t0)
    ctx->pc = 0x79f254u;
    { float f = ctx->f[10]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 52), bits); }
    // 0x79f258: 0x461f2018  adda.s      $f4, $f31
    ctx->pc = 0x79f258u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[4], ctx->f[31]));
    // 0x79f25c: 0x4600501e  madda.s     $f10, $f0
    ctx->pc = 0x79f25cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[10], ctx->f[0])));
    // 0x79f260: 0x46015adc  madd.s      $f11, $f11, $f1
    ctx->pc = 0x79f260u;
    ctx->f[11] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[11], ctx->f[1]));
    // 0x79f264: 0x80eb0009  lb          $t3, 0x9($a3)
    ctx->pc = 0x79f264u;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 9)));
    // 0x79f268: 0xb6103  sra         $t4, $t3, 4
    ctx->pc = 0x79f268u;
    SET_GPR_S32(ctx, 12, SRA32(GPR_S32(ctx, 11), 4));
    // 0x79f26c: 0xb5f00  sll         $t3, $t3, 28
    ctx->pc = 0x79f26cu;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 11), 28));
    // 0x79f270: 0x14c6004  sllv        $t4, $t4, $t2
    ctx->pc = 0x79f270u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), GPR_U32(ctx, 10) & 0x1F));
    // 0x79f274: 0x12b5807  srav        $t3, $t3, $t1
    ctx->pc = 0x79f274u;
    SET_GPR_S32(ctx, 11, SRA32(GPR_S32(ctx, 11), GPR_U32(ctx, 9) & 0x1F));
    // 0x79f278: 0xe50b0038  swc1        $f11, 0x38($t0)
    ctx->pc = 0x79f278u;
    { float f = ctx->f[11]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 56), bits); }
    // 0x79f27c: 0x461f2818  adda.s      $f5, $f31
    ctx->pc = 0x79f27cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[5], ctx->f[31]));
    // 0x79f280: 0x4600581e  madda.s     $f11, $f0
    ctx->pc = 0x79f280u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[11], ctx->f[0])));
    // 0x79f284: 0x4601529c  madd.s      $f10, $f10, $f1
    ctx->pc = 0x79f284u;
    ctx->f[10] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[10], ctx->f[1]));
    // 0x79f288: 0x448c1000  mtc1        $t4, $f2
    ctx->pc = 0x79f288u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x79f28c: 0x448b1800  mtc1        $t3, $f3
    ctx->pc = 0x79f28cu;
    { uint32_t bits = GPR_U32(ctx, 11); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x79f290: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x79f290u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x79f294: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x79f294u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x79f298: 0xe50a003c  swc1        $f10, 0x3C($t0)
    ctx->pc = 0x79f298u;
    { float f = ctx->f[10]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 60), bits); }
    // 0x79f29c: 0x461f1018  adda.s      $f2, $f31
    ctx->pc = 0x79f29cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[31]));
    // 0x79f2a0: 0x4600501e  madda.s     $f10, $f0
    ctx->pc = 0x79f2a0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[10], ctx->f[0])));
    // 0x79f2a4: 0x46015adc  madd.s      $f11, $f11, $f1
    ctx->pc = 0x79f2a4u;
    ctx->f[11] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[11], ctx->f[1]));
    // 0x79f2a8: 0x80eb000a  lb          $t3, 0xA($a3)
    ctx->pc = 0x79f2a8u;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 10)));
    // 0x79f2ac: 0xb6103  sra         $t4, $t3, 4
    ctx->pc = 0x79f2acu;
    SET_GPR_S32(ctx, 12, SRA32(GPR_S32(ctx, 11), 4));
    // 0x79f2b0: 0xb5f00  sll         $t3, $t3, 28
    ctx->pc = 0x79f2b0u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 11), 28));
    // 0x79f2b4: 0x14c6004  sllv        $t4, $t4, $t2
    ctx->pc = 0x79f2b4u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), GPR_U32(ctx, 10) & 0x1F));
    // 0x79f2b8: 0x12b5807  srav        $t3, $t3, $t1
    ctx->pc = 0x79f2b8u;
    SET_GPR_S32(ctx, 11, SRA32(GPR_S32(ctx, 11), GPR_U32(ctx, 9) & 0x1F));
    // 0x79f2bc: 0xe50b0040  swc1        $f11, 0x40($t0)
    ctx->pc = 0x79f2bcu;
    { float f = ctx->f[11]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 64), bits); }
    // 0x79f2c0: 0x461f1818  adda.s      $f3, $f31
    ctx->pc = 0x79f2c0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[31]));
    // 0x79f2c4: 0x4600581e  madda.s     $f11, $f0
    ctx->pc = 0x79f2c4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[11], ctx->f[0])));
    // 0x79f2c8: 0x4601529c  madd.s      $f10, $f10, $f1
    ctx->pc = 0x79f2c8u;
    ctx->f[10] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[10], ctx->f[1]));
    // 0x79f2cc: 0x448c2000  mtc1        $t4, $f4
    ctx->pc = 0x79f2ccu;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x79f2d0: 0x448b2800  mtc1        $t3, $f5
    ctx->pc = 0x79f2d0u;
    { uint32_t bits = GPR_U32(ctx, 11); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x79f2d4: 0x46802120  cvt.s.w     $f4, $f4
    ctx->pc = 0x79f2d4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x79f2d8: 0x46802960  cvt.s.w     $f5, $f5
    ctx->pc = 0x79f2d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[5], sizeof(tmp)); ctx->f[5] = FPU_CVT_S_W(tmp); }
    // 0x79f2dc: 0xe50a0044  swc1        $f10, 0x44($t0)
    ctx->pc = 0x79f2dcu;
    { float f = ctx->f[10]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 68), bits); }
    // 0x79f2e0: 0x461f2018  adda.s      $f4, $f31
    ctx->pc = 0x79f2e0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[4], ctx->f[31]));
    // 0x79f2e4: 0x4600501e  madda.s     $f10, $f0
    ctx->pc = 0x79f2e4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[10], ctx->f[0])));
    // 0x79f2e8: 0x46015adc  madd.s      $f11, $f11, $f1
    ctx->pc = 0x79f2e8u;
    ctx->f[11] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[11], ctx->f[1]));
    // 0x79f2ec: 0x80eb000b  lb          $t3, 0xB($a3)
    ctx->pc = 0x79f2ecu;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 11)));
    // 0x79f2f0: 0xb6103  sra         $t4, $t3, 4
    ctx->pc = 0x79f2f0u;
    SET_GPR_S32(ctx, 12, SRA32(GPR_S32(ctx, 11), 4));
    // 0x79f2f4: 0xb5f00  sll         $t3, $t3, 28
    ctx->pc = 0x79f2f4u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 11), 28));
    // 0x79f2f8: 0x14c6004  sllv        $t4, $t4, $t2
    ctx->pc = 0x79f2f8u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), GPR_U32(ctx, 10) & 0x1F));
    // 0x79f2fc: 0x12b5807  srav        $t3, $t3, $t1
    ctx->pc = 0x79f2fcu;
    SET_GPR_S32(ctx, 11, SRA32(GPR_S32(ctx, 11), GPR_U32(ctx, 9) & 0x1F));
    // 0x79f300: 0xe50b0048  swc1        $f11, 0x48($t0)
    ctx->pc = 0x79f300u;
    { float f = ctx->f[11]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 72), bits); }
    // 0x79f304: 0x461f2818  adda.s      $f5, $f31
    ctx->pc = 0x79f304u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[5], ctx->f[31]));
    // 0x79f308: 0x4600581e  madda.s     $f11, $f0
    ctx->pc = 0x79f308u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[11], ctx->f[0])));
    // 0x79f30c: 0x4601529c  madd.s      $f10, $f10, $f1
    ctx->pc = 0x79f30cu;
    ctx->f[10] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[10], ctx->f[1]));
    // 0x79f310: 0x448c1000  mtc1        $t4, $f2
    ctx->pc = 0x79f310u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x79f314: 0x448b1800  mtc1        $t3, $f3
    ctx->pc = 0x79f314u;
    { uint32_t bits = GPR_U32(ctx, 11); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x79f318: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x79f318u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x79f31c: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x79f31cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x79f320: 0xe50a004c  swc1        $f10, 0x4C($t0)
    ctx->pc = 0x79f320u;
    { float f = ctx->f[10]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 76), bits); }
    // 0x79f324: 0x461f1018  adda.s      $f2, $f31
    ctx->pc = 0x79f324u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[31]));
    // 0x79f328: 0x4600501e  madda.s     $f10, $f0
    ctx->pc = 0x79f328u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[10], ctx->f[0])));
    // 0x79f32c: 0x46015adc  madd.s      $f11, $f11, $f1
    ctx->pc = 0x79f32cu;
    ctx->f[11] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[11], ctx->f[1]));
    // 0x79f330: 0x80eb000c  lb          $t3, 0xC($a3)
    ctx->pc = 0x79f330u;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x79f334: 0xb6103  sra         $t4, $t3, 4
    ctx->pc = 0x79f334u;
    SET_GPR_S32(ctx, 12, SRA32(GPR_S32(ctx, 11), 4));
    // 0x79f338: 0xb5f00  sll         $t3, $t3, 28
    ctx->pc = 0x79f338u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 11), 28));
    // 0x79f33c: 0x14c6004  sllv        $t4, $t4, $t2
    ctx->pc = 0x79f33cu;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), GPR_U32(ctx, 10) & 0x1F));
    // 0x79f340: 0x12b5807  srav        $t3, $t3, $t1
    ctx->pc = 0x79f340u;
    SET_GPR_S32(ctx, 11, SRA32(GPR_S32(ctx, 11), GPR_U32(ctx, 9) & 0x1F));
    // 0x79f344: 0xe50b0050  swc1        $f11, 0x50($t0)
    ctx->pc = 0x79f344u;
    { float f = ctx->f[11]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 80), bits); }
    // 0x79f348: 0x461f1818  adda.s      $f3, $f31
    ctx->pc = 0x79f348u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[31]));
    // 0x79f34c: 0x4600581e  madda.s     $f11, $f0
    ctx->pc = 0x79f34cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[11], ctx->f[0])));
    // 0x79f350: 0x4601529c  madd.s      $f10, $f10, $f1
    ctx->pc = 0x79f350u;
    ctx->f[10] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[10], ctx->f[1]));
    // 0x79f354: 0x448c2000  mtc1        $t4, $f4
    ctx->pc = 0x79f354u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x79f358: 0x448b2800  mtc1        $t3, $f5
    ctx->pc = 0x79f358u;
    { uint32_t bits = GPR_U32(ctx, 11); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x79f35c: 0x46802120  cvt.s.w     $f4, $f4
    ctx->pc = 0x79f35cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x79f360: 0x46802960  cvt.s.w     $f5, $f5
    ctx->pc = 0x79f360u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[5], sizeof(tmp)); ctx->f[5] = FPU_CVT_S_W(tmp); }
    // 0x79f364: 0xe50a0054  swc1        $f10, 0x54($t0)
    ctx->pc = 0x79f364u;
    { float f = ctx->f[10]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 84), bits); }
    // 0x79f368: 0x461f2018  adda.s      $f4, $f31
    ctx->pc = 0x79f368u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[4], ctx->f[31]));
    // 0x79f36c: 0x4600501e  madda.s     $f10, $f0
    ctx->pc = 0x79f36cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[10], ctx->f[0])));
    // 0x79f370: 0x46015adc  madd.s      $f11, $f11, $f1
    ctx->pc = 0x79f370u;
    ctx->f[11] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[11], ctx->f[1]));
    // 0x79f374: 0x80eb000d  lb          $t3, 0xD($a3)
    ctx->pc = 0x79f374u;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 13)));
    // 0x79f378: 0xb6103  sra         $t4, $t3, 4
    ctx->pc = 0x79f378u;
    SET_GPR_S32(ctx, 12, SRA32(GPR_S32(ctx, 11), 4));
    // 0x79f37c: 0xb5f00  sll         $t3, $t3, 28
    ctx->pc = 0x79f37cu;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 11), 28));
    // 0x79f380: 0x14c6004  sllv        $t4, $t4, $t2
    ctx->pc = 0x79f380u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), GPR_U32(ctx, 10) & 0x1F));
    // 0x79f384: 0x12b5807  srav        $t3, $t3, $t1
    ctx->pc = 0x79f384u;
    SET_GPR_S32(ctx, 11, SRA32(GPR_S32(ctx, 11), GPR_U32(ctx, 9) & 0x1F));
    // 0x79f388: 0xe50b0058  swc1        $f11, 0x58($t0)
    ctx->pc = 0x79f388u;
    { float f = ctx->f[11]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 88), bits); }
    // 0x79f38c: 0x461f2818  adda.s      $f5, $f31
    ctx->pc = 0x79f38cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[5], ctx->f[31]));
    // 0x79f390: 0x4600581e  madda.s     $f11, $f0
    ctx->pc = 0x79f390u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[11], ctx->f[0])));
    // 0x79f394: 0x4601529c  madd.s      $f10, $f10, $f1
    ctx->pc = 0x79f394u;
    ctx->f[10] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[10], ctx->f[1]));
    // 0x79f398: 0x448c1000  mtc1        $t4, $f2
    ctx->pc = 0x79f398u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x79f39c: 0x448b1800  mtc1        $t3, $f3
    ctx->pc = 0x79f39cu;
    { uint32_t bits = GPR_U32(ctx, 11); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x79f3a0: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x79f3a0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x79f3a4: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x79f3a4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x79f3a8: 0xe50a005c  swc1        $f10, 0x5C($t0)
    ctx->pc = 0x79f3a8u;
    { float f = ctx->f[10]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 92), bits); }
    // 0x79f3ac: 0x461f1018  adda.s      $f2, $f31
    ctx->pc = 0x79f3acu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[31]));
    // 0x79f3b0: 0x4600501e  madda.s     $f10, $f0
    ctx->pc = 0x79f3b0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[10], ctx->f[0])));
    // 0x79f3b4: 0x46015adc  madd.s      $f11, $f11, $f1
    ctx->pc = 0x79f3b4u;
    ctx->f[11] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[11], ctx->f[1]));
    // 0x79f3b8: 0x80eb000e  lb          $t3, 0xE($a3)
    ctx->pc = 0x79f3b8u;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 14)));
    // 0x79f3bc: 0xb6103  sra         $t4, $t3, 4
    ctx->pc = 0x79f3bcu;
    SET_GPR_S32(ctx, 12, SRA32(GPR_S32(ctx, 11), 4));
    // 0x79f3c0: 0xb5f00  sll         $t3, $t3, 28
    ctx->pc = 0x79f3c0u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 11), 28));
    // 0x79f3c4: 0x14c6004  sllv        $t4, $t4, $t2
    ctx->pc = 0x79f3c4u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), GPR_U32(ctx, 10) & 0x1F));
    // 0x79f3c8: 0x12b5807  srav        $t3, $t3, $t1
    ctx->pc = 0x79f3c8u;
    SET_GPR_S32(ctx, 11, SRA32(GPR_S32(ctx, 11), GPR_U32(ctx, 9) & 0x1F));
    // 0x79f3cc: 0xe50b0060  swc1        $f11, 0x60($t0)
    ctx->pc = 0x79f3ccu;
    { float f = ctx->f[11]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 96), bits); }
    // 0x79f3d0: 0x461f1818  adda.s      $f3, $f31
    ctx->pc = 0x79f3d0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[31]));
    // 0x79f3d4: 0x4600581e  madda.s     $f11, $f0
    ctx->pc = 0x79f3d4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[11], ctx->f[0])));
    // 0x79f3d8: 0x4601529c  madd.s      $f10, $f10, $f1
    ctx->pc = 0x79f3d8u;
    ctx->f[10] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[10], ctx->f[1]));
    // 0x79f3dc: 0x448c2000  mtc1        $t4, $f4
    ctx->pc = 0x79f3dcu;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x79f3e0: 0x448b2800  mtc1        $t3, $f5
    ctx->pc = 0x79f3e0u;
    { uint32_t bits = GPR_U32(ctx, 11); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x79f3e4: 0x46802120  cvt.s.w     $f4, $f4
    ctx->pc = 0x79f3e4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x79f3e8: 0x46802960  cvt.s.w     $f5, $f5
    ctx->pc = 0x79f3e8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[5], sizeof(tmp)); ctx->f[5] = FPU_CVT_S_W(tmp); }
    // 0x79f3ec: 0xe50a0064  swc1        $f10, 0x64($t0)
    ctx->pc = 0x79f3ecu;
    { float f = ctx->f[10]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 100), bits); }
    // 0x79f3f0: 0x461f2018  adda.s      $f4, $f31
    ctx->pc = 0x79f3f0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[4], ctx->f[31]));
    // 0x79f3f4: 0x4600501e  madda.s     $f10, $f0
    ctx->pc = 0x79f3f4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[10], ctx->f[0])));
    // 0x79f3f8: 0x46015adc  madd.s      $f11, $f11, $f1
    ctx->pc = 0x79f3f8u;
    ctx->f[11] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[11], ctx->f[1]));
    // 0x79f3fc: 0xe50b0068  swc1        $f11, 0x68($t0)
    ctx->pc = 0x79f3fcu;
    { float f = ctx->f[11]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 104), bits); }
    // 0x79f400: 0x461f2818  adda.s      $f5, $f31
    ctx->pc = 0x79f400u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[5], ctx->f[31]));
    // 0x79f404: 0x4600581e  madda.s     $f11, $f0
    ctx->pc = 0x79f404u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[11], ctx->f[0])));
    // 0x79f408: 0x4601529c  madd.s      $f10, $f10, $f1
    ctx->pc = 0x79f408u;
    ctx->f[10] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[10], ctx->f[1]));
    // 0x79f40c: 0xe50a006c  swc1        $f10, 0x6C($t0)
    ctx->pc = 0x79f40cu;
    { float f = ctx->f[10]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 108), bits); }
    // 0x79f410: 0x20e7000f  addi        $a3, $a3, 0xF
    ctx->pc = 0x79f410u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 7), (int32_t)15, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 7, (int32_t)tmp); }
    // 0x79f414: 0x21080070  addi        $t0, $t0, 0x70
    ctx->pc = 0x79f414u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 8), (int32_t)112, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 8, (int32_t)tmp); }
    // 0x79f418: 0xe48a0004  swc1        $f10, 0x4($a0)
    ctx->pc = 0x79f418u;
    { float f = ctx->f[10]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x79f41c: 0xe48b0008  swc1        $f11, 0x8($a0)
    ctx->pc = 0x79f41cu;
    { float f = ctx->f[11]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x79f420: 0xac87000c  sw          $a3, 0xC($a0)
    ctx->pc = 0x79f420u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 7));
    // 0x79f424: 0xac880010  sw          $t0, 0x10($a0)
    ctx->pc = 0x79f424u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 8));
    // 0x79f428: 0x81e7be8  j           func_79EFA0
    ctx->pc = 0x79F428u;
    ctx->pc = 0x79EFA0u;
    if (runtime->shouldPreemptGuestExecution()) {
        return;
    }
    goto label_79efa0;
    ctx->pc = 0x79F430u;
label_79f430:
    // 0x79f430: 0xac860000  sw          $a2, 0x0($a0)
    ctx->pc = 0x79f430u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
    // 0x79f434: 0xe48a0004  swc1        $f10, 0x4($a0)
    ctx->pc = 0x79f434u;
    { float f = ctx->f[10]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x79f438: 0xe48b0008  swc1        $f11, 0x8($a0)
    ctx->pc = 0x79f438u;
    { float f = ctx->f[11]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x79f43c: 0xac87000c  sw          $a3, 0xC($a0)
    ctx->pc = 0x79f43cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 7));
    // 0x79f440: 0xac880010  sw          $t0, 0x10($a0)
    ctx->pc = 0x79f440u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 8));
    // 0x79f444: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x79f444u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x79f448: 0x23bd0010  addi        $sp, $sp, 0x10
    ctx->pc = 0x79f448u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 29), (int32_t)16, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 29, (int32_t)tmp); }
    // 0x79f44c: 0x3e00008  jr          $ra
    ctx->pc = 0x79F44Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79F44Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79F454u;
    // 0x79f454: 0x0  nop
    ctx->pc = 0x79f454u;
    // NOP
}
