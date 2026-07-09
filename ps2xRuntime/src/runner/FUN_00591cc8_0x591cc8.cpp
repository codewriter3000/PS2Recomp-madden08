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

// Function: FUN_00591cc8
// Address: 0x591cc8 - 0x591e08
void FUN_00591cc8_0x591cc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00591cc8_0x591cc8");
#endif

    switch (ctx->pc) {
        case 0x591d0cu: goto label_591d0c;
        case 0x591d20u: goto label_591d20;
        case 0x591d2cu: goto label_591d2c;
        case 0x591d38u: goto label_591d38;
        case 0x591d78u: goto label_591d78;
        default: break;
    }

    ctx->pc = 0x591cc8u;

    // 0x591cc8: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x591cc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x591ccc: 0x90a30032  lbu         $v1, 0x32($a1)
    ctx->pc = 0x591cccu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 50)));
    // 0x591cd0: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x591cd0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x591cd4: 0x1040004a  beqz        $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x591CD4u;
    {
        const bool branch_taken_0x591cd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x591CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x591CD4u;
        // 0x591cd8: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x591cd4) {
            ctx->pc = 0x591E00u;
            goto label_591e00;
        }
    }
    ctx->pc = 0x591CDCu;
    // 0x591cdc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x591cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x591ce0: 0x24428f50  addiu       $v0, $v0, -0x70B0
    ctx->pc = 0x591ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938448));
    // 0x591ce4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x591ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x591ce8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x591ce8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x591cec: 0x800008  jr          $a0
    ctx->pc = 0x591CECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x591CF4u: goto label_591cf4;
            case 0x591D40u: goto label_591d40;
            case 0x591D60u: goto label_591d60;
            case 0x591D8Cu: goto label_591d8c;
            case 0x591DA8u: goto label_591da8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x591CECu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x591CF4u;
label_591cf4:
    // 0x591cf4: 0xc4a1001c  lwc1        $f1, 0x1C($a1)
    ctx->pc = 0x591cf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x591cf8: 0xc4a00020  lwc1        $f0, 0x20($a1)
    ctx->pc = 0x591cf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x591cfc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x591cfcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x591d00: 0x0  nop
    ctx->pc = 0x591d00u;
    // NOP
    // 0x591d04: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x591D04u;
    {
        const bool branch_taken_0x591d04 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x591D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x591D04u;
        // 0x591d08: 0x3c020007  lui         $v0, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)7 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x591d04) {
            ctx->pc = 0x591D28u;
            goto label_591d28;
        }
    }
    ctx->pc = 0x591D0Cu;
label_591d0c:
    // 0x591d0c: 0x3c013f90  lui         $at, 0x3F90
    ctx->pc = 0x591d0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16272 << 16));
    // 0x591d10: 0x3421a3d7  ori         $at, $at, 0xA3D7
    ctx->pc = 0x591d10u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)41943);
    // 0x591d14: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x591d14u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x591d18: 0x0  nop
    ctx->pc = 0x591d18u;
    // NOP
    // 0x591d1c: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x591d1cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_591d20:
    // 0x591d20: 0x3e00008  jr          $ra
    ctx->pc = 0x591D20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x591D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x591D20u;
        // 0x591d24: 0xe4a0001c  swc1        $f0, 0x1C($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 28), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x591D20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x591D28u;
label_591d28:
    // 0x591d28: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x591d28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_591d2c:
    // 0x591d2c: 0x34421c71  ori         $v0, $v0, 0x1C71
    ctx->pc = 0x591d2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)7281);
    // 0x591d30: 0xa0a30032  sb          $v1, 0x32($a1)
    ctx->pc = 0x591d30u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 50), (uint8_t)GPR_U32(ctx, 3));
    // 0x591d34: 0xaca20018  sw          $v0, 0x18($a1)
    ctx->pc = 0x591d34u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 24), GPR_U32(ctx, 2));
label_591d38:
    // 0x591d38: 0x3e00008  jr          $ra
    ctx->pc = 0x591D38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x591D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x591D38u;
        // 0x591d3c: 0xaca00014  sw          $zero, 0x14($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x591D38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x591D40u;
label_591d40:
    // 0x591d40: 0xc4a1001c  lwc1        $f1, 0x1C($a1)
    ctx->pc = 0x591d40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x591d44: 0xc4a00020  lwc1        $f0, 0x20($a1)
    ctx->pc = 0x591d44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x591d48: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x591d48u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x591d4c: 0x0  nop
    ctx->pc = 0x591d4cu;
    // NOP
    // 0x591d50: 0x4501ffee  bc1t        . + 4 + (-0x12 << 2)
    ctx->pc = 0x591D50u;
    {
        const bool branch_taken_0x591d50 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x591D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x591D50u;
        // 0x591d54: 0x3c020007  lui         $v0, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)7 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x591d50) {
            ctx->pc = 0x591D0Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_591d0c;
        }
    }
    ctx->pc = 0x591D58u;
    // 0x591d58: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x591D58u;
    {
        const bool branch_taken_0x591d58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x591D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x591D58u;
        // 0x591d5c: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x591d58) {
            ctx->pc = 0x591D2Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_591d2c;
        }
    }
    ctx->pc = 0x591D60u;
label_591d60:
    // 0x591d60: 0x8ca30014  lw          $v1, 0x14($a1)
    ctx->pc = 0x591d60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x591d64: 0x3c020100  lui         $v0, 0x100
    ctx->pc = 0x591d64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
    // 0x591d68: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x591d68u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x591d6c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x591D6Cu;
    {
        const bool branch_taken_0x591d6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x591D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x591D6Cu;
        // 0x591d70: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x591d6c) {
            ctx->pc = 0x591D84u;
            goto label_591d84;
        }
    }
    ctx->pc = 0x591D74u;
    // 0x591d74: 0x8ca20018  lw          $v0, 0x18($a1)
    ctx->pc = 0x591d74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
label_591d78:
    // 0x591d78: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x591d78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x591d7c: 0x3e00008  jr          $ra
    ctx->pc = 0x591D7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x591D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x591D7Cu;
        // 0x591d80: 0xaca20014  sw          $v0, 0x14($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x591D7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x591D84u;
label_591d84:
    // 0x591d84: 0x3e00008  jr          $ra
    ctx->pc = 0x591D84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x591D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x591D84u;
        // 0x591d88: 0xa0a20032  sb          $v0, 0x32($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 50), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x591D84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x591D8Cu;
label_591d8c:
    // 0x591d8c: 0x8ca30014  lw          $v1, 0x14($a1)
    ctx->pc = 0x591d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x591d90: 0x3c020100  lui         $v0, 0x100
    ctx->pc = 0x591d90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
    // 0x591d94: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x591d94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x591d98: 0x5040fff7  beql        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x591D98u;
    {
        const bool branch_taken_0x591d98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x591d98) {
            ctx->pc = 0x591D9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x591D98u;
            // 0x591d9c: 0x8ca20018  lw          $v0, 0x18($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x591D78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_591d78;
        }
    }
    ctx->pc = 0x591DA0u;
    // 0x591da0: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x591DA0u;
    {
        const bool branch_taken_0x591da0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x591da0) {
            ctx->pc = 0x591D38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_591d38;
        }
    }
    ctx->pc = 0x591DA8u;
label_591da8:
    // 0x591da8: 0xc4a1001c  lwc1        $f1, 0x1C($a1)
    ctx->pc = 0x591da8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x591dac: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x591dacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x591db0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x591db0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x591db4: 0x0  nop
    ctx->pc = 0x591db4u;
    // NOP
    // 0x591db8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x591db8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x591dbc: 0x0  nop
    ctx->pc = 0x591dbcu;
    // NOP
    // 0x591dc0: 0x45020006  bc1fl       . + 4 + (0x6 << 2)
    ctx->pc = 0x591DC0u;
    {
        const bool branch_taken_0x591dc0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x591dc0) {
            ctx->pc = 0x591DC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x591DC0u;
            // 0x591dc4: 0x8ca20028  lw          $v0, 0x28($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x591DDCu;
            goto label_591ddc;
        }
    }
    ctx->pc = 0x591DC8u;
    // 0x591dc8: 0x3c013f61  lui         $at, 0x3F61
    ctx->pc = 0x591dc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16225 << 16));
    // 0x591dcc: 0x342147ae  ori         $at, $at, 0x47AE
    ctx->pc = 0x591dccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)18350);
    // 0x591dd0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x591dd0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x591dd4: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
    ctx->pc = 0x591DD4u;
    {
        const bool branch_taken_0x591dd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x591DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x591DD4u;
        // 0x591dd8: 0x46000802  mul.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x591dd4) {
            ctx->pc = 0x591D20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_591d20;
        }
    }
    ctx->pc = 0x591DDCu;
label_591ddc:
    // 0x591ddc: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x591ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x591de0: 0x3463fffd  ori         $v1, $v1, 0xFFFD
    ctx->pc = 0x591de0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65533);
    // 0x591de4: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x591de4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x591de8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x591de8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x591dec: 0x3484fdff  ori         $a0, $a0, 0xFDFF
    ctx->pc = 0x591decu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65023);
    // 0x591df0: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x591df0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x591df4: 0xe4a0001c  swc1        $f0, 0x1C($a1)
    ctx->pc = 0x591df4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 28), bits); }
    // 0x591df8: 0xaca20028  sw          $v0, 0x28($a1)
    ctx->pc = 0x591df8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 40), GPR_U32(ctx, 2));
    // 0x591dfc: 0xaca000c4  sw          $zero, 0xC4($a1)
    ctx->pc = 0x591dfcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 196), GPR_U32(ctx, 0));
label_591e00:
    // 0x591e00: 0x3e00008  jr          $ra
    ctx->pc = 0x591E00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x591E00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x591E08u;
}
