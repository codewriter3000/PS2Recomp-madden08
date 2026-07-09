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

// Function: sub_0050E730
// Address: 0x50e730 - 0x50e868
void sub_0050E730_0x50e730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0050E730_0x50e730");
#endif

    switch (ctx->pc) {
        case 0x50e788u: goto label_50e788;
        default: break;
    }

    ctx->pc = 0x50e730u;

    // 0x50e730: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x50e730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x50e734: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x50e734u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x50e738: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x50e738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x50e73c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x50e73cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x50e740: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x50e740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x50e744: 0x3c150080  lui         $s5, 0x80
    ctx->pc = 0x50e744u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)128 << 16));
    // 0x50e748: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x50e748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x50e74c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x50e74cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50e750: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x50e750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x50e754: 0xd53021  addu        $a2, $a2, $s5
    ctx->pc = 0x50e754u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 21)));
    // 0x50e758: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x50e758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x50e75c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x50e75cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50e760: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x50e760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x50e764: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x50e764u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50e768: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x50e768u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x50e76c: 0xc22024  and         $a0, $a2, $v0
    ctx->pc = 0x50e76cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    // 0x50e770: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x50e770u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x50e774: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x50e774u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x50e778: 0x120982d  daddu       $s3, $t1, $zero
    ctx->pc = 0x50e778u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50e77c: 0x140a02d  daddu       $s4, $t2, $zero
    ctx->pc = 0x50e77cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50e780: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50E780u;
    SET_GPR_U32(ctx, 31, 0x50E788u);
    ctx->pc = 0x50E784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50E780u;
    // 0x50e784: 0x100282d  daddu       $a1, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50E780u, 0x50E788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50E788u;
label_50e788:
    // 0x50e788: 0x2308021  addu        $s0, $s1, $s0
    ctx->pc = 0x50e788u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x50e78c: 0x50802a  slt         $s0, $v0, $s0
    ctx->pc = 0x50e78cu;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x50e790: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x50E790u;
    {
        const bool branch_taken_0x50e790 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x50E794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50E790u;
        // 0x50e794: 0x2b2202a  slt         $a0, $s5, $s2 (Delay Slot)
        SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x50e790) {
            ctx->pc = 0x50E7A0u;
            goto label_50e7a0;
        }
    }
    ctx->pc = 0x50E798u;
    // 0x50e798: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x50E798u;
    {
        const bool branch_taken_0x50e798 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50E79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50E798u;
        // 0x50e79c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50e798) {
            ctx->pc = 0x50E83Cu;
            goto label_50e83c;
        }
    }
    ctx->pc = 0x50E7A0u;
label_50e7a0:
    // 0x50e7a0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x50e7a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x50e7a4: 0x0  nop
    ctx->pc = 0x50e7a4u;
    // NOP
    // 0x50e7a8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x50e7a8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x50e7ac: 0x3c014a0e  lui         $at, 0x4A0E
    ctx->pc = 0x50e7acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18958 << 16));
    // 0x50e7b0: 0x342138e4  ori         $at, $at, 0x38E4
    ctx->pc = 0x50e7b0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)14564);
    // 0x50e7b4: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x50e7b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x50e7b8: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x50e7b8u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50e7bc: 0x0  nop
    ctx->pc = 0x50e7bcu;
    // NOP
    // 0x50e7c0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x50e7c0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x50e7c4: 0x3c0148e3  lui         $at, 0x48E3
    ctx->pc = 0x50e7c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18659 << 16));
    // 0x50e7c8: 0x34218e20  ori         $at, $at, 0x8E20
    ctx->pc = 0x50e7c8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)36384);
    // 0x50e7cc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x50e7ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x50e7d0: 0x0  nop
    ctx->pc = 0x50e7d0u;
    // NOP
    // 0x50e7d4: 0x0  nop
    ctx->pc = 0x50e7d4u;
    // NOP
    // 0x50e7d8: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x50e7d8u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x50e7dc: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x50e7dcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x50e7e0: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x50e7e0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x50e7e4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x50e7e4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x50e7e8: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x50e7e8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x50e7ec: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x50e7ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x50e7f0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x50E7F0u;
    {
        const bool branch_taken_0x50e7f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50E7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50E7F0u;
        // 0x50e7f4: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50e7f0) {
            ctx->pc = 0x50E804u;
            goto label_50e804;
        }
    }
    ctx->pc = 0x50E7F8u;
    // 0x50e7f8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x50e7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x50e7fc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x50E7FCu;
    {
        const bool branch_taken_0x50e7fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50E800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50E7FCu;
        // 0x50e800: 0x64100a  movz        $v0, $v1, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50e7fc) {
            ctx->pc = 0x50E80Cu;
            goto label_50e80c;
        }
    }
    ctx->pc = 0x50E804u;
label_50e804:
    // 0x50e804: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x50e804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x50e808: 0x64100b  movn        $v0, $v1, $a0
    ctx->pc = 0x50e808u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
label_50e80c:
    // 0x50e80c: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x50e80cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x50e810: 0x3c014049  lui         $at, 0x4049
    ctx->pc = 0x50e810u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16457 << 16));
    // 0x50e814: 0x342147af  ori         $at, $at, 0x47AF
    ctx->pc = 0x50e814u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)18351);
    // 0x50e818: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50e818u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50e81c: 0x0  nop
    ctx->pc = 0x50e81cu;
    // NOP
    // 0x50e820: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x50e820u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50e824: 0x0  nop
    ctx->pc = 0x50e824u;
    // NOP
    // 0x50e828: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x50E828u;
    {
        const bool branch_taken_0x50e828 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x50E82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50E828u;
        // 0x50e82c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50e828) {
            ctx->pc = 0x50E834u;
            goto label_50e834;
        }
    }
    ctx->pc = 0x50E830u;
    // 0x50e830: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x50e830u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_50e834:
    // 0x50e834: 0xa2820000  sb          $v0, 0x0($s4)
    ctx->pc = 0x50e834u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x50e838: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x50e838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_50e83c:
    // 0x50e83c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x50e83cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x50e840: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x50e840u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x50e844: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x50e844u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x50e848: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x50e848u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x50e84c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x50e84cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x50e850: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x50e850u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x50e854: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x50e854u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x50e858: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x50e858u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x50e85c: 0x3e00008  jr          $ra
    ctx->pc = 0x50E85Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x50E860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50E85Cu;
        // 0x50e860: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x50E85Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x50E864u;
    // 0x50e864: 0x0  nop
    ctx->pc = 0x50e864u;
    // NOP
}
