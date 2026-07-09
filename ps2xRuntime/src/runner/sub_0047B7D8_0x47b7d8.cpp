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

// Function: sub_0047B7D8
// Address: 0x47b7d8 - 0x47b8c8
void sub_0047B7D8_0x47b7d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0047B7D8_0x47b7d8");
#endif

    switch (ctx->pc) {
        case 0x47b804u: goto label_47b804;
        default: break;
    }

    ctx->pc = 0x47b7d8u;

    // 0x47b7d8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x47b7d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x47b7dc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x47b7dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x47b7e0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x47b7e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x47b7e4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x47b7e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47b7e8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x47b7e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47b7ec: 0xe7b50038  swc1        $f21, 0x38($sp)
    ctx->pc = 0x47b7ecu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x47b7f0: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x47b7f0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x47b7f4: 0x26040004  addiu       $a0, $s0, 0x4
    ctx->pc = 0x47b7f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x47b7f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x47b7f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x47b7fc: 0xc1fcf72  jal         func_7F3DC8
    ctx->pc = 0x47B7FCu;
    SET_GPR_U32(ctx, 31, 0x47B804u);
    ctx->pc = 0x47B800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47B7FCu;
    // 0x47b800: 0x26250004  addiu       $a1, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DC8u, 0x47B7FCu, 0x47B804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47B804u;
label_47b804:
    // 0x47b804: 0x3c0141e0  lui         $at, 0x41E0
    ctx->pc = 0x47b804u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16864 << 16));
    // 0x47b808: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x47b808u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x47b80c: 0x46000146  mov.s       $f5, $f0
    ctx->pc = 0x47b80cu;
    ctx->f[5] = FPU_MOV_S(ctx->f[0]);
    // 0x47b810: 0x3c0141f9  lui         $at, 0x41F9
    ctx->pc = 0x47b810u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16889 << 16));
    // 0x47b814: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x47b814u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x47b818: 0x44813000  mtc1        $at, $f6
    ctx->pc = 0x47b818u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x47b81c: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x47b81cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x47b820: 0x4600a546  mov.s       $f21, $f20
    ctx->pc = 0x47b820u;
    ctx->f[21] = FPU_MOV_S(ctx->f[20]);
    // 0x47b824: 0xc6210008  lwc1        $f1, 0x8($s1)
    ctx->pc = 0x47b824u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x47b828: 0x46000085  abs.s       $f2, $f0
    ctx->pc = 0x47b828u;
    ctx->f[2] = FPU_ABS_S(ctx->f[0]);
    // 0x47b82c: 0x3c014281  lui         $at, 0x4281
    ctx->pc = 0x47b82cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17025 << 16));
    // 0x47b830: 0x44814000  mtc1        $at, $f8
    ctx->pc = 0x47b830u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[8], &bits, sizeof(bits)); }
    // 0x47b834: 0x44803800  mtc1        $zero, $f7
    ctx->pc = 0x47b834u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x47b838: 0x46000905  abs.s       $f4, $f1
    ctx->pc = 0x47b838u;
    ctx->f[4] = FPU_ABS_S(ctx->f[1]);
    // 0x47b83c: 0x46061001  sub.s       $f0, $f2, $f6
    ctx->pc = 0x47b83cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[6]);
    // 0x47b840: 0x46003834  c.lt.s      $f7, $f0
    ctx->pc = 0x47b840u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[7], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x47b844: 0x0  nop
    ctx->pc = 0x47b844u;
    // NOP
    // 0x47b848: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x47B848u;
    {
        const bool branch_taken_0x47b848 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x47B84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47B848u;
        // 0x47b84c: 0x460820c1  sub.s       $f3, $f4, $f8 (Delay Slot)
        ctx->f[3] = FPU_SUB_S(ctx->f[4], ctx->f[8]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x47b848) {
            ctx->pc = 0x47B870u;
            goto label_47b870;
        }
    }
    ctx->pc = 0x47B850u;
    // 0x47b850: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x47b850u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x47b854: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x47b854u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x47b858: 0x46001041  sub.s       $f1, $f2, $f0
    ctx->pc = 0x47b858u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x47b85c: 0x46003001  sub.s       $f0, $f6, $f0
    ctx->pc = 0x47b85cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[6], ctx->f[0]);
    // 0x47b860: 0x0  nop
    ctx->pc = 0x47b860u;
    // NOP
    // 0x47b864: 0x0  nop
    ctx->pc = 0x47b864u;
    // NOP
    // 0x47b868: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x47b868u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x47b86c: 0x46002d02  mul.s       $f20, $f5, $f0
    ctx->pc = 0x47b86cu;
    ctx->f[20] = FPU_MUL_S(ctx->f[5], ctx->f[0]);
label_47b870:
    // 0x47b870: 0x46033834  c.lt.s      $f7, $f3
    ctx->pc = 0x47b870u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[7], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x47b874: 0x0  nop
    ctx->pc = 0x47b874u;
    // NOP
    // 0x47b878: 0x4502000a  bc1fl       . + 4 + (0xA << 2)
    ctx->pc = 0x47B878u;
    {
        const bool branch_taken_0x47b878 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x47b878) {
            ctx->pc = 0x47B87Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47B878u;
            // 0x47b87c: 0x4614a829  min.s       $f0, $f21, $f20 (Delay Slot)
            ctx->f[0] = std::min(ctx->f[21], ctx->f[20]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x47B8A4u;
            goto label_47b8a4;
        }
    }
    ctx->pc = 0x47B880u;
    // 0x47b880: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x47b880u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x47b884: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x47b884u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x47b888: 0x46002041  sub.s       $f1, $f4, $f0
    ctx->pc = 0x47b888u;
    ctx->f[1] = FPU_SUB_S(ctx->f[4], ctx->f[0]);
    // 0x47b88c: 0x46004001  sub.s       $f0, $f8, $f0
    ctx->pc = 0x47b88cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[8], ctx->f[0]);
    // 0x47b890: 0x0  nop
    ctx->pc = 0x47b890u;
    // NOP
    // 0x47b894: 0x0  nop
    ctx->pc = 0x47b894u;
    // NOP
    // 0x47b898: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x47b898u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x47b89c: 0x46002d42  mul.s       $f21, $f5, $f0
    ctx->pc = 0x47b89cu;
    ctx->f[21] = FPU_MUL_S(ctx->f[5], ctx->f[0]);
    // 0x47b8a0: 0x4614a829  min.s       $f0, $f21, $f20
    ctx->pc = 0x47b8a0u;
    ctx->f[0] = std::min(ctx->f[21], ctx->f[20]);
label_47b8a4:
    // 0x47b8a4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x47b8a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x47b8a8: 0xe6200f84  swc1        $f0, 0xF84($s1)
    ctx->pc = 0x47b8a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 3972), bits); }
    // 0x47b8ac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x47b8acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x47b8b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x47b8b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x47b8b4: 0xc7b50038  lwc1        $f21, 0x38($sp)
    ctx->pc = 0x47b8b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x47b8b8: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x47b8b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x47b8bc: 0x3e00008  jr          $ra
    ctx->pc = 0x47B8BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47B8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47B8BCu;
        // 0x47b8c0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47B8BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47B8C4u;
    // 0x47b8c4: 0x0  nop
    ctx->pc = 0x47b8c4u;
    // NOP
}
