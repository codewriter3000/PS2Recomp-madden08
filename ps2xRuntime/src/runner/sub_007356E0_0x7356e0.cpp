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

// Function: sub_007356E0
// Address: 0x7356e0 - 0x735730
void sub_007356E0_0x7356e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007356E0_0x7356e0");
#endif

    ctx->pc = 0x7356e0u;

    // 0x7356e0: 0xc481008c  lwc1        $f1, 0x8C($a0)
    ctx->pc = 0x7356e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 140)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7356e4: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x7356e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x7356e8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7356e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7356ec: 0x0  nop
    ctx->pc = 0x7356ecu;
    // NOP
    // 0x7356f0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x7356f0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7356f4: 0x0  nop
    ctx->pc = 0x7356f4u;
    // NOP
    // 0x7356f8: 0x4501000a  bc1t        . + 4 + (0xA << 2)
    ctx->pc = 0x7356F8u;
    {
        const bool branch_taken_0x7356f8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x7356FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7356F8u;
        // 0x7356fc: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7356f8) {
            ctx->pc = 0x735724u;
            goto label_735724;
        }
    }
    ctx->pc = 0x735700u;
    // 0x735700: 0x3c01c0c0  lui         $at, 0xC0C0
    ctx->pc = 0x735700u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49344 << 16));
    // 0x735704: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x735704u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x735708: 0x0  nop
    ctx->pc = 0x735708u;
    // NOP
    // 0x73570c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x73570cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x735710: 0x0  nop
    ctx->pc = 0x735710u;
    // NOP
    // 0x735714: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x735714u;
    {
        const bool branch_taken_0x735714 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x735718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735714u;
        // 0x735718: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x735714) {
            ctx->pc = 0x735724u;
            goto label_735724;
        }
    }
    ctx->pc = 0x73571Cu;
    // 0x73571c: 0x3e00008  jr          $ra
    ctx->pc = 0x73571Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x735720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73571Cu;
        // 0x735720: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73571Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x735724u;
label_735724:
    // 0x735724: 0x3e00008  jr          $ra
    ctx->pc = 0x735724u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x735724u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x73572Cu;
    // 0x73572c: 0x0  nop
    ctx->pc = 0x73572cu;
    // NOP
}
