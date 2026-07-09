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

// Function: FUN_00715c78
// Address: 0x715c78 - 0x715d38
void FUN_00715c78_0x715c78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00715c78_0x715c78");
#endif

    switch (ctx->pc) {
        case 0x715cb4u: goto label_715cb4;
        case 0x715cbcu: goto label_715cbc;
        default: break;
    }

    ctx->pc = 0x715c78u;

    // 0x715c78: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x715c78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x715c7c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x715c7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x715c80: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x715c80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x715c84: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x715c84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x715c88: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x715c88u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x715c8c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x715c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x715c90: 0x10600024  beqz        $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x715C90u;
    {
        const bool branch_taken_0x715c90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x715C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715C90u;
        // 0x715c94: 0x30c200ff  andi        $v0, $a2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x715c90) {
            ctx->pc = 0x715D24u;
            goto label_715d24;
        }
    }
    ctx->pc = 0x715C98u;
    // 0x715c98: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x715c98u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x715c9c: 0x0  nop
    ctx->pc = 0x715c9cu;
    // NOP
    // 0x715ca0: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x715ca0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x715ca4: 0x10a0001a  beqz        $a1, . + 4 + (0x1A << 2)
    ctx->pc = 0x715CA4u;
    {
        const bool branch_taken_0x715ca4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x715CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715CA4u;
        // 0x715ca8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x715ca4) {
            ctx->pc = 0x715D10u;
            goto label_715d10;
        }
    }
    ctx->pc = 0x715CACu;
    // 0x715cac: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x715CACu;
    SET_GPR_U32(ctx, 31, 0x715CB4u);
    ctx->pc = 0x715CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x715CACu;
    // 0x715cb0: 0x26060008  addiu       $a2, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x715CACu, 0x715CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x715CB4u;
label_715cb4:
    // 0x715cb4: 0xc1fcd76  jal         func_7F35D8
    ctx->pc = 0x715CB4u;
    SET_GPR_U32(ctx, 31, 0x715CBCu);
    ctx->pc = 0x715CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x715CB4u;
    // 0x715cb8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35D8u, 0x715CB4u, 0x715CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x715CBCu;
label_715cbc:
    // 0x715cbc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x715cbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x715cc0: 0xc4820000  lwc1        $f2, 0x0($a0)
    ctx->pc = 0x715cc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x715cc4: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x715cc4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x715cc8: 0x0  nop
    ctx->pc = 0x715cc8u;
    // NOP
    // 0x715ccc: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x715CCCu;
    {
        const bool branch_taken_0x715ccc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x715ccc) {
            ctx->pc = 0x715D04u;
            goto label_715d04;
        }
    }
    ctx->pc = 0x715CD4u;
    // 0x715cd4: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x715cd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x715cd8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x715cd8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x715cdc: 0x0  nop
    ctx->pc = 0x715cdcu;
    // NOP
    // 0x715ce0: 0x4502000c  bc1fl       . + 4 + (0xC << 2)
    ctx->pc = 0x715CE0u;
    {
        const bool branch_taken_0x715ce0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x715ce0) {
            ctx->pc = 0x715CE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x715CE0u;
            // 0x715ce4: 0xc480000c  lwc1        $f0, 0xC($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x715D14u;
            goto label_715d14;
        }
    }
    ctx->pc = 0x715CE8u;
    // 0x715ce8: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x715ce8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x715cec: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x715cecu;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x715cf0: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x715cf0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x715cf4: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x715cf4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x715cf8: 0x46010503  div.s       $f20, $f0, $f1
    ctx->pc = 0x715cf8u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[20] = ctx->f[0] / ctx->f[1];
    // 0x715cfc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x715CFCu;
    {
        const bool branch_taken_0x715cfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x715D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715CFCu;
        // 0x715d00: 0xc480000c  lwc1        $f0, 0xC($a0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x715cfc) {
            ctx->pc = 0x715D14u;
            goto label_715d14;
        }
    }
    ctx->pc = 0x715D04u;
label_715d04:
    // 0x715d04: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x715d04u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x715d08: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x715D08u;
    {
        const bool branch_taken_0x715d08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x715d08) {
            ctx->pc = 0x715D18u;
            goto label_715d18;
        }
    }
    ctx->pc = 0x715D10u;
label_715d10:
    // 0x715d10: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x715d10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_715d14:
    // 0x715d14: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x715d14u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_715d18:
    // 0x715d18: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x715d18u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x715d1c: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x715d1cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x715d20: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x715d20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_715d24:
    // 0x715d24: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x715d24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x715d28: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x715d28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x715d2c: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x715d2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x715d30: 0x3e00008  jr          $ra
    ctx->pc = 0x715D30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x715D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715D30u;
        // 0x715d34: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x715D30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x715D38u;
}
