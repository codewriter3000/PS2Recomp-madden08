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

// Function: sub_007F38B0
// Address: 0x7f38b0 - 0x7f3920
void sub_007F38B0_0x7f38b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F38B0_0x7f38b0");
#endif

    switch (ctx->pc) {
        case 0x7f38d8u: goto label_7f38d8;
        default: break;
    }

    ctx->pc = 0x7f38b0u;

    // 0x7f38b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7f38b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7f38b4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7f38b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7f38b8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7f38b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f38bc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7f38bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7f38c0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7f38c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f38c4: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x7f38c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f38c8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7f38c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7f38cc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7f38ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f38d0: 0xc1f0e2e  jal         func_7C38B8
    ctx->pc = 0x7F38D0u;
    SET_GPR_U32(ctx, 31, 0x7F38D8u);
    ctx->pc = 0x7F38D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F38D0u;
    // 0x7f38d4: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C38B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C38B8u, 0x7F38D0u, 0x7F38D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F38D8u;
label_7f38d8:
    // 0x7f38d8: 0xc6050004  lwc1        $f5, 0x4($s0)
    ctx->pc = 0x7f38d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x7f38dc: 0xc6040000  lwc1        $f4, 0x0($s0)
    ctx->pc = 0x7f38dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x7f38e0: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x7f38e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7f38e4: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x7f38e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f38e8: 0x46050882  mul.s       $f2, $f1, $f5
    ctx->pc = 0x7f38e8u;
    ctx->f[2] = FPU_MUL_S(ctx->f[1], ctx->f[5]);
    // 0x7f38ec: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7f38ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7f38f0: 0x460400c2  mul.s       $f3, $f0, $f4
    ctx->pc = 0x7f38f0u;
    ctx->f[3] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x7f38f4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7f38f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f38f8: 0x46040842  mul.s       $f1, $f1, $f4
    ctx->pc = 0x7f38f8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x7f38fc: 0x46050002  mul.s       $f0, $f0, $f5
    ctx->pc = 0x7f38fcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
    // 0x7f3900: 0x46031080  add.s       $f2, $f2, $f3
    ctx->pc = 0x7f3900u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
    // 0x7f3904: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x7f3904u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x7f3908: 0xe6220004  swc1        $f2, 0x4($s1)
    ctx->pc = 0x7f3908u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x7f390c: 0xe6210000  swc1        $f1, 0x0($s1)
    ctx->pc = 0x7f390cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x7f3910: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7f3910u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7f3914: 0x3e00008  jr          $ra
    ctx->pc = 0x7F3914u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F3918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3914u;
        // 0x7f3918: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F3914u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F391Cu;
    // 0x7f391c: 0x0  nop
    ctx->pc = 0x7f391cu;
    // NOP
}
