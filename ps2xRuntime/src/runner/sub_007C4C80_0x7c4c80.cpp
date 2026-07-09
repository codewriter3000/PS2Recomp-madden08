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

// Function: sub_007C4C80
// Address: 0x7c4c80 - 0x7c4d68
void sub_007C4C80_0x7c4c80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C4C80_0x7c4c80");
#endif

    switch (ctx->pc) {
        case 0x7c4d20u: goto label_7c4d20;
        case 0x7c4d30u: goto label_7c4d30;
        case 0x7c4d40u: goto label_7c4d40;
        default: break;
    }

    ctx->pc = 0x7c4c80u;

    // 0x7c4c80: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7c4c80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7c4c84: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7c4c84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7c4c88: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x7c4c88u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x7c4c8c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7c4c8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7c4c90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c4c90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c4c94: 0xe7b70038  swc1        $f23, 0x38($sp)
    ctx->pc = 0x7c4c94u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x7c4c98: 0xe7b50028  swc1        $f21, 0x28($sp)
    ctx->pc = 0x7c4c98u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x7c4c9c: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x7c4c9cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x7c4ca0: 0xe7b60030  swc1        $f22, 0x30($sp)
    ctx->pc = 0x7c4ca0u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x7c4ca4: 0xc4b60004  lwc1        $f22, 0x4($a1)
    ctx->pc = 0x7c4ca4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x7c4ca8: 0x4616b002  mul.s       $f0, $f22, $f22
    ctx->pc = 0x7c4ca8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[22], ctx->f[22]);
    // 0x7c4cac: 0x46006834  c.lt.s      $f13, $f0
    ctx->pc = 0x7c4cacu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[13], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7c4cb0: 0x0  nop
    ctx->pc = 0x7c4cb0u;
    // NOP
    // 0x7c4cb4: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x7C4CB4u;
    {
        const bool branch_taken_0x7c4cb4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7C4CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C4CB4u;
        // 0x7c4cb8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c4cb4) {
            ctx->pc = 0x7C4CC0u;
            goto label_7c4cc0;
        }
    }
    ctx->pc = 0x7C4CBCu;
    // 0x7c4cbc: 0x46006806  mov.s       $f0, $f13
    ctx->pc = 0x7c4cbcu;
    ctx->f[0] = FPU_MOV_S(ctx->f[13]);
label_7c4cc0:
    // 0x7c4cc0: 0x46006801  sub.s       $f0, $f13, $f0
    ctx->pc = 0x7c4cc0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[13], ctx->f[0]);
    // 0x7c4cc4: 0xc78180bc  lwc1        $f1, -0x7F44($gp)
    ctx->pc = 0x7c4cc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934716)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7c4cc8: 0x46000544  c1          0x544
    ctx->pc = 0x7c4cc8u;
    ctx->f[21] = FPU_SQRT_S(ctx->f[0]);
    // 0x7c4ccc: 0x46150834  c.lt.s      $f1, $f21
    ctx->pc = 0x7c4cccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7c4cd0: 0x0  nop
    ctx->pc = 0x7c4cd0u;
    // NOP
    // 0x7c4cd4: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x7C4CD4u;
    {
        const bool branch_taken_0x7c4cd4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7C4CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C4CD4u;
        // 0x7c4cd8: 0xc4a00024  lwc1        $f0, 0x24($a1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c4cd4) {
            ctx->pc = 0x7C4D08u;
            goto label_7c4d08;
        }
    }
    ctx->pc = 0x7C4CDCu;
    // 0x7c4cdc: 0x46156843  div.s       $f1, $f13, $f21
    ctx->pc = 0x7c4cdcu;
    if (ctx->f[21] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[13] * 0.0f); } else ctx->f[1] = ctx->f[13] / ctx->f[21];
    // 0x7c4ce0: 0xc4a20008  lwc1        $f2, 0x8($a1)
    ctx->pc = 0x7c4ce0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7c4ce4: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x7c4ce4u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x7c4ce8: 0xc4a30000  lwc1        $f3, 0x0($a1)
    ctx->pc = 0x7c4ce8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x7c4cec: 0x46001087  neg.s       $f2, $f2
    ctx->pc = 0x7c4cecu;
    ctx->f[2] = FPU_NEG_S(ctx->f[2]);
    // 0x7c4cf0: 0xc4a40014  lwc1        $f4, 0x14($a1)
    ctx->pc = 0x7c4cf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x7c4cf4: 0x46011dc2  mul.s       $f23, $f3, $f1
    ctx->pc = 0x7c4cf4u;
    ctx->f[23] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x7c4cf8: 0x46010302  mul.s       $f12, $f0, $f1
    ctx->pc = 0x7c4cf8u;
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x7c4cfc: 0x46012342  mul.s       $f13, $f4, $f1
    ctx->pc = 0x7c4cfcu;
    ctx->f[13] = FPU_MUL_S(ctx->f[4], ctx->f[1]);
    // 0x7c4d00: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7C4D00u;
    {
        const bool branch_taken_0x7c4d00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C4D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C4D00u;
        // 0x7c4d04: 0x46011502  mul.s       $f20, $f2, $f1 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c4d00) {
            ctx->pc = 0x7C4D18u;
            goto label_7c4d18;
        }
    }
    ctx->pc = 0x7C4D08u;
label_7c4d08:
    // 0x7c4d08: 0x46006dc6  mov.s       $f23, $f13
    ctx->pc = 0x7c4d08u;
    ctx->f[23] = FPU_MOV_S(ctx->f[13]);
    // 0x7c4d0c: 0xc4ad0014  lwc1        $f13, 0x14($a1)
    ctx->pc = 0x7c4d0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x7c4d10: 0x46000307  neg.s       $f12, $f0
    ctx->pc = 0x7c4d10u;
    ctx->f[12] = FPU_NEG_S(ctx->f[0]);
    // 0x7c4d14: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x7c4d14u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_7c4d18:
    // 0x7c4d18: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x7C4D18u;
    SET_GPR_U32(ctx, 31, 0x7C4D20u);
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x7C4D18u, 0x7C4D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C4D20u;
label_7c4d20:
    // 0x7c4d20: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x7c4d20u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x7c4d24: 0x4600bb46  mov.s       $f13, $f23
    ctx->pc = 0x7c4d24u;
    ctx->f[13] = FPU_MOV_S(ctx->f[23]);
    // 0x7c4d28: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x7C4D28u;
    SET_GPR_U32(ctx, 31, 0x7C4D30u);
    ctx->pc = 0x7C4D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C4D28u;
    // 0x7c4d2c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x7C4D28u, 0x7C4D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C4D30u;
label_7c4d30:
    // 0x7c4d30: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x7c4d30u;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x7c4d34: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x7c4d34u;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x7c4d38: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x7C4D38u;
    SET_GPR_U32(ctx, 31, 0x7C4D40u);
    ctx->pc = 0x7C4D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C4D38u;
    // 0x7c4d3c: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x7C4D38u, 0x7C4D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C4D40u;
label_7c4d40:
    // 0x7c4d40: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x7c4d40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x7c4d44: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7c4d44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7c4d48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c4d48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c4d4c: 0xc7b70038  lwc1        $f23, 0x38($sp)
    ctx->pc = 0x7c4d4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x7c4d50: 0xc7b60030  lwc1        $f22, 0x30($sp)
    ctx->pc = 0x7c4d50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x7c4d54: 0xc7b50028  lwc1        $f21, 0x28($sp)
    ctx->pc = 0x7c4d54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x7c4d58: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x7c4d58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7c4d5c: 0x3e00008  jr          $ra
    ctx->pc = 0x7C4D5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C4D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C4D5Cu;
        // 0x7c4d60: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C4D5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C4D64u;
    // 0x7c4d64: 0x0  nop
    ctx->pc = 0x7c4d64u;
    // NOP
}
