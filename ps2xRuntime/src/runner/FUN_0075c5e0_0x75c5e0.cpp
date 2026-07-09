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

// Function: FUN_0075c5e0
// Address: 0x75c5e0 - 0x75c618
void FUN_0075c5e0_0x75c5e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0075c5e0_0x75c5e0");
#endif

    switch (ctx->pc) {
        case 0x75c5f8u: goto label_75c5f8;
        case 0x75c600u: goto label_75c600;
        case 0x75c60cu: goto label_75c60c;
        default: break;
    }

    ctx->pc = 0x75c5e0u;

    // 0x75c5e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x75c5e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x75c5e4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x75c5e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75c5e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x75c5e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x75c5ec: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x75c5ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x75c5f0: 0xc1fdaa2  jal         func_7F6A88
    ctx->pc = 0x75C5F0u;
    SET_GPR_U32(ctx, 31, 0x75C5F8u);
    ctx->pc = 0x75C5F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75C5F0u;
    // 0x75c5f4: 0xaf82d180  sw          $v0, -0x2E80($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294955392), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6A88u, 0x75C5F0u, 0x75C5F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75C5F8u;
label_75c5f8:
    // 0x75c5f8: 0xc1fdaf8  jal         func_7F6BE0
    ctx->pc = 0x75C5F8u;
    SET_GPR_U32(ctx, 31, 0x75C600u);
    ctx->pc = 0x75C5FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75C5F8u;
    // 0x75c5fc: 0x8f84d180  lw          $a0, -0x2E80($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294955392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6BE0u, 0x75C5F8u, 0x75C600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75C600u;
label_75c600:
    // 0x75c600: 0x8f84d180  lw          $a0, -0x2E80($gp)
    ctx->pc = 0x75c600u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294955392)));
    // 0x75c604: 0xc1fdb3e  jal         func_7F6CF8
    ctx->pc = 0x75C604u;
    SET_GPR_U32(ctx, 31, 0x75C60Cu);
    ctx->pc = 0x75C608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75C604u;
    // 0x75c608: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6CF8u, 0x75C604u, 0x75C60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75C60Cu;
label_75c60c:
    // 0x75c60c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x75c60cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x75c610: 0x3e00008  jr          $ra
    ctx->pc = 0x75C610u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x75C614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75C610u;
        // 0x75c614: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75C610u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75C618u;
}
