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

// Function: FUN_007c2c38
// Address: 0x7c2c38 - 0x7c2cb8
void FUN_007c2c38_0x7c2c38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c2c38_0x7c2c38");
#endif

    switch (ctx->pc) {
        case 0x7c2c50u: goto label_7c2c50;
        case 0x7c2c8cu: goto label_7c2c8c;
        case 0x7c2ca4u: goto label_7c2ca4;
        default: break;
    }

    ctx->pc = 0x7c2c38u;

    // 0x7c2c38: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7c2c38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7c2c3c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7c2c3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7c2c40: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x7c2c40u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x7c2c44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c2c44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c2c48: 0xc1f0b00  jal         func_7C2C00
    ctx->pc = 0x7C2C48u;
    SET_GPR_U32(ctx, 31, 0x7C2C50u);
    ctx->pc = 0x7C2C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C2C48u;
    // 0x7c2c4c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2C00u, 0x7C2C48u, 0x7C2C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C2C50u;
label_7c2c50:
    // 0x7c2c50: 0x6000005  bltz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7C2C50u;
    {
        const bool branch_taken_0x7c2c50 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x7C2C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C2C50u;
        // 0x7c2c54: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c2c50) {
            ctx->pc = 0x7C2C68u;
            goto label_7c2c68;
        }
    }
    ctx->pc = 0x7C2C58u;
    // 0x7c2c58: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x7c2c58u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7c2c5c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7c2c5cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7c2c60: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x7C2C60u;
    {
        const bool branch_taken_0x7c2c60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C2C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C2C60u;
        // 0x7c2c64: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c2c60) {
            ctx->pc = 0x7C2C84u;
            goto label_7c2c84;
        }
    }
    ctx->pc = 0x7C2C68u;
label_7c2c68:
    // 0x7c2c68: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x7c2c68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x7c2c6c: 0x101842  srl         $v1, $s0, 1
    ctx->pc = 0x7c2c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
    // 0x7c2c70: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x7c2c70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x7c2c74: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x7c2c74u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7c2c78: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7c2c78u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7c2c7c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x7c2c7cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x7c2c80: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x7c2c80u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_7c2c84:
    // 0x7c2c84: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x7C2C84u;
    SET_GPR_U32(ctx, 31, 0x7C2C8Cu);
    ctx->pc = 0x7C2C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C2C84u;
    // 0x7c2c88: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x7C2C84u, 0x7C2C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C2C8Cu;
label_7c2c8c:
    // 0x7c2c8c: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x7c2c8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x7c2c90: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x7C2C90u;
    {
        const bool branch_taken_0x7c2c90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7c2c90) {
            ctx->pc = 0x7C2C9Cu;
            goto label_7c2c9c;
        }
    }
    ctx->pc = 0x7C2C98u;
    // 0x7c2c98: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x7c2c98u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_7c2c9c:
    // 0x7c2c9c: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x7C2C9Cu;
    SET_GPR_U32(ctx, 31, 0x7C2CA4u);
    ctx->pc = 0x7C2CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C2C9Cu;
    // 0x7c2ca0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x7C2C9Cu, 0x7C2CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C2CA4u;
label_7c2ca4:
    // 0x7c2ca4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7c2ca4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7c2ca8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c2ca8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c2cac: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x7c2cacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7c2cb0: 0x3e00008  jr          $ra
    ctx->pc = 0x7C2CB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C2CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C2CB0u;
        // 0x7c2cb4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C2CB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C2CB8u;
}
