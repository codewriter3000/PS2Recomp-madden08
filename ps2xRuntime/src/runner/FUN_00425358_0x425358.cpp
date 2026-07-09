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

// Function: FUN_00425358
// Address: 0x425358 - 0x4253f8
void FUN_00425358_0x425358(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00425358_0x425358");
#endif

    switch (ctx->pc) {
        case 0x425390u: goto label_425390;
        case 0x4253b8u: goto label_4253b8;
        case 0x4253c4u: goto label_4253c4;
        case 0x4253d0u: goto label_4253d0;
        default: break;
    }

    ctx->pc = 0x425358u;

    // 0x425358: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x425358u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x42535c: 0xe7b60040  swc1        $f22, 0x40($sp)
    ctx->pc = 0x42535cu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x425360: 0xe7b50038  swc1        $f21, 0x38($sp)
    ctx->pc = 0x425360u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x425364: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x425364u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x425368: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x425368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x42536c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x42536cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x425370: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x425370u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x425374: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x425374u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x425378: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x425378u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x42537c: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x42537cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x425380: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x425380u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x425384: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x425384u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x425388: 0x3c01c2c8  lui         $at, 0xC2C8
    ctx->pc = 0x425388u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49864 << 16));
    // 0x42538c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x42538cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_425390:
    // 0x425390: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x425390u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x425394: 0x0  nop
    ctx->pc = 0x425394u;
    // NOP
    // 0x425398: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x425398u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x42539c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x42539cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4253a0: 0xe7b60000  swc1        $f22, 0x0($sp)
    ctx->pc = 0x4253a0u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x4253a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4253a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4253a8: 0x46150002  mul.s       $f0, $f0, $f21
    ctx->pc = 0x4253a8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    // 0x4253ac: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x4253acu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x4253b0: 0xc10d40c  jal         func_435030
    ctx->pc = 0x4253B0u;
    SET_GPR_U32(ctx, 31, 0x4253B8u);
    ctx->pc = 0x4253B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4253B0u;
    // 0x4253b4: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x435030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x435030u, 0x4253B0u, 0x4253B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4253B8u;
label_4253b8:
    // 0x4253b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4253b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4253bc: 0xc10d41e  jal         func_435078
    ctx->pc = 0x4253BCu;
    SET_GPR_U32(ctx, 31, 0x4253C4u);
    ctx->pc = 0x4253C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4253BCu;
    // 0x4253c0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x435078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x435078u, 0x4253BCu, 0x4253C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4253C4u;
label_4253c4:
    // 0x4253c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4253c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4253c8: 0xc10d3f6  jal         func_434FD8
    ctx->pc = 0x4253C8u;
    SET_GPR_U32(ctx, 31, 0x4253D0u);
    ctx->pc = 0x4253CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4253C8u;
    // 0x4253cc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x434FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x434FD8u, 0x4253C8u, 0x4253D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4253D0u;
label_4253d0:
    // 0x4253d0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x4253d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x4253d4: 0x2a020007  slti        $v0, $s0, 0x7
    ctx->pc = 0x4253d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x4253d8: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x4253D8u;
    {
        const bool branch_taken_0x4253d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4253DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4253D8u;
        // 0x4253dc: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4253d8) {
            ctx->pc = 0x425390u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_425390;
        }
    }
    ctx->pc = 0x4253E0u;
    // 0x4253e0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4253e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4253e4: 0xc7b60040  lwc1        $f22, 0x40($sp)
    ctx->pc = 0x4253e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x4253e8: 0xc7b50038  lwc1        $f21, 0x38($sp)
    ctx->pc = 0x4253e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4253ec: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x4253ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4253f0: 0x3e00008  jr          $ra
    ctx->pc = 0x4253F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4253F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4253F0u;
        // 0x4253f4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4253F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4253F8u;
}
