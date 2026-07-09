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

// Function: FUN_0051eaf8
// Address: 0x51eaf8 - 0x51eb30
void FUN_0051eaf8_0x51eaf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0051eaf8_0x51eaf8");
#endif

    ctx->pc = 0x51eaf8u;

    // 0x51eaf8: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x51eaf8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x51eafc: 0xc480009c  lwc1        $f0, 0x9C($a0)
    ctx->pc = 0x51eafcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 156)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51eb00: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x51eb00u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51eb04: 0x0  nop
    ctx->pc = 0x51eb04u;
    // NOP
    // 0x51eb08: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x51EB08u;
    {
        const bool branch_taken_0x51eb08 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x51EB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51EB08u;
        // 0x51eb0c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51eb08) {
            ctx->pc = 0x51EB28u;
            goto label_51eb28;
        }
    }
    ctx->pc = 0x51EB10u;
    // 0x51eb10: 0xc480005c  lwc1        $f0, 0x5C($a0)
    ctx->pc = 0x51eb10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51eb14: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x51eb14u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51eb18: 0x0  nop
    ctx->pc = 0x51eb18u;
    // NOP
    // 0x51eb1c: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x51EB1Cu;
    {
        const bool branch_taken_0x51eb1c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x51EB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51EB1Cu;
        // 0x51eb20: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51eb1c) {
            ctx->pc = 0x51EB28u;
            goto label_51eb28;
        }
    }
    ctx->pc = 0x51EB24u;
    // 0x51eb24: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x51eb24u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_51eb28:
    // 0x51eb28: 0x3e00008  jr          $ra
    ctx->pc = 0x51EB28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51EB28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51EB30u;
}
