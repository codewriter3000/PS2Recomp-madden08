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

// Function: FUN_00508e38
// Address: 0x508e38 - 0x508e68
void FUN_00508e38_0x508e38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00508e38_0x508e38");
#endif

    ctx->pc = 0x508e38u;

    // 0x508e38: 0x90a30b30  lbu         $v1, 0xB30($a1)
    ctx->pc = 0x508e38u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2864)));
    // 0x508e3c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x508e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x508e40: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x508E40u;
    {
        const bool branch_taken_0x508e40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x508E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x508E40u;
        // 0x508e44: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x508e40) {
            ctx->pc = 0x508E60u;
            goto label_508e60;
        }
    }
    ctx->pc = 0x508E48u;
    // 0x508e48: 0xc4a101b0  lwc1        $f1, 0x1B0($a1)
    ctx->pc = 0x508e48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x508e4c: 0xc48001b0  lwc1        $f0, 0x1B0($a0)
    ctx->pc = 0x508e4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x508e50: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x508e50u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x508e54: 0x0  nop
    ctx->pc = 0x508e54u;
    // NOP
    // 0x508e58: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x508E58u;
    {
        const bool branch_taken_0x508e58 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x508e58) {
            ctx->pc = 0x508E5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x508E58u;
            // 0x508e5c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x508E60u;
            goto label_508e60;
        }
    }
    ctx->pc = 0x508E60u;
label_508e60:
    // 0x508e60: 0x3e00008  jr          $ra
    ctx->pc = 0x508E60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x508E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x508E60u;
        // 0x508e64: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x508E60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x508E68u;
}
