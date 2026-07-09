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

// Function: sub_007D3690
// Address: 0x7d3690 - 0x7d3748
void sub_007D3690_0x7d3690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D3690_0x7d3690");
#endif

    switch (ctx->pc) {
        case 0x7d36ccu: goto label_7d36cc;
        default: break;
    }

    ctx->pc = 0x7d3690u;

    // 0x7d3690: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7d3690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7d3694: 0x63043  sra         $a2, $a2, 1
    ctx->pc = 0x7d3694u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 1));
    // 0x7d3698: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7d3698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7d369c: 0x51043  sra         $v0, $a1, 1
    ctx->pc = 0x7d369cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 5), 1));
    // 0x7d36a0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7d36a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d36a4: 0x73843  sra         $a3, $a3, 1
    ctx->pc = 0x7d36a4u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 1));
    // 0x7d36a8: 0xafa60004  sw          $a2, 0x4($sp)
    ctx->pc = 0x7d36a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 6));
    // 0x7d36ac: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7d36acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d36b0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x7d36b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x7d36b4: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x7d36b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7d36b8: 0xafa70000  sw          $a3, 0x0($sp)
    ctx->pc = 0x7d36b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
    // 0x7d36bc: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x7d36bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x7d36c0: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x7d36c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x7d36c4: 0xc1f0e58  jal         func_7C3960
    ctx->pc = 0x7D36C4u;
    SET_GPR_U32(ctx, 31, 0x7D36CCu);
    ctx->pc = 0x7D36C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D36C4u;
    // 0x7d36c8: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3960u, 0x7D36C4u, 0x7D36CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D36CCu;
label_7d36cc:
    // 0x7d36cc: 0xc7a40028  lwc1        $f4, 0x28($sp)
    ctx->pc = 0x7d36ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x7d36d0: 0xc7a50024  lwc1        $f5, 0x24($sp)
    ctx->pc = 0x7d36d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x7d36d4: 0xc7a10018  lwc1        $f1, 0x18($sp)
    ctx->pc = 0x7d36d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7d36d8: 0xc7a60014  lwc1        $f6, 0x14($sp)
    ctx->pc = 0x7d36d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x7d36dc: 0x460520c2  mul.s       $f3, $f4, $f5
    ctx->pc = 0x7d36dcu;
    ctx->f[3] = FPU_MUL_S(ctx->f[4], ctx->f[5]);
    // 0x7d36e0: 0x46050942  mul.s       $f5, $f1, $f5
    ctx->pc = 0x7d36e0u;
    ctx->f[5] = FPU_MUL_S(ctx->f[1], ctx->f[5]);
    // 0x7d36e4: 0xc7a20010  lwc1        $f2, 0x10($sp)
    ctx->pc = 0x7d36e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7d36e8: 0x46060842  mul.s       $f1, $f1, $f6
    ctx->pc = 0x7d36e8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[6]);
    // 0x7d36ec: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x7d36ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7d36f0: 0x46062102  mul.s       $f4, $f4, $f6
    ctx->pc = 0x7d36f0u;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[6]);
    // 0x7d36f4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x7d36f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7d36f8: 0x460301c2  mul.s       $f7, $f0, $f3
    ctx->pc = 0x7d36f8u;
    ctx->f[7] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x7d36fc: 0x46011242  mul.s       $f9, $f2, $f1
    ctx->pc = 0x7d36fcu;
    ctx->f[9] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x7d3700: 0x46050182  mul.s       $f6, $f0, $f5
    ctx->pc = 0x7d3700u;
    ctx->f[6] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
    // 0x7d3704: 0x46041202  mul.s       $f8, $f2, $f4
    ctx->pc = 0x7d3704u;
    ctx->f[8] = FPU_MUL_S(ctx->f[2], ctx->f[4]);
    // 0x7d3708: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x7d3708u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x7d370c: 0x460310c2  mul.s       $f3, $f2, $f3
    ctx->pc = 0x7d370cu;
    ctx->f[3] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x7d3710: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x7d3710u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x7d3714: 0x46051082  mul.s       $f2, $f2, $f5
    ctx->pc = 0x7d3714u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[5]);
    // 0x7d3718: 0x460118c1  sub.s       $f3, $f3, $f1
    ctx->pc = 0x7d3718u;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[1]);
    // 0x7d371c: 0x46083181  sub.s       $f6, $f6, $f8
    ctx->pc = 0x7d371cu;
    ctx->f[6] = FPU_SUB_S(ctx->f[6], ctx->f[8]);
    // 0x7d3720: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x7d3720u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x7d3724: 0x460939c0  add.s       $f7, $f7, $f9
    ctx->pc = 0x7d3724u;
    ctx->f[7] = FPU_ADD_S(ctx->f[7], ctx->f[9]);
    // 0x7d3728: 0xe6030000  swc1        $f3, 0x0($s0)
    ctx->pc = 0x7d3728u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x7d372c: 0xe6060008  swc1        $f6, 0x8($s0)
    ctx->pc = 0x7d372cu;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x7d3730: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x7d3730u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x7d3734: 0xe607000c  swc1        $f7, 0xC($s0)
    ctx->pc = 0x7d3734u;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x7d3738: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7d3738u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7d373c: 0x3e00008  jr          $ra
    ctx->pc = 0x7D373Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D3740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D373Cu;
        // 0x7d3740: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D373Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D3744u;
    // 0x7d3744: 0x0  nop
    ctx->pc = 0x7d3744u;
    // NOP
}
