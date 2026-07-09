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

// Function: sub_00665488
// Address: 0x665488 - 0x6654b0
void sub_00665488_0x665488(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00665488_0x665488");
#endif

    switch (ctx->pc) {
        case 0x665498u: goto label_665498;
        case 0x6654a0u: goto label_6654a0;
        default: break;
    }

    ctx->pc = 0x665488u;

    // 0x665488: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x665488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x66548c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66548cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x665490: 0xc199544  jal         func_665510
    ctx->pc = 0x665490u;
    SET_GPR_U32(ctx, 31, 0x665498u);
    ctx->pc = 0x665510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x665510u, 0x665490u, 0x665498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x665498u;
label_665498:
    // 0x665498: 0xc198dc8  jal         func_663720
    ctx->pc = 0x665498u;
    SET_GPR_U32(ctx, 31, 0x6654A0u);
    ctx->pc = 0x66549Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x665498u;
    // 0x66549c: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x663720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x663720u, 0x665498u, 0x6654A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6654A0u;
label_6654a0:
    // 0x6654a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6654a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6654a4: 0x3e00008  jr          $ra
    ctx->pc = 0x6654A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6654A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6654A4u;
        // 0x6654a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6654A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6654ACu;
    // 0x6654ac: 0x0  nop
    ctx->pc = 0x6654acu;
    // NOP
}
