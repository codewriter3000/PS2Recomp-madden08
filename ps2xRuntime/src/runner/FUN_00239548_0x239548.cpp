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

// Function: FUN_00239548
// Address: 0x239548 - 0x239588
void FUN_00239548_0x239548(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00239548_0x239548");
#endif

    switch (ctx->pc) {
        case 0x23955cu: goto label_23955c;
        case 0x23956cu: goto label_23956c;
        case 0x239574u: goto label_239574;
        case 0x23957cu: goto label_23957c;
        default: break;
    }

    ctx->pc = 0x239548u;

    // 0x239548: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x239548u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x23954c: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x23954cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x239550: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x239550u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x239554: 0xc08e1d0  jal         func_238740
    ctx->pc = 0x239554u;
    SET_GPR_U32(ctx, 31, 0x23955Cu);
    ctx->pc = 0x239558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239554u;
    // 0x239558: 0x248405f8  addiu       $a0, $a0, 0x5F8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1528));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238740u, 0x239554u, 0x23955Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23955Cu;
label_23955c:
    // 0x23955c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x23955cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239560: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x239560u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x239564: 0xc1c21e4  jal         func_708790
    ctx->pc = 0x239564u;
    SET_GPR_U32(ctx, 31, 0x23956Cu);
    ctx->pc = 0x239568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239564u;
    // 0x239568: 0xa380de11  sb          $zero, -0x21EF($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294958609), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708790u, 0x239564u, 0x23956Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23956Cu;
label_23956c:
    // 0x23956c: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x23956Cu;
    SET_GPR_U32(ctx, 31, 0x239574u);
    ctx->pc = 0x239570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23956Cu;
    // 0x239570: 0x8f845718  lw          $a0, 0x5718($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22296)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x23956Cu, 0x239574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239574u;
label_239574:
    // 0x239574: 0xc1b6e8c  jal         func_6DBA30
    ctx->pc = 0x239574u;
    SET_GPR_U32(ctx, 31, 0x23957Cu);
    ctx->pc = 0x239578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239574u;
    // 0x239578: 0xaf805718  sw          $zero, 0x5718($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 22296), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBA30u, 0x239574u, 0x23957Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23957Cu;
label_23957c:
    // 0x23957c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23957cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x239580: 0x3e00008  jr          $ra
    ctx->pc = 0x239580u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x239584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239580u;
        // 0x239584: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239580u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x239588u;
}
