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

// Function: sub_0019B418
// Address: 0x19b418 - 0x19b450
void sub_0019B418_0x19b418(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019B418_0x19b418");
#endif

    switch (ctx->pc) {
        case 0x19b440u: goto label_19b440;
        default: break;
    }

    ctx->pc = 0x19b418u;

    // 0x19b418: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x19b418u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b41c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19b41cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19b420: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x19b420u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b424: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x19b424u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b428: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x19b428u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x19b42c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19b42cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19b430: 0x24a57900  addiu       $a1, $a1, 0x7900
    ctx->pc = 0x19b430u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30976));
    // 0x19b434: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x19b434u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b438: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19B438u;
    SET_GPR_U32(ctx, 31, 0x19B440u);
    ctx->pc = 0x19B43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B438u;
    // 0x19b43c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19B438u, 0x19B440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B440u;
label_19b440:
    // 0x19b440: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19b440u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19b444: 0x3e00008  jr          $ra
    ctx->pc = 0x19B444u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19B448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B444u;
        // 0x19b448: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19B444u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19B44Cu;
    // 0x19b44c: 0x0  nop
    ctx->pc = 0x19b44cu;
    // NOP
}
