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

// Function: sub_004DF688
// Address: 0x4df688 - 0x4df7d8
void sub_004DF688_0x4df688(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004DF688_0x4df688");
#endif

    switch (ctx->pc) {
        case 0x4df730u: goto label_4df730;
        default: break;
    }

    ctx->pc = 0x4df688u;

    // 0x4df688: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x4df688u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x4df68c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x4df68cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4df690: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4df690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x4df694: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x4df694u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x4df698: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x4df698u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4df69c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x4df69cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x4df6a0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4df6a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4df6a4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x4df6a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x4df6a8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x4df6a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4df6ac: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x4df6acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x4df6b0: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x4df6b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4df6b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4df6b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4df6b8: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x4df6b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4df6bc: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x4df6bcu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4df6c0: 0x0  nop
    ctx->pc = 0x4df6c0u;
    // NOP
    // 0x4df6c4: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x4DF6C4u;
    {
        const bool branch_taken_0x4df6c4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DF6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DF6C4u;
        // 0x4df6c8: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4df6c4) {
            ctx->pc = 0x4DF6D0u;
            goto label_4df6d0;
        }
    }
    ctx->pc = 0x4DF6CCu;
    // 0x4df6cc: 0xe6010000  swc1        $f1, 0x0($s0)
    ctx->pc = 0x4df6ccu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
label_4df6d0:
    // 0x4df6d0: 0x12200038  beqz        $s1, . + 4 + (0x38 << 2)
    ctx->pc = 0x4DF6D0u;
    {
        const bool branch_taken_0x4df6d0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DF6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DF6D0u;
        // 0x4df6d4: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4df6d0) {
            ctx->pc = 0x4DF7B4u;
            goto label_4df7b4;
        }
    }
    ctx->pc = 0x4DF6D8u;
    // 0x4df6d8: 0x52400037  beql        $s2, $zero, . + 4 + (0x37 << 2)
    ctx->pc = 0x4DF6D8u;
    {
        const bool branch_taken_0x4df6d8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x4df6d8) {
            ctx->pc = 0x4DF6DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DF6D8u;
            // 0x4df6dc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DF7B8u;
            goto label_4df7b8;
        }
    }
    ctx->pc = 0x4DF6E0u;
    // 0x4df6e0: 0x52000035  beql        $s0, $zero, . + 4 + (0x35 << 2)
    ctx->pc = 0x4DF6E0u;
    {
        const bool branch_taken_0x4df6e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x4df6e0) {
            ctx->pc = 0x4DF6E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DF6E0u;
            // 0x4df6e4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DF7B8u;
            goto label_4df7b8;
        }
    }
    ctx->pc = 0x4DF6E8u;
    // 0x4df6e8: 0x86430b9c  lh          $v1, 0xB9C($s2)
    ctx->pc = 0x4df6e8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2972)));
    // 0x4df6ec: 0x86240b9c  lh          $a0, 0xB9C($s1)
    ctx->pc = 0x4df6ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2972)));
    // 0x4df6f0: 0x83102a  slt         $v0, $a0, $v1
    ctx->pc = 0x4df6f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4df6f4: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x4DF6F4u;
    {
        const bool branch_taken_0x4df6f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DF6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DF6F4u;
        // 0x4df6f8: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4df6f4) {
            ctx->pc = 0x4DF7B4u;
            goto label_4df7b4;
        }
    }
    ctx->pc = 0x4DF6FCu;
    // 0x4df6fc: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x4df6fcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4df700: 0x0  nop
    ctx->pc = 0x4df700u;
    // NOP
    // 0x4df704: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x4df704u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x4df708: 0x3c013ec6  lui         $at, 0x3EC6
    ctx->pc = 0x4df708u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16070 << 16));
    // 0x4df70c: 0x3421c6c8  ori         $at, $at, 0xC6C8
    ctx->pc = 0x4df70cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)50888);
    // 0x4df710: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4df710u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4df714: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x4df714u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4df718: 0x0  nop
    ctx->pc = 0x4df718u;
    // NOP
    // 0x4df71c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4df71cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4df720: 0x46016302  mul.s       $f12, $f12, $f1
    ctx->pc = 0x4df720u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[1]);
    // 0x4df724: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4df724u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4df728: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x4DF728u;
    SET_GPR_U32(ctx, 31, 0x4DF730u);
    ctx->pc = 0x4DF72Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DF728u;
    // 0x4df72c: 0x46006301  sub.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x4DF728u, 0x4DF730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DF730u;
label_4df730:
    // 0x4df730: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4DF730u;
    {
        const bool branch_taken_0x4df730 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x4DF734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DF730u;
        // 0x4df734: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4df730) {
            ctx->pc = 0x4DF74Cu;
            goto label_4df74c;
        }
    }
    ctx->pc = 0x4DF738u;
    // 0x4df738: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x4df738u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4df73c: 0x0  nop
    ctx->pc = 0x4df73cu;
    // NOP
    // 0x4df740: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4df740u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x4df744: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4DF744u;
    {
        const bool branch_taken_0x4df744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4df744) {
            ctx->pc = 0x4DF764u;
            goto label_4df764;
        }
    }
    ctx->pc = 0x4DF74Cu;
label_4df74c:
    // 0x4df74c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x4df74cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x4df750: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x4df750u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4df754: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x4df754u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4df758: 0x0  nop
    ctx->pc = 0x4df758u;
    // NOP
    // 0x4df75c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4df75cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x4df760: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x4df760u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_4df764:
    // 0x4df764: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x4df764u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x4df768: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4df768u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4df76c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4df76cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4df770: 0x0  nop
    ctx->pc = 0x4df770u;
    // NOP
    // 0x4df774: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x4df774u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x4df778: 0x12600003  beqz        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x4DF778u;
    {
        const bool branch_taken_0x4df778 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DF77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DF778u;
        // 0x4df77c: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4df778) {
            ctx->pc = 0x4DF788u;
            goto label_4df788;
        }
    }
    ctx->pc = 0x4DF780u;
    // 0x4df780: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4DF780u;
    {
        const bool branch_taken_0x4df780 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DF784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DF780u;
        // 0x4df784: 0xc6600004  lwc1        $f0, 0x4($s3) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4df780) {
            ctx->pc = 0x4DF78Cu;
            goto label_4df78c;
        }
    }
    ctx->pc = 0x4DF788u;
label_4df788:
    // 0x4df788: 0xc64001b4  lwc1        $f0, 0x1B4($s2)
    ctx->pc = 0x4df788u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4df78c:
    // 0x4df78c: 0xc62101b4  lwc1        $f1, 0x1B4($s1)
    ctx->pc = 0x4df78cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4df790: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x4df790u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x4df794: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4df794u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4df798: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4df798u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4df79c: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4df79cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4df7a0: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4df7a0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4df7a4: 0x0  nop
    ctx->pc = 0x4df7a4u;
    // NOP
    // 0x4df7a8: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4DF7A8u;
    {
        const bool branch_taken_0x4df7a8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4df7a8) {
            ctx->pc = 0x4DF7ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DF7A8u;
            // 0x4df7ac: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DF7B0u;
            goto label_4df7b0;
        }
    }
    ctx->pc = 0x4DF7B0u;
label_4df7b0:
    // 0x4df7b0: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x4df7b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_4df7b4:
    // 0x4df7b4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x4df7b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_4df7b8:
    // 0x4df7b8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x4df7b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4df7bc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x4df7bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4df7c0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x4df7c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4df7c4: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x4df7c4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4df7c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4df7c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4df7cc: 0x3e00008  jr          $ra
    ctx->pc = 0x4DF7CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4DF7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DF7CCu;
        // 0x4df7d0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4DF7CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4DF7D4u;
    // 0x4df7d4: 0x0  nop
    ctx->pc = 0x4df7d4u;
    // NOP
}
