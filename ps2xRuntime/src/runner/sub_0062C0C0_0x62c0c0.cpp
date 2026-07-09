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

// Function: sub_0062C0C0
// Address: 0x62c0c0 - 0x62c0f8
void sub_0062C0C0_0x62c0c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0062C0C0_0x62c0c0");
#endif

    ctx->pc = 0x62c0c0u;

    // 0x62c0c0: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x62c0c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62c0c4: 0xc4c00008  lwc1        $f0, 0x8($a2)
    ctx->pc = 0x62c0c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62c0c8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x62c0c8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62c0cc: 0x0  nop
    ctx->pc = 0x62c0ccu;
    // NOP
    // 0x62c0d0: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x62C0D0u;
    {
        const bool branch_taken_0x62c0d0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62C0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62C0D0u;
        // 0x62c0d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62c0d0) {
            ctx->pc = 0x62C0ECu;
            goto label_62c0ec;
        }
    }
    ctx->pc = 0x62C0D8u;
    // 0x62c0d8: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x62c0d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62c0dc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x62c0dcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62c0e0: 0x0  nop
    ctx->pc = 0x62c0e0u;
    // NOP
    // 0x62c0e4: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x62C0E4u;
    {
        const bool branch_taken_0x62c0e4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x62c0e4) {
            ctx->pc = 0x62C0E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62C0E4u;
            // 0x62c0e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62C0ECu;
            goto label_62c0ec;
        }
    }
    ctx->pc = 0x62C0ECu;
label_62c0ec:
    // 0x62c0ec: 0x3e00008  jr          $ra
    ctx->pc = 0x62C0ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x62C0ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x62C0F4u;
    // 0x62c0f4: 0x0  nop
    ctx->pc = 0x62c0f4u;
    // NOP
}
