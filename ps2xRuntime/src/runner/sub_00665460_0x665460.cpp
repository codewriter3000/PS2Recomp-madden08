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

// Function: sub_00665460
// Address: 0x665460 - 0x665488
void sub_00665460_0x665460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00665460_0x665460");
#endif

    switch (ctx->pc) {
        case 0x665470u: goto label_665470;
        case 0x665478u: goto label_665478;
        default: break;
    }

    ctx->pc = 0x665460u;

    // 0x665460: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x665460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x665464: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x665464u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x665468: 0xc19952c  jal         func_6654B0
    ctx->pc = 0x665468u;
    SET_GPR_U32(ctx, 31, 0x665470u);
    ctx->pc = 0x6654B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6654B0u, 0x665468u, 0x665470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x665470u;
label_665470:
    // 0x665470: 0xc198dc8  jal         func_663720
    ctx->pc = 0x665470u;
    SET_GPR_U32(ctx, 31, 0x665478u);
    ctx->pc = 0x665474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x665470u;
    // 0x665474: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x663720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x663720u, 0x665470u, 0x665478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x665478u;
label_665478:
    // 0x665478: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x665478u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66547c: 0x3e00008  jr          $ra
    ctx->pc = 0x66547Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x665480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66547Cu;
        // 0x665480: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66547Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x665484u;
    // 0x665484: 0x0  nop
    ctx->pc = 0x665484u;
    // NOP
}
