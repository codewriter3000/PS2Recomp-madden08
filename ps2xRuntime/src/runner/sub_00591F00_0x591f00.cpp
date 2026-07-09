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

// Function: sub_00591F00
// Address: 0x591f00 - 0x592010
void sub_00591F00_0x591f00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00591F00_0x591f00");
#endif

    switch (ctx->pc) {
        case 0x591f18u: goto label_591f18;
        default: break;
    }

    ctx->pc = 0x591f00u;

    // 0x591f00: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x591f00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x591f04: 0x90a30032  lbu         $v1, 0x32($a1)
    ctx->pc = 0x591f04u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 50)));
    // 0x591f08: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x591F08u;
    {
        const bool branch_taken_0x591f08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x591F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x591F08u;
        // 0x591f0c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x591f08) {
            ctx->pc = 0x591F20u;
            goto label_591f20;
        }
    }
    ctx->pc = 0x591F10u;
    // 0x591f10: 0x50620013  beql        $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x591F10u;
    {
        const bool branch_taken_0x591f10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x591f10) {
            ctx->pc = 0x591F14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x591F10u;
            // 0x591f14: 0x8ca200c4  lw          $v0, 0xC4($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 196)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x591F60u;
            goto label_591f60;
        }
    }
    ctx->pc = 0x591F18u;
label_591f18:
    // 0x591f18: 0x3e00008  jr          $ra
    ctx->pc = 0x591F18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x591F18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x591F20u;
label_591f20:
    // 0x591f20: 0xc4a0001c  lwc1        $f0, 0x1C($a1)
    ctx->pc = 0x591f20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x591f24: 0x3c013f8c  lui         $at, 0x3F8C
    ctx->pc = 0x591f24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16268 << 16));
    // 0x591f28: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x591f28u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x591f2c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x591f2cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x591f30: 0x8ca200c4  lw          $v0, 0xC4($a1)
    ctx->pc = 0x591f30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 196)));
    // 0x591f34: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x591f34u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x591f38: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x591F38u;
    {
        const bool branch_taken_0x591f38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x591F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x591F38u;
        // 0x591f3c: 0xe4a0001c  swc1        $f0, 0x1C($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 28), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x591f38) {
            ctx->pc = 0x591FD8u;
            goto label_591fd8;
        }
    }
    ctx->pc = 0x591F40u;
    // 0x591f40: 0xc4a10020  lwc1        $f1, 0x20($a1)
    ctx->pc = 0x591f40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x591f44: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x591f44u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x591f48: 0x0  nop
    ctx->pc = 0x591f48u;
    // NOP
    // 0x591f4c: 0x4500fff2  bc1f        . + 4 + (-0xE << 2)
    ctx->pc = 0x591F4Cu;
    {
        const bool branch_taken_0x591f4c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x591F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x591F4Cu;
        // 0x591f50: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x591f4c) {
            ctx->pc = 0x591F18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_591f18;
        }
    }
    ctx->pc = 0x591F54u;
    // 0x591f54: 0xe4a1001c  swc1        $f1, 0x1C($a1)
    ctx->pc = 0x591f54u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 28), bits); }
    // 0x591f58: 0x3e00008  jr          $ra
    ctx->pc = 0x591F58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x591F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x591F58u;
        // 0x591f5c: 0xa0a20032  sb          $v0, 0x32($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 50), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x591F58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x591F60u;
label_591f60:
    // 0x591f60: 0x5040001e  beql        $v0, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x591F60u;
    {
        const bool branch_taken_0x591f60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x591f60) {
            ctx->pc = 0x591F64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x591F60u;
            // 0x591f64: 0x8ca40028  lw          $a0, 0x28($a1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x591FDCu;
            goto label_591fdc;
        }
    }
    ctx->pc = 0x591F68u;
    // 0x591f68: 0xc4a1001c  lwc1        $f1, 0x1C($a1)
    ctx->pc = 0x591f68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x591f6c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x591f6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x591f70: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x591f70u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x591f74: 0x0  nop
    ctx->pc = 0x591f74u;
    // NOP
    // 0x591f78: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x591f78u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x591f7c: 0x0  nop
    ctx->pc = 0x591f7cu;
    // NOP
    // 0x591f80: 0x45020008  bc1fl       . + 4 + (0x8 << 2)
    ctx->pc = 0x591F80u;
    {
        const bool branch_taken_0x591f80 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x591f80) {
            ctx->pc = 0x591F84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x591F80u;
            // 0x591f84: 0x8ca30028  lw          $v1, 0x28($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x591FA4u;
            goto label_591fa4;
        }
    }
    ctx->pc = 0x591F88u;
    // 0x591f88: 0x3c013f66  lui         $at, 0x3F66
    ctx->pc = 0x591f88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16230 << 16));
    // 0x591f8c: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x591f8cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x591f90: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x591f90u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x591f94: 0x0  nop
    ctx->pc = 0x591f94u;
    // NOP
    // 0x591f98: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x591f98u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x591f9c: 0x3e00008  jr          $ra
    ctx->pc = 0x591F9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x591FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x591F9Cu;
        // 0x591fa0: 0xe4a0001c  swc1        $f0, 0x1C($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 28), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x591F9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x591FA4u;
label_591fa4:
    // 0x591fa4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x591fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x591fa8: 0x3442ffbf  ori         $v0, $v0, 0xFFBF
    ctx->pc = 0x591fa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65471);
    // 0x591fac: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x591facu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x591fb0: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x591fb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x591fb4: 0x3484fffd  ori         $a0, $a0, 0xFFFD
    ctx->pc = 0x591fb4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65533);
    // 0x591fb8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x591fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x591fbc: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x591fbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x591fc0: 0x3442feff  ori         $v0, $v0, 0xFEFF
    ctx->pc = 0x591fc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65279);
    // 0x591fc4: 0xe4a0001c  swc1        $f0, 0x1C($a1)
    ctx->pc = 0x591fc4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 28), bits); }
    // 0x591fc8: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x591fc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x591fcc: 0xaca000c4  sw          $zero, 0xC4($a1)
    ctx->pc = 0x591fccu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 196), GPR_U32(ctx, 0));
    // 0x591fd0: 0x3e00008  jr          $ra
    ctx->pc = 0x591FD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x591FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x591FD0u;
        // 0x591fd4: 0xaca30028  sw          $v1, 0x28($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 40), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x591FD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x591FD8u;
label_591fd8:
    // 0x591fd8: 0x8ca40028  lw          $a0, 0x28($a1)
    ctx->pc = 0x591fd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 40)));
label_591fdc:
    // 0x591fdc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x591fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x591fe0: 0x3442ffbf  ori         $v0, $v0, 0xFFBF
    ctx->pc = 0x591fe0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65471);
    // 0x591fe4: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x591fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x591fe8: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x591fe8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x591fec: 0x3463fffd  ori         $v1, $v1, 0xFFFD
    ctx->pc = 0x591fecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65533);
    // 0x591ff0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x591ff0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x591ff4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x591ff4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x591ff8: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x591ff8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x591ffc: 0xaca40028  sw          $a0, 0x28($a1)
    ctx->pc = 0x591ffcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 40), GPR_U32(ctx, 4));
    // 0x592000: 0xe4a0001c  swc1        $f0, 0x1C($a1)
    ctx->pc = 0x592000u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 28), bits); }
    // 0x592004: 0x3e00008  jr          $ra
    ctx->pc = 0x592004u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x592004u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59200Cu;
    // 0x59200c: 0x0  nop
    ctx->pc = 0x59200cu;
    // NOP
}
