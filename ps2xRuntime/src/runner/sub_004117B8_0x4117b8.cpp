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

// Function: sub_004117B8
// Address: 0x4117b8 - 0x4117e0
void sub_004117B8_0x4117b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004117B8_0x4117b8");
#endif

    switch (ctx->pc) {
        case 0x4117c8u: goto label_4117c8;
        case 0x4117d0u: goto label_4117d0;
        default: break;
    }

    ctx->pc = 0x4117b8u;

    // 0x4117b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4117b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4117bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4117bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4117c0: 0xc10445e  jal         func_411178
    ctx->pc = 0x4117C0u;
    SET_GPR_U32(ctx, 31, 0x4117C8u);
    ctx->pc = 0x411178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x411178u, 0x4117C0u, 0x4117C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4117C8u;
label_4117c8:
    // 0x4117c8: 0xc1047ac  jal         func_411EB0
    ctx->pc = 0x4117C8u;
    SET_GPR_U32(ctx, 31, 0x4117D0u);
    ctx->pc = 0x4117CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4117C8u;
    // 0x4117cc: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x411EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x411EB0u, 0x4117C8u, 0x4117D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4117D0u;
label_4117d0:
    // 0x4117d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4117d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4117d4: 0x3e00008  jr          $ra
    ctx->pc = 0x4117D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4117D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4117D4u;
        // 0x4117d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4117D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4117DCu;
    // 0x4117dc: 0x0  nop
    ctx->pc = 0x4117dcu;
    // NOP
}
