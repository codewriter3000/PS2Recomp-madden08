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

// Function: sub_00499AD0
// Address: 0x499ad0 - 0x499b18
void sub_00499AD0_0x499ad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00499AD0_0x499ad0");
#endif

    ctx->pc = 0x499ad0u;

    // 0x499ad0: 0xc4800478  lwc1        $f0, 0x478($a0)
    ctx->pc = 0x499ad0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 1144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x499ad4: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x499ad4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x499ad8: 0x0  nop
    ctx->pc = 0x499ad8u;
    // NOP
    // 0x499adc: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x499ADCu;
    {
        const bool branch_taken_0x499adc = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x499AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x499ADCu;
        // 0x499ae0: 0x24850478  addiu       $a1, $a0, 0x478 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 1144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x499adc) {
            ctx->pc = 0x499AECu;
            goto label_499aec;
        }
    }
    ctx->pc = 0x499AE4u;
    // 0x499ae4: 0x3e00008  jr          $ra
    ctx->pc = 0x499AE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x499AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x499AE4u;
        // 0x499ae8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x499AE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x499AECu;
label_499aec:
    // 0x499aec: 0x3c013daa  lui         $at, 0x3DAA
    ctx->pc = 0x499aecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15786 << 16));
    // 0x499af0: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x499af0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x499af4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x499af4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x499af8: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x499af8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x499afc: 0xe48c0478  swc1        $f12, 0x478($a0)
    ctx->pc = 0x499afcu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 1144), bits); }
    // 0x499b00: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x499b00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x499b04: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x499b04u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x499b08: 0xaca30008  sw          $v1, 0x8($a1)
    ctx->pc = 0x499b08u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 3));
    // 0x499b0c: 0x3e00008  jr          $ra
    ctx->pc = 0x499B0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x499B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x499B0Cu;
        // 0x499b10: 0xe4a00004  swc1        $f0, 0x4($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x499B0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x499B14u;
    // 0x499b14: 0x0  nop
    ctx->pc = 0x499b14u;
    // NOP
}
