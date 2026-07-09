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

// Function: FUN_006b6558
// Address: 0x6b6558 - 0x6b6588
void FUN_006b6558_0x6b6558(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006b6558_0x6b6558");
#endif

    switch (ctx->pc) {
        case 0x6b656cu: goto label_6b656c;
        case 0x6b657cu: goto label_6b657c;
        default: break;
    }

    ctx->pc = 0x6b6558u;

    // 0x6b6558: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6b6558u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6b655c: 0x8f84b908  lw          $a0, -0x46F8($gp)
    ctx->pc = 0x6b655cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b6560: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6b6560u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6b6564: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x6B6564u;
    SET_GPR_U32(ctx, 31, 0x6B656Cu);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x6B6564u, 0x6B656Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B656Cu;
label_6b656c:
    // 0x6b656c: 0x3c043244  lui         $a0, 0x3244
    ctx->pc = 0x6b656cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)12868 << 16));
    // 0x6b6570: 0xaf80b908  sw          $zero, -0x46F8($gp)
    ctx->pc = 0x6b6570u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294949128), GPR_U32(ctx, 0));
    // 0x6b6574: 0xc1bb7be  jal         func_6EDEF8
    ctx->pc = 0x6B6574u;
    SET_GPR_U32(ctx, 31, 0x6B657Cu);
    ctx->pc = 0x6B6578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B6574u;
    // 0x6b6578: 0x34844250  ori         $a0, $a0, 0x4250 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16976);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EDEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDEF8u, 0x6B6574u, 0x6B657Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B657Cu;
label_6b657c:
    // 0x6b657c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6b657cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6b6580: 0x3e00008  jr          $ra
    ctx->pc = 0x6B6580u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B6584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B6580u;
        // 0x6b6584: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B6580u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B6588u;
}
