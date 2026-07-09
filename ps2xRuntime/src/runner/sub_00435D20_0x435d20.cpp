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

// Function: sub_00435D20
// Address: 0x435d20 - 0x435db0
void sub_00435D20_0x435d20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00435D20_0x435d20");
#endif

    ctx->pc = 0x435d20u;

    // 0x435d20: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x435d20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x435d24: 0x3e00008  jr          $ra
    ctx->pc = 0x435D24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x435D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x435D24u;
        // 0x435d28: 0xac4487d8  sw          $a0, -0x7828($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294936536), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x435D24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x435D2Cu;
    // 0x435d2c: 0x0  nop
    ctx->pc = 0x435d2cu;
    // NOP
    // 0x435d30: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x435d30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x435d34: 0x24628880  addiu       $v0, $v1, -0x7780
    ctx->pc = 0x435d34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936704));
    // 0x435d38: 0xc4420004  lwc1        $f2, 0x4($v0)
    ctx->pc = 0x435d38u;
    { uint32_t bits = FAST_READ32(0x888884u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x435d3c: 0xe4820024  swc1        $f2, 0x24($a0)
    ctx->pc = 0x435d3cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 36), bits); }
    // 0x435d40: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x435d40u;
    { uint32_t bits = FAST_READ32(0x888888u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x435d44: 0xe4800028  swc1        $f0, 0x28($a0)
    ctx->pc = 0x435d44u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 40), bits); }
    // 0x435d48: 0xc441000c  lwc1        $f1, 0xC($v0)
    ctx->pc = 0x435d48u;
    { uint32_t bits = FAST_READ32(0x88888Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x435d4c: 0xe4820030  swc1        $f2, 0x30($a0)
    ctx->pc = 0x435d4cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 48), bits); }
    // 0x435d50: 0xe4800034  swc1        $f0, 0x34($a0)
    ctx->pc = 0x435d50u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 52), bits); }
    // 0x435d54: 0xe4810038  swc1        $f1, 0x38($a0)
    ctx->pc = 0x435d54u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 56), bits); }
    // 0x435d58: 0xe481002c  swc1        $f1, 0x2C($a0)
    ctx->pc = 0x435d58u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 44), bits); }
    // 0x435d5c: 0xac80003c  sw          $zero, 0x3C($a0)
    ctx->pc = 0x435d5cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 60), GPR_U32(ctx, 0));
    // 0x435d60: 0xac800040  sw          $zero, 0x40($a0)
    ctx->pc = 0x435d60u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 64), GPR_U32(ctx, 0));
    // 0x435d64: 0xac800044  sw          $zero, 0x44($a0)
    ctx->pc = 0x435d64u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 68), GPR_U32(ctx, 0));
    // 0x435d68: 0xac800048  sw          $zero, 0x48($a0)
    ctx->pc = 0x435d68u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 0));
    // 0x435d6c: 0xac80004c  sw          $zero, 0x4C($a0)
    ctx->pc = 0x435d6cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 76), GPR_U32(ctx, 0));
    // 0x435d70: 0xac800050  sw          $zero, 0x50($a0)
    ctx->pc = 0x435d70u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 0));
    // 0x435d74: 0x3e00008  jr          $ra
    ctx->pc = 0x435D74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x435D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x435D74u;
        // 0x435d78: 0xac648880  sw          $a0, -0x7780($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294936704), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x435D74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x435D7Cu;
    // 0x435d7c: 0x0  nop
    ctx->pc = 0x435d7cu;
    // NOP
    // 0x435d80: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x435d80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x435d84: 0x24638880  addiu       $v1, $v1, -0x7780
    ctx->pc = 0x435d84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936704));
    // 0x435d88: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x435d88u;
    { uint32_t bits = FAST_READ32(0x888884u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x435d8c: 0xe4800024  swc1        $f0, 0x24($a0)
    ctx->pc = 0x435d8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 36), bits); }
    // 0x435d90: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x435d90u;
    { uint32_t bits = FAST_READ32(0x888888u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x435d94: 0xe4810028  swc1        $f1, 0x28($a0)
    ctx->pc = 0x435d94u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 40), bits); }
    // 0x435d98: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x435d98u;
    { uint32_t bits = FAST_READ32(0x88888Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x435d9c: 0xe480002c  swc1        $f0, 0x2C($a0)
    ctx->pc = 0x435d9cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 44), bits); }
    // 0x435da0: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x435da0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x888890u));
    // 0x435da4: 0x3e00008  jr          $ra
    ctx->pc = 0x435DA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x435DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x435DA4u;
        // 0x435da8: 0xac820044  sw          $v0, 0x44($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 68), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x435DA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x435DACu;
    // 0x435dac: 0x0  nop
    ctx->pc = 0x435dacu;
    // NOP
}
