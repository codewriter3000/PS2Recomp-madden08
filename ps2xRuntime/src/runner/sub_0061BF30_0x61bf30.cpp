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

// Function: sub_0061BF30
// Address: 0x61bf30 - 0x61bff0
void sub_0061BF30_0x61bf30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0061BF30_0x61bf30");
#endif

    ctx->pc = 0x61bf30u;

    // 0x61bf30: 0x28a20006  slti        $v0, $a1, 0x6
    ctx->pc = 0x61bf30u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x61bf34: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x61BF34u;
    {
        const bool branch_taken_0x61bf34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x61BF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61BF34u;
        // 0x61bf38: 0x28a20002  slti        $v0, $a1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61bf34) {
            ctx->pc = 0x61BF54u;
            goto label_61bf54;
        }
    }
    ctx->pc = 0x61BF3Cu;
    // 0x61bf3c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x61BF3Cu;
    {
        const bool branch_taken_0x61bf3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x61BF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61BF3Cu;
        // 0x61bf40: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61bf3c) {
            ctx->pc = 0x61BF68u;
            goto label_61bf68;
        }
    }
    ctx->pc = 0x61BF44u;
    // 0x61bf44: 0x10a20012  beq         $a1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x61BF44u;
    {
        const bool branch_taken_0x61bf44 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x61bf44) {
            ctx->pc = 0x61BF90u;
            goto label_61bf90;
        }
    }
    ctx->pc = 0x61BF4Cu;
    // 0x61bf4c: 0x3e00008  jr          $ra
    ctx->pc = 0x61BF4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61BF4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61BF54u;
label_61bf54:
    // 0x61bf54: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x61bf54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x61bf58: 0x10a2000d  beq         $a1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x61BF58u;
    {
        const bool branch_taken_0x61bf58 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x61bf58) {
            ctx->pc = 0x61BF90u;
            goto label_61bf90;
        }
    }
    ctx->pc = 0x61BF60u;
    // 0x61bf60: 0x3e00008  jr          $ra
    ctx->pc = 0x61BF60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61BF60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61BF68u;
label_61bf68:
    // 0x61bf68: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x61bf68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61bf6c: 0x3c013e00  lui         $at, 0x3E00
    ctx->pc = 0x61bf6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15872 << 16));
    // 0x61bf70: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x61bf70u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x61bf74: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x61bf74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x61bf78: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61bf78u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61bf7c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x61bf7cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x61bf80: 0x460c0841  sub.s       $f1, $f1, $f12
    ctx->pc = 0x61bf80u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[12]);
    // 0x61bf84: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x61bf84u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x61bf88: 0x3e00008  jr          $ra
    ctx->pc = 0x61BF88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61BF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61BF88u;
        // 0x61bf8c: 0xe4800000  swc1        $f0, 0x0($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61BF88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61BF90u;
label_61bf90:
    // 0x61bf90: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x61bf90u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61bf94: 0x0  nop
    ctx->pc = 0x61bf94u;
    // NOP
    // 0x61bf98: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x61bf98u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x61bf9c: 0x0  nop
    ctx->pc = 0x61bf9cu;
    // NOP
    // 0x61bfa0: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x61BFA0u;
    {
        const bool branch_taken_0x61bfa0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x61BFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61BFA0u;
        // 0x61bfa4: 0x460060c5  abs.s       $f3, $f12 (Delay Slot)
        ctx->f[3] = FPU_ABS_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61bfa0) {
            ctx->pc = 0x61BFC0u;
            goto label_61bfc0;
        }
    }
    ctx->pc = 0x61BFA8u;
    // 0x61bfa8: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x61bfa8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x61bfac: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x61bfacu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x61bfb0: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x61bfb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x61bfb4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61bfb4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61bfb8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x61BFB8u;
    {
        const bool branch_taken_0x61bfb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61BFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61BFB8u;
        // 0x61bfbc: 0xc4810000  lwc1        $f1, 0x0($a0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x61bfb8) {
            ctx->pc = 0x61BFD8u;
            goto label_61bfd8;
        }
    }
    ctx->pc = 0x61BFC0u;
label_61bfc0:
    // 0x61bfc0: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x61bfc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61bfc4: 0x3c013ea8  lui         $at, 0x3EA8
    ctx->pc = 0x61bfc4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16040 << 16));
    // 0x61bfc8: 0x3421f5c3  ori         $at, $at, 0xF5C3
    ctx->pc = 0x61bfc8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)62915);
    // 0x61bfcc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x61bfccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x61bfd0: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x61bfd0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x61bfd4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61bfd4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_61bfd8:
    // 0x61bfd8: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x61bfd8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x61bfdc: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x61bfdcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x61bfe0: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x61bfe0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x61bfe4: 0x3e00008  jr          $ra
    ctx->pc = 0x61BFE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61BFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61BFE4u;
        // 0x61bfe8: 0xe4810000  swc1        $f1, 0x0($a0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61BFE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61BFECu;
    // 0x61bfec: 0x0  nop
    ctx->pc = 0x61bfecu;
    // NOP
}
