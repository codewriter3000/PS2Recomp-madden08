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

// Function: sub_00517C68
// Address: 0x517c68 - 0x517d58
void sub_00517C68_0x517c68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00517C68_0x517c68");
#endif

    switch (ctx->pc) {
        case 0x517c8cu: goto label_517c8c;
        case 0x517ca0u: goto label_517ca0;
        case 0x517cb4u: goto label_517cb4;
        default: break;
    }

    ctx->pc = 0x517c68u;

    // 0x517c68: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x517c68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x517c6c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x517c6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x517c70: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x517c70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x517c74: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x517c74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x517c78: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x517c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x517c7c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x517c7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x517c80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x517c80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x517c84: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x517C84u;
    SET_GPR_U32(ctx, 31, 0x517C8Cu);
    ctx->pc = 0x517C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x517C84u;
    // 0x517c88: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x517C84u, 0x517C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x517C8Cu;
label_517c8c:
    // 0x517c8c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x517C8Cu;
    {
        const bool branch_taken_0x517c8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x517C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x517C8Cu;
        // 0x517c90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x517c8c) {
            ctx->pc = 0x517CA8u;
            goto label_517ca8;
        }
    }
    ctx->pc = 0x517C94u;
    // 0x517c94: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x517c94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x517c98: 0xc145f56  jal         func_517D58
    ctx->pc = 0x517C98u;
    SET_GPR_U32(ctx, 31, 0x517CA0u);
    ctx->pc = 0x517C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x517C98u;
    // 0x517c9c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x517D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x517D58u, 0x517C98u, 0x517CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x517CA0u;
label_517ca0:
    // 0x517ca0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x517CA0u;
    {
        const bool branch_taken_0x517ca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x517CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x517CA0u;
        // 0x517ca4: 0xc6000000  lwc1        $f0, 0x0($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x517ca0) {
            ctx->pc = 0x517CB8u;
            goto label_517cb8;
        }
    }
    ctx->pc = 0x517CA8u;
label_517ca8:
    // 0x517ca8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x517ca8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x517cac: 0xc145fd6  jal         func_517F58
    ctx->pc = 0x517CACu;
    SET_GPR_U32(ctx, 31, 0x517CB4u);
    ctx->pc = 0x517CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x517CACu;
    // 0x517cb0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x517F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x517F58u, 0x517CACu, 0x517CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x517CB4u;
label_517cb4:
    // 0x517cb4: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x517cb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_517cb8:
    // 0x517cb8: 0x3c01c121  lui         $at, 0xC121
    ctx->pc = 0x517cb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49441 << 16));
    // 0x517cbc: 0x342147ae  ori         $at, $at, 0x47AE
    ctx->pc = 0x517cbcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)18350);
    // 0x517cc0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x517cc0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x517cc4: 0x0  nop
    ctx->pc = 0x517cc4u;
    // NOP
    // 0x517cc8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x517cc8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x517ccc: 0x0  nop
    ctx->pc = 0x517cccu;
    // NOP
    // 0x517cd0: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x517CD0u;
    {
        const bool branch_taken_0x517cd0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x517cd0) {
            ctx->pc = 0x517CD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x517CD0u;
            // 0x517cd4: 0xe6010000  swc1        $f1, 0x0($s0) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x517CD8u;
            goto label_517cd8;
        }
    }
    ctx->pc = 0x517CD8u;
label_517cd8:
    // 0x517cd8: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x517cd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x517cdc: 0x3c014121  lui         $at, 0x4121
    ctx->pc = 0x517cdcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16673 << 16));
    // 0x517ce0: 0x342147ae  ori         $at, $at, 0x47AE
    ctx->pc = 0x517ce0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)18350);
    // 0x517ce4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x517ce4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x517ce8: 0x0  nop
    ctx->pc = 0x517ce8u;
    // NOP
    // 0x517cec: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x517cecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x517cf0: 0x0  nop
    ctx->pc = 0x517cf0u;
    // NOP
    // 0x517cf4: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x517CF4u;
    {
        const bool branch_taken_0x517cf4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x517cf4) {
            ctx->pc = 0x517CF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x517CF4u;
            // 0x517cf8: 0xe6010000  swc1        $f1, 0x0($s0) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x517CFCu;
            goto label_517cfc;
        }
    }
    ctx->pc = 0x517CFCu;
label_517cfc:
    // 0x517cfc: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x517cfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x517d00: 0x3c01c270  lui         $at, 0xC270
    ctx->pc = 0x517d00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49776 << 16));
    // 0x517d04: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x517d04u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x517d08: 0x0  nop
    ctx->pc = 0x517d08u;
    // NOP
    // 0x517d0c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x517d0cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x517d10: 0x0  nop
    ctx->pc = 0x517d10u;
    // NOP
    // 0x517d14: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x517D14u;
    {
        const bool branch_taken_0x517d14 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x517d14) {
            ctx->pc = 0x517D18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x517D14u;
            // 0x517d18: 0xe6010004  swc1        $f1, 0x4($s0) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x517D1Cu;
            goto label_517d1c;
        }
    }
    ctx->pc = 0x517D1Cu;
label_517d1c:
    // 0x517d1c: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x517d1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x517d20: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x517d20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x517d24: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x517d24u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x517d28: 0x0  nop
    ctx->pc = 0x517d28u;
    // NOP
    // 0x517d2c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x517d2cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x517d30: 0x0  nop
    ctx->pc = 0x517d30u;
    // NOP
    // 0x517d34: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x517D34u;
    {
        const bool branch_taken_0x517d34 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x517d34) {
            ctx->pc = 0x517D38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x517D34u;
            // 0x517d38: 0xe6010004  swc1        $f1, 0x4($s0) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x517D3Cu;
            goto label_517d3c;
        }
    }
    ctx->pc = 0x517D3Cu;
label_517d3c:
    // 0x517d3c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x517d3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x517d40: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x517d40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x517d44: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x517d44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x517d48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x517d48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x517d4c: 0x3e00008  jr          $ra
    ctx->pc = 0x517D4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x517D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x517D4Cu;
        // 0x517d50: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x517D4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x517D54u;
    // 0x517d54: 0x0  nop
    ctx->pc = 0x517d54u;
    // NOP
}
