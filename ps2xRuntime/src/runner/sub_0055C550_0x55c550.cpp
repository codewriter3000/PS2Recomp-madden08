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

// Function: sub_0055C550
// Address: 0x55c550 - 0x55c578
void sub_0055C550_0x55c550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0055C550_0x55c550");
#endif

    switch (ctx->pc) {
        case 0x55c560u: goto label_55c560;
        case 0x55c568u: goto label_55c568;
        default: break;
    }

    ctx->pc = 0x55c550u;

    // 0x55c550: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x55c550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x55c554: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55c554u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55c558: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x55C558u;
    SET_GPR_U32(ctx, 31, 0x55C560u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x55C558u, 0x55C560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C560u;
label_55c560:
    // 0x55c560: 0xc157a9e  jal         func_55EA78
    ctx->pc = 0x55C560u;
    SET_GPR_U32(ctx, 31, 0x55C568u);
    ctx->pc = 0x55C564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55C560u;
    // 0x55c564: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55EA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55EA78u, 0x55C560u, 0x55C568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C568u;
label_55c568:
    // 0x55c568: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55c568u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55c56c: 0x3e00008  jr          $ra
    ctx->pc = 0x55C56Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55C570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C56Cu;
        // 0x55c570: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55C56Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55C574u;
    // 0x55c574: 0x0  nop
    ctx->pc = 0x55c574u;
    // NOP
}
