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

// Function: FUN_0029c570
// Address: 0x29c570 - 0x29c5b0
void FUN_0029c570_0x29c570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0029c570_0x29c570");
#endif

    switch (ctx->pc) {
        case 0x29c58cu: goto label_29c58c;
        case 0x29c594u: goto label_29c594;
        case 0x29c5a4u: goto label_29c5a4;
        default: break;
    }

    ctx->pc = 0x29c570u;

    // 0x29c570: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x29c570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x29c574: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x29c574u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x29c578: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x29c578u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x29c57c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x29c57cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29c580: 0x248427d8  addiu       $a0, $a0, 0x27D8
    ctx->pc = 0x29c580u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10200));
    // 0x29c584: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x29C584u;
    SET_GPR_U32(ctx, 31, 0x29C58Cu);
    ctx->pc = 0x29C588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29C584u;
    // 0x29c588: 0x24060090  addiu       $a2, $zero, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x29C584u, 0x29C58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C58Cu;
label_29c58c:
    // 0x29c58c: 0xc0a717a  jal         func_29C5E8
    ctx->pc = 0x29C58Cu;
    SET_GPR_U32(ctx, 31, 0x29C594u);
    ctx->pc = 0x29C5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29C5E8u, 0x29C58Cu, 0x29C594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C594u;
label_29c594:
    // 0x29c594: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x29c594u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x29c598: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x29c598u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29c59c: 0xc1c2194  jal         func_708650
    ctx->pc = 0x29C59Cu;
    SET_GPR_U32(ctx, 31, 0x29C5A4u);
    ctx->pc = 0x29C5A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29C59Cu;
    // 0x29c5a0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708650u, 0x29C59Cu, 0x29C5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C5A4u;
label_29c5a4:
    // 0x29c5a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x29c5a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x29c5a8: 0x3e00008  jr          $ra
    ctx->pc = 0x29C5A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29C5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C5A8u;
        // 0x29c5ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29C5A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29C5B0u;
}
