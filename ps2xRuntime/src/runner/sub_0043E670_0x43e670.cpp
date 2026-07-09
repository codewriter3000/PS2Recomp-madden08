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

// Function: sub_0043E670
// Address: 0x43e670 - 0x43e698
void sub_0043E670_0x43e670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0043E670_0x43e670");
#endif

    ctx->pc = 0x43e670u;

    // 0x43e670: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x43e670u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x43e674: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x43e674u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x43e678: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x43E678u;
    {
        const bool branch_taken_0x43e678 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x43E67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E678u;
        // 0x43e67c: 0xc7800df8  lwc1        $f0, 0xDF8($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 3576)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x43e678) {
            ctx->pc = 0x43E688u;
            goto label_43e688;
        }
    }
    ctx->pc = 0x43E680u;
    // 0x43e680: 0x3e00008  jr          $ra
    ctx->pc = 0x43E680u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43E684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E680u;
        // 0x43e684: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43E680u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43E688u;
label_43e688:
    // 0x43e688: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x43e688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x43e68c: 0x3e00008  jr          $ra
    ctx->pc = 0x43E68Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43E690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E68Cu;
        // 0x43e690: 0xe4e00000  swc1        $f0, 0x0($a3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43E68Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43E694u;
    // 0x43e694: 0x0  nop
    ctx->pc = 0x43e694u;
    // NOP
}
