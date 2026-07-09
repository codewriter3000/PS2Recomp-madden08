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

// Function: FUN_005df270
// Address: 0x5df270 - 0x5df338
void FUN_005df270_0x5df270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005df270_0x5df270");
#endif

    switch (ctx->pc) {
        case 0x5df294u: goto label_5df294;
        case 0x5df2b0u: goto label_5df2b0;
        case 0x5df2c0u: goto label_5df2c0;
        case 0x5df2ccu: goto label_5df2cc;
        case 0x5df328u: goto label_5df328;
        default: break;
    }

    ctx->pc = 0x5df270u;

    // 0x5df270: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5df270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5df274: 0x3c014296  lui         $at, 0x4296
    ctx->pc = 0x5df274u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17046 << 16));
    // 0x5df278: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5df278u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5df27c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5df27cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5df280: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5df280u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5df284: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5df284u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5df288: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x5df288u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x5df28c: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5DF28Cu;
    SET_GPR_U32(ctx, 31, 0x5DF294u);
    ctx->pc = 0x5DF290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DF28Cu;
    // 0x5df290: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5DF28Cu, 0x5DF294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DF294u;
label_5df294:
    // 0x5df294: 0x54400025  bnel        $v0, $zero, . + 4 + (0x25 << 2)
    ctx->pc = 0x5DF294u;
    {
        const bool branch_taken_0x5df294 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5df294) {
            ctx->pc = 0x5DF298u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DF294u;
            // 0x5df298: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DF32Cu;
            goto label_5df32c;
        }
    }
    ctx->pc = 0x5DF29Cu;
    // 0x5df29c: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x5df29cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x5df2a0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5df2a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5df2a4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5df2a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5df2a8: 0xc1773ce  jal         func_5DCF38
    ctx->pc = 0x5DF2A8u;
    SET_GPR_U32(ctx, 31, 0x5DF2B0u);
    ctx->pc = 0x5DF2ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DF2A8u;
    // 0x5df2ac: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DCF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DCF38u, 0x5DF2A8u, 0x5DF2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DF2B0u;
label_5df2b0:
    // 0x5df2b0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5df2b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5df2b4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5df2b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5df2b8: 0xc176d52  jal         func_5DB548
    ctx->pc = 0x5DF2B8u;
    SET_GPR_U32(ctx, 31, 0x5DF2C0u);
    ctx->pc = 0x5DF2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DF2B8u;
    // 0x5df2bc: 0x2406000d  addiu       $a2, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB548u, 0x5DF2B8u, 0x5DF2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DF2C0u;
label_5df2c0:
    // 0x5df2c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5df2c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5df2c4: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5DF2C4u;
    SET_GPR_U32(ctx, 31, 0x5DF2CCu);
    ctx->pc = 0x5DF2C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DF2C4u;
    // 0x5df2c8: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5DF2C4u, 0x5DF2CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DF2CCu;
label_5df2cc:
    // 0x5df2cc: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5DF2CCu;
    {
        const bool branch_taken_0x5df2cc = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x5DF2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DF2CCu;
        // 0x5df2d0: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5df2cc) {
            ctx->pc = 0x5DF2E8u;
            goto label_5df2e8;
        }
    }
    ctx->pc = 0x5DF2D4u;
    // 0x5df2d4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x5df2d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5df2d8: 0x0  nop
    ctx->pc = 0x5df2d8u;
    // NOP
    // 0x5df2dc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5df2dcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5df2e0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5DF2E0u;
    {
        const bool branch_taken_0x5df2e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5df2e0) {
            ctx->pc = 0x5DF304u;
            goto label_5df304;
        }
    }
    ctx->pc = 0x5DF2E8u;
label_5df2e8:
    // 0x5df2e8: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x5df2e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x5df2ec: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5df2ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5df2f0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5df2f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5df2f4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x5df2f4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5df2f8: 0x0  nop
    ctx->pc = 0x5df2f8u;
    // NOP
    // 0x5df2fc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5df2fcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5df300: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x5df300u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_5df304:
    // 0x5df304: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5df304u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5df308: 0x0  nop
    ctx->pc = 0x5df308u;
    // NOP
    // 0x5df30c: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x5DF30Cu;
    {
        const bool branch_taken_0x5df30c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5DF310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DF30Cu;
        // 0x5df310: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5df30c) {
            ctx->pc = 0x5DF328u;
            goto label_5df328;
        }
    }
    ctx->pc = 0x5DF314u;
    // 0x5df314: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5df314u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5df318: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5df318u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5df31c: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x5df31cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x5df320: 0xc176c34  jal         func_5DB0D0
    ctx->pc = 0x5DF320u;
    SET_GPR_U32(ctx, 31, 0x5DF328u);
    ctx->pc = 0x5DF324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DF320u;
    // 0x5df324: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB0D0u, 0x5DF320u, 0x5DF328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DF328u;
label_5df328:
    // 0x5df328: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5df328u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5df32c:
    // 0x5df32c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5df32cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5df330: 0x3e00008  jr          $ra
    ctx->pc = 0x5DF330u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DF334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DF330u;
        // 0x5df334: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DF330u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DF338u;
}
