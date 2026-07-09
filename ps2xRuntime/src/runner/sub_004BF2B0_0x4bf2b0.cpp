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

// Function: sub_004BF2B0
// Address: 0x4bf2b0 - 0x4bf358
void sub_004BF2B0_0x4bf2b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004BF2B0_0x4bf2b0");
#endif

    switch (ctx->pc) {
        case 0x4bf2e0u: goto label_4bf2e0;
        case 0x4bf2e8u: goto label_4bf2e8;
        case 0x4bf314u: goto label_4bf314;
        case 0x4bf32cu: goto label_4bf32c;
        case 0x4bf33cu: goto label_4bf33c;
        default: break;
    }

    ctx->pc = 0x4bf2b0u;

    // 0x4bf2b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4bf2b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4bf2b4: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x4bf2b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bf2b8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4bf2b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4bf2bc: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x4bf2bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bf2c0: 0xe7b50038  swc1        $f21, 0x38($sp)
    ctx->pc = 0x4bf2c0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x4bf2c4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x4bf2c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bf2c8: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x4bf2c8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x4bf2cc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4bf2ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bf2d0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4bf2d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4bf2d4: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x4bf2d4u;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x4bf2d8: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4BF2D8u;
    SET_GPR_U32(ctx, 31, 0x4BF2E0u);
    ctx->pc = 0x4BF2DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BF2D8u;
    // 0x4bf2dc: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4BF2D8u, 0x4BF2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BF2E0u;
label_4bf2e0:
    // 0x4bf2e0: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x4BF2E0u;
    SET_GPR_U32(ctx, 31, 0x4BF2E8u);
    ctx->pc = 0x4BF2E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BF2E0u;
    // 0x4bf2e4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4BF2E0u, 0x4BF2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BF2E8u;
label_4bf2e8:
    // 0x4bf2e8: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x4bf2e8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x4bf2ec: 0x3c0133d6  lui         $at, 0x33D6
    ctx->pc = 0x4bf2ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13270 << 16));
    // 0x4bf2f0: 0x3421bf95  ori         $at, $at, 0xBF95
    ctx->pc = 0x4bf2f0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49045);
    // 0x4bf2f4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4bf2f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4bf2f8: 0x0  nop
    ctx->pc = 0x4bf2f8u;
    // NOP
    // 0x4bf2fc: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4bf2fcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4bf300: 0x0  nop
    ctx->pc = 0x4bf300u;
    // NOP
    // 0x4bf304: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x4BF304u;
    {
        const bool branch_taken_0x4bf304 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4BF308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BF304u;
        // 0x4bf308: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bf304) {
            ctx->pc = 0x4BF33Cu;
            goto label_4bf33c;
        }
    }
    ctx->pc = 0x4BF30Cu;
    // 0x4bf30c: 0xc1fcdac  jal         func_7F36B0
    ctx->pc = 0x4BF30Cu;
    SET_GPR_U32(ctx, 31, 0x4BF314u);
    ctx->pc = 0x4BF310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BF30Cu;
    // 0x4bf310: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F36B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F36B0u, 0x4BF30Cu, 0x4BF314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BF314u;
label_4bf314:
    // 0x4bf314: 0x0  nop
    ctx->pc = 0x4bf314u;
    // NOP
    // 0x4bf318: 0x0  nop
    ctx->pc = 0x4bf318u;
    // NOP
    // 0x4bf31c: 0x4614ab03  div.s       $f12, $f21, $f20
    ctx->pc = 0x4bf31cu;
    if (ctx->f[20] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[21] * 0.0f); } else ctx->f[12] = ctx->f[21] / ctx->f[20];
    // 0x4bf320: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4bf320u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bf324: 0xc1fcdd6  jal         func_7F3758
    ctx->pc = 0x4BF324u;
    SET_GPR_U32(ctx, 31, 0x4BF32Cu);
    ctx->pc = 0x4BF328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BF324u;
    // 0x4bf328: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3758u, 0x4BF324u, 0x4BF32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BF32Cu;
label_4bf32c:
    // 0x4bf32c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4bf32cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bf330: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4bf330u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bf334: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x4BF334u;
    SET_GPR_U32(ctx, 31, 0x4BF33Cu);
    ctx->pc = 0x4BF338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BF334u;
    // 0x4bf338: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x4BF334u, 0x4BF33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BF33Cu;
label_4bf33c:
    // 0x4bf33c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4bf33cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4bf340: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4bf340u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4bf344: 0xc7b50038  lwc1        $f21, 0x38($sp)
    ctx->pc = 0x4bf344u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4bf348: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x4bf348u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4bf34c: 0x3e00008  jr          $ra
    ctx->pc = 0x4BF34Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BF350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BF34Cu;
        // 0x4bf350: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BF34Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BF354u;
    // 0x4bf354: 0x0  nop
    ctx->pc = 0x4bf354u;
    // NOP
}
