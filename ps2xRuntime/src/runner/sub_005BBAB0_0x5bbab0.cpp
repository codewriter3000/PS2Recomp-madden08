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

// Function: sub_005BBAB0
// Address: 0x5bbab0 - 0x5bbbb0
void sub_005BBAB0_0x5bbab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005BBAB0_0x5bbab0");
#endif

    switch (ctx->pc) {
        case 0x5bbaecu: goto label_5bbaec;
        case 0x5bbb00u: goto label_5bbb00;
        case 0x5bbb08u: goto label_5bbb08;
        default: break;
    }

    ctx->pc = 0x5bbab0u;

    // 0x5bbab0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x5bbab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x5bbab4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5bbab4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5bbab8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x5bbab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x5bbabc: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x5bbabcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x5bbac0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5bbac0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bbac4: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x5bbac4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x5bbac8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5bbac8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bbacc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x5bbaccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x5bbad0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x5bbad0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bbad4: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x5bbad4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x5bbad8: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x5bbad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x5bbadc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5bbadcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5bbae0: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x5bbae0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x5bbae4: 0xc123ce2  jal         func_48F388
    ctx->pc = 0x5BBAE4u;
    SET_GPR_U32(ctx, 31, 0x5BBAECu);
    ctx->pc = 0x5BBAE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BBAE4u;
    // 0x5bbae8: 0xe6000004  swc1        $f0, 0x4($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F388u, 0x5BBAE4u, 0x5BBAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BBAECu;
label_5bbaec:
    // 0x5bbaec: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x5bbaecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bbaf0: 0x12600013  beqz        $s3, . + 4 + (0x13 << 2)
    ctx->pc = 0x5BBAF0u;
    {
        const bool branch_taken_0x5bbaf0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x5bbaf0) {
            ctx->pc = 0x5BBB40u;
            goto label_5bbb40;
        }
    }
    ctx->pc = 0x5BBAF8u;
    // 0x5bbaf8: 0x24150014  addiu       $s5, $zero, 0x14
    ctx->pc = 0x5bbaf8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5bbafc: 0x24140015  addiu       $s4, $zero, 0x15
    ctx->pc = 0x5bbafcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_5bbb00:
    // 0x5bbb00: 0xc123d00  jal         func_48F400
    ctx->pc = 0x5BBB00u;
    SET_GPR_U32(ctx, 31, 0x5BBB08u);
    ctx->pc = 0x5BBB04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BBB00u;
    // 0x5bbb04: 0x3224ffff  andi        $a0, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F400u, 0x5BBB00u, 0x5BBB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BBB08u;
label_5bbb08:
    // 0x5bbb08: 0x9443001c  lhu         $v1, 0x1C($v0)
    ctx->pc = 0x5bbb08u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x5bbb0c: 0x50750004  beql        $v1, $s5, . + 4 + (0x4 << 2)
    ctx->pc = 0x5BBB0Cu;
    {
        const bool branch_taken_0x5bbb0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 21));
        if (branch_taken_0x5bbb0c) {
            ctx->pc = 0x5BBB10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BBB0Cu;
            // 0x5bbb10: 0xc4410010  lwc1        $f1, 0x10($v0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BBB20u;
            goto label_5bbb20;
        }
    }
    ctx->pc = 0x5BBB14u;
    // 0x5bbb14: 0x54740007  bnel        $v1, $s4, . + 4 + (0x7 << 2)
    ctx->pc = 0x5BBB14u;
    {
        const bool branch_taken_0x5bbb14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 20));
        if (branch_taken_0x5bbb14) {
            ctx->pc = 0x5BBB18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BBB14u;
            // 0x5bbb18: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BBB34u;
            goto label_5bbb34;
        }
    }
    ctx->pc = 0x5BBB1Cu;
    // 0x5bbb1c: 0xc4410010  lwc1        $f1, 0x10($v0)
    ctx->pc = 0x5bbb1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_5bbb20:
    // 0x5bbb20: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x5bbb20u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5bbb24: 0xe6010000  swc1        $f1, 0x0($s0)
    ctx->pc = 0x5bbb24u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x5bbb28: 0xc4400014  lwc1        $f0, 0x14($v0)
    ctx->pc = 0x5bbb28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5bbb2c: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x5bbb2cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x5bbb30: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x5bbb30u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_5bbb34:
    // 0x5bbb34: 0x233102b  sltu        $v0, $s1, $s3
    ctx->pc = 0x5bbb34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x5bbb38: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x5BBB38u;
    {
        const bool branch_taken_0x5bbb38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5bbb38) {
            ctx->pc = 0x5BBB00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5bbb00;
        }
    }
    ctx->pc = 0x5BBB40u;
label_5bbb40:
    // 0x5bbb40: 0x12400011  beqz        $s2, . + 4 + (0x11 << 2)
    ctx->pc = 0x5BBB40u;
    {
        const bool branch_taken_0x5bbb40 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BBB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BBB40u;
        // 0x5bbb44: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bbb40) {
            ctx->pc = 0x5BBB88u;
            goto label_5bbb88;
        }
    }
    ctx->pc = 0x5BBB48u;
    // 0x5bbb48: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x5bbb48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5bbb4c: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x5bbb4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
    // 0x5bbb50: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5bbb50u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5bbb54: 0x0  nop
    ctx->pc = 0x5bbb54u;
    // NOP
    // 0x5bbb58: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5bbb58u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5bbb5c: 0x0  nop
    ctx->pc = 0x5bbb5cu;
    // NOP
    // 0x5bbb60: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x5BBB60u;
    {
        const bool branch_taken_0x5bbb60 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5BBB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BBB60u;
        // 0x5bbb64: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bbb60) {
            ctx->pc = 0x5BBB8Cu;
            goto label_5bbb8c;
        }
    }
    ctx->pc = 0x5BBB68u;
    // 0x5bbb68: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x5bbb68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x5bbb6c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5bbb6cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5bbb70: 0x0  nop
    ctx->pc = 0x5bbb70u;
    // NOP
    // 0x5bbb74: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5bbb74u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5bbb78: 0x0  nop
    ctx->pc = 0x5bbb78u;
    // NOP
    // 0x5bbb7c: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x5BBB7Cu;
    {
        const bool branch_taken_0x5bbb7c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5BBB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BBB7Cu;
        // 0x5bbb80: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bbb7c) {
            ctx->pc = 0x5BBB8Cu;
            goto label_5bbb8c;
        }
    }
    ctx->pc = 0x5BBB84u;
    // 0x5bbb84: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5bbb84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5bbb88:
    // 0x5bbb88: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x5bbb88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_5bbb8c:
    // 0x5bbb8c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x5bbb8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5bbb90: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x5bbb90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5bbb94: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x5bbb94u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5bbb98: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x5bbb98u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5bbb9c: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x5bbb9cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5bbba0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5bbba0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5bbba4: 0x3e00008  jr          $ra
    ctx->pc = 0x5BBBA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5BBBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BBBA4u;
        // 0x5bbba8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BBBA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5BBBACu;
    // 0x5bbbac: 0x0  nop
    ctx->pc = 0x5bbbacu;
    // NOP
}
