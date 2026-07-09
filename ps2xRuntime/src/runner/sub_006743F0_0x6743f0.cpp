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

// Function: sub_006743F0
// Address: 0x6743f0 - 0x674428
void sub_006743F0_0x6743f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006743F0_0x6743f0");
#endif

    switch (ctx->pc) {
        case 0x674404u: goto label_674404;
        case 0x674418u: goto label_674418;
        default: break;
    }

    ctx->pc = 0x6743f0u;

    // 0x6743f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6743f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6743f4: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x6743f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x6743f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6743f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6743fc: 0xc19b658  jal         func_66D960
    ctx->pc = 0x6743FCu;
    SET_GPR_U32(ctx, 31, 0x674404u);
    ctx->pc = 0x674400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6743FCu;
    // 0x674400: 0x2484a758  addiu       $a0, $a0, -0x58A8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D960u, 0x6743FCu, 0x674404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674404u;
label_674404:
    // 0x674404: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x674404u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x674408: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x674408u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67440c: 0x24a56980  addiu       $a1, $a1, 0x6980
    ctx->pc = 0x67440cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27008));
    // 0x674410: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x674410u;
    SET_GPR_U32(ctx, 31, 0x674418u);
    ctx->pc = 0x674414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x674410u;
    // 0x674414: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x674410u, 0x674418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674418u;
label_674418:
    // 0x674418: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x674418u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67441c: 0x3e00008  jr          $ra
    ctx->pc = 0x67441Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x674420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67441Cu;
        // 0x674420: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67441Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x674424u;
    // 0x674424: 0x0  nop
    ctx->pc = 0x674424u;
    // NOP
}
