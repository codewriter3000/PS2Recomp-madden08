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

// Function: FUN_0025bd08
// Address: 0x25bd08 - 0x25bd48
void FUN_0025bd08_0x25bd08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0025bd08_0x25bd08");
#endif

    switch (ctx->pc) {
        case 0x25bd20u: goto label_25bd20;
        default: break;
    }

    ctx->pc = 0x25bd08u;

    // 0x25bd08: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x25bd08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x25bd0c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x25bd0cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x25bd10: 0x24420d20  addiu       $v0, $v0, 0xD20
    ctx->pc = 0x25bd10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3360));
    // 0x25bd14: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25bd14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bd18: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x25bd18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x25bd1c: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x25bd1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_25bd20:
    // 0x25bd20: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x25bd20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x25bd24: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x25bd24u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x25bd28: 0x0  nop
    ctx->pc = 0x25bd28u;
    // NOP
    // 0x25bd2c: 0x45020001  bc1fl       . + 4 + (0x1 << 2)
    ctx->pc = 0x25BD2Cu;
    {
        const bool branch_taken_0x25bd2c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x25bd2c) {
            ctx->pc = 0x25BD30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25BD2Cu;
            // 0x25bd30: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25BD34u;
            goto label_25bd34;
        }
    }
    ctx->pc = 0x25BD34u;
label_25bd34:
    // 0x25bd34: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x25bd34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x25bd38: 0x461fff9  bgez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x25BD38u;
    {
        const bool branch_taken_0x25bd38 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x25BD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BD38u;
        // 0x25bd3c: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25bd38) {
            ctx->pc = 0x25BD20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_25bd20;
        }
    }
    ctx->pc = 0x25BD40u;
    // 0x25bd40: 0x3e00008  jr          $ra
    ctx->pc = 0x25BD40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25BD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BD40u;
        // 0x25bd44: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25BD40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25BD48u;
}
