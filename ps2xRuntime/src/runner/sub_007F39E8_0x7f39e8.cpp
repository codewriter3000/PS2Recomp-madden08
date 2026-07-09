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

// Function: sub_007F39E8
// Address: 0x7f39e8 - 0x7f3ab0
void sub_007F39E8_0x7f39e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F39E8_0x7f39e8");
#endif

    switch (ctx->pc) {
        case 0x7f3a20u: goto label_7f3a20;
        default: break;
    }

    ctx->pc = 0x7f39e8u;

    // 0x7f39e8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7f39e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7f39ec: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7f39ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7f39f0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7f39f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7f39f4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7f39f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f39f8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7f39f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f39fc: 0xafa60028  sw          $a2, 0x28($sp)
    ctx->pc = 0x7f39fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 6));
    // 0x7f3a00: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x7f3a00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x7f3a04: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x7f3a04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x7f3a08: 0xafa80020  sw          $t0, 0x20($sp)
    ctx->pc = 0x7f3a08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 8));
    // 0x7f3a0c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7f3a0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f3a10: 0xafa70024  sw          $a3, 0x24($sp)
    ctx->pc = 0x7f3a10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 7));
    // 0x7f3a14: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x7f3a14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7f3a18: 0xc1f0e58  jal         func_7C3960
    ctx->pc = 0x7F3A18u;
    SET_GPR_U32(ctx, 31, 0x7F3A20u);
    ctx->pc = 0x7F3A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F3A18u;
    // 0x7f3a1c: 0xafa0002c  sw          $zero, 0x2C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3960u, 0x7F3A18u, 0x7F3A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F3A20u;
label_7f3a20:
    // 0x7f3a20: 0xc6020008  lwc1        $f2, 0x8($s0)
    ctx->pc = 0x7f3a20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7f3a24: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x7f3a24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7f3a28: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x7f3a28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f3a2c: 0xc7a40000  lwc1        $f4, 0x0($sp)
    ctx->pc = 0x7f3a2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x7f3a30: 0x460201c2  mul.s       $f7, $f0, $f2
    ctx->pc = 0x7f3a30u;
    ctx->f[7] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x7f3a34: 0xc6090000  lwc1        $f9, 0x0($s0)
    ctx->pc = 0x7f3a34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x7f3a38: 0x460120c2  mul.s       $f3, $f4, $f1
    ctx->pc = 0x7f3a38u;
    ctx->f[3] = FPU_MUL_S(ctx->f[4], ctx->f[1]);
    // 0x7f3a3c: 0xc7a60014  lwc1        $f6, 0x14($sp)
    ctx->pc = 0x7f3a3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x7f3a40: 0xc7a80004  lwc1        $f8, 0x4($sp)
    ctx->pc = 0x7f3a40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x7f3a44: 0x46022102  mul.s       $f4, $f4, $f2
    ctx->pc = 0x7f3a44u;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[2]);
    // 0x7f3a48: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x7f3a48u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x7f3a4c: 0xc7a50018  lwc1        $f5, 0x18($sp)
    ctx->pc = 0x7f3a4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x7f3a50: 0x460718c0  add.s       $f3, $f3, $f7
    ctx->pc = 0x7f3a50u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[7]);
    // 0x7f3a54: 0xc7a20008  lwc1        $f2, 0x8($sp)
    ctx->pc = 0x7f3a54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7f3a58: 0x46093042  mul.s       $f1, $f6, $f9
    ctx->pc = 0x7f3a58u;
    ctx->f[1] = FPU_MUL_S(ctx->f[6], ctx->f[9]);
    // 0x7f3a5c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7f3a5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7f3a60: 0x46040001  sub.s       $f0, $f0, $f4
    ctx->pc = 0x7f3a60u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
    // 0x7f3a64: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x7f3a64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7f3a68: 0x460341c2  mul.s       $f7, $f8, $f3
    ctx->pc = 0x7f3a68u;
    ctx->f[7] = FPU_MUL_S(ctx->f[8], ctx->f[3]);
    // 0x7f3a6c: 0x46033182  mul.s       $f6, $f6, $f3
    ctx->pc = 0x7f3a6cu;
    ctx->f[6] = FPU_MUL_S(ctx->f[6], ctx->f[3]);
    // 0x7f3a70: 0x460028c2  mul.s       $f3, $f5, $f0
    ctx->pc = 0x7f3a70u;
    ctx->f[3] = FPU_MUL_S(ctx->f[5], ctx->f[0]);
    // 0x7f3a74: 0x46070840  add.s       $f1, $f1, $f7
    ctx->pc = 0x7f3a74u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[7]);
    // 0x7f3a78: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x7f3a78u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x7f3a7c: 0x46094202  mul.s       $f8, $f8, $f9
    ctx->pc = 0x7f3a7cu;
    ctx->f[8] = FPU_MUL_S(ctx->f[8], ctx->f[9]);
    // 0x7f3a80: 0x46011082  mul.s       $f2, $f2, $f1
    ctx->pc = 0x7f3a80u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x7f3a84: 0x46012942  mul.s       $f5, $f5, $f1
    ctx->pc = 0x7f3a84u;
    ctx->f[5] = FPU_MUL_S(ctx->f[5], ctx->f[1]);
    // 0x7f3a88: 0x46083181  sub.s       $f6, $f6, $f8
    ctx->pc = 0x7f3a88u;
    ctx->f[6] = FPU_SUB_S(ctx->f[6], ctx->f[8]);
    // 0x7f3a8c: 0x46031080  add.s       $f2, $f2, $f3
    ctx->pc = 0x7f3a8cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
    // 0x7f3a90: 0x46002941  sub.s       $f5, $f5, $f0
    ctx->pc = 0x7f3a90u;
    ctx->f[5] = FPU_SUB_S(ctx->f[5], ctx->f[0]);
    // 0x7f3a94: 0xe6260008  swc1        $f6, 0x8($s1)
    ctx->pc = 0x7f3a94u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x7f3a98: 0xe6220004  swc1        $f2, 0x4($s1)
    ctx->pc = 0x7f3a98u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x7f3a9c: 0xe6250000  swc1        $f5, 0x0($s1)
    ctx->pc = 0x7f3a9cu;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x7f3aa0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7f3aa0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7f3aa4: 0x3e00008  jr          $ra
    ctx->pc = 0x7F3AA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F3AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3AA4u;
        // 0x7f3aa8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F3AA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F3AACu;
    // 0x7f3aac: 0x0  nop
    ctx->pc = 0x7f3aacu;
    // NOP
}
