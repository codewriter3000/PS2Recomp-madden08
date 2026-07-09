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

// Function: sub_002BB658
// Address: 0x2bb658 - 0x2bb688
void sub_002BB658_0x2bb658(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002BB658_0x2bb658");
#endif

    switch (ctx->pc) {
        case 0x2bb668u: goto label_2bb668;
        case 0x2bb678u: goto label_2bb678;
        default: break;
    }

    ctx->pc = 0x2bb658u;

    // 0x2bb658: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2bb658u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2bb65c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2bb65cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2bb660: 0xc0aed30  jal         func_2BB4C0
    ctx->pc = 0x2BB660u;
    SET_GPR_U32(ctx, 31, 0x2BB668u);
    ctx->pc = 0x2BB4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BB4C0u, 0x2BB660u, 0x2BB668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB668u;
label_2bb668:
    // 0x2bb668: 0x3c055054  lui         $a1, 0x5054
    ctx->pc = 0x2bb668u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20564 << 16));
    // 0x2bb66c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2bb66cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb670: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x2BB670u;
    SET_GPR_U32(ctx, 31, 0x2BB678u);
    ctx->pc = 0x2BB674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BB670u;
    // 0x2bb674: 0x34a54e46  ori         $a1, $a1, 0x4E46 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20038);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x2BB670u, 0x2BB678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB678u;
label_2bb678:
    // 0x2bb678: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2bb678u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bb67c: 0x3e00008  jr          $ra
    ctx->pc = 0x2BB67Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BB680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB67Cu;
        // 0x2bb680: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BB67Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BB684u;
    // 0x2bb684: 0x0  nop
    ctx->pc = 0x2bb684u;
    // NOP
}
