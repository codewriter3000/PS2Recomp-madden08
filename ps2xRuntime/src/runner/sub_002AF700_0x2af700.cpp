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

// Function: sub_002AF700
// Address: 0x2af700 - 0x2af738
void sub_002AF700_0x2af700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002AF700_0x2af700");
#endif

    switch (ctx->pc) {
        case 0x2af724u: goto label_2af724;
        default: break;
    }

    ctx->pc = 0x2af700u;

    // 0x2af700: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2af700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2af704: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2af704u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2af708: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2af708u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2af70c: 0x24a50c58  addiu       $a1, $a1, 0xC58
    ctx->pc = 0x2af70cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3160));
    // 0x2af710: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2af710u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2af714: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2af714u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af718: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2af718u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af71c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AF71Cu;
    SET_GPR_U32(ctx, 31, 0x2AF724u);
    ctx->pc = 0x2AF720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF71Cu;
    // 0x2af720: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AF71Cu, 0x2AF724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF724u;
label_2af724:
    // 0x2af724: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2af724u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2af728: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2af728u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2af72c: 0x3e00008  jr          $ra
    ctx->pc = 0x2AF72Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AF730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF72Cu;
        // 0x2af730: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AF72Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AF734u;
    // 0x2af734: 0x0  nop
    ctx->pc = 0x2af734u;
    // NOP
}
