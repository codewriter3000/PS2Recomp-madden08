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

// Function: sub_00791F60
// Address: 0x791f60 - 0x791fd8
void sub_00791F60_0x791f60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00791F60_0x791f60");
#endif

    switch (ctx->pc) {
        case 0x791fb0u: goto label_791fb0;
        case 0x791fbcu: goto label_791fbc;
        default: break;
    }

    ctx->pc = 0x791f60u;

    // 0x791f60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x791f60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x791f64: 0x3c013c8e  lui         $at, 0x3C8E
    ctx->pc = 0x791f64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15502 << 16));
    // 0x791f68: 0x3421fa36  ori         $at, $at, 0xFA36
    ctx->pc = 0x791f68u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)64054);
    // 0x791f6c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x791f6cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x791f70: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x791f70u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x791f74: 0x46006b42  mul.s       $f13, $f13, $f0
    ctx->pc = 0x791f74u;
    ctx->f[13] = FPU_MUL_S(ctx->f[13], ctx->f[0]);
    // 0x791f78: 0x3c013fc9  lui         $at, 0x3FC9
    ctx->pc = 0x791f78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16329 << 16));
    // 0x791f7c: 0x34210fdb  ori         $at, $at, 0xFDB
    ctx->pc = 0x791f7cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4059);
    // 0x791f80: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x791f80u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x791f84: 0x46007502  mul.s       $f20, $f14, $f0
    ctx->pc = 0x791f84u;
    ctx->f[20] = FPU_MUL_S(ctx->f[14], ctx->f[0]);
    // 0x791f88: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x791f88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x791f8c: 0x46006302  mul.s       $f12, $f12, $f0
    ctx->pc = 0x791f8cu;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x791f90: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x791f90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x791f94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x791f94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x791f98: 0x460da501  sub.s       $f20, $f20, $f13
    ctx->pc = 0x791f98u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[13]);
    // 0x791f9c: 0x460d6301  sub.s       $f12, $f12, $f13
    ctx->pc = 0x791f9cu;
    ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[13]);
    // 0x791fa0: 0x460ca503  div.s       $f20, $f20, $f12
    ctx->pc = 0x791fa0u;
    if (ctx->f[12] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = copysignf(INFINITY, ctx->f[20] * 0.0f); } else ctx->f[20] = ctx->f[20] / ctx->f[12];
    // 0x791fa4: 0x4601a502  mul.s       $f20, $f20, $f1
    ctx->pc = 0x791fa4u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x791fa8: 0xc1e4d20  jal         func_793480
    ctx->pc = 0x791FA8u;
    SET_GPR_U32(ctx, 31, 0x791FB0u);
    ctx->pc = 0x791FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x791FA8u;
    // 0x791fac: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x793480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x793480u, 0x791FA8u, 0x791FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x791FB0u;
label_791fb0:
    // 0x791fb0: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x791fb0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x791fb4: 0xc1e4cec  jal         func_7933B0
    ctx->pc = 0x791FB4u;
    SET_GPR_U32(ctx, 31, 0x791FBCu);
    ctx->pc = 0x791FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x791FB4u;
    // 0x791fb8: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7933B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7933B0u, 0x791FB4u, 0x791FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x791FBCu;
label_791fbc:
    // 0x791fbc: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x791fbcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x791fc0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x791fc0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x791fc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x791fc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x791fc8: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x791fc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x791fcc: 0x3e00008  jr          $ra
    ctx->pc = 0x791FCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x791FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x791FCCu;
        // 0x791fd0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x791FCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x791FD4u;
    // 0x791fd4: 0x0  nop
    ctx->pc = 0x791fd4u;
    // NOP
}
