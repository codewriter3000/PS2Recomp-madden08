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

// Function: sub_0069ED00
// Address: 0x69ed00 - 0x69ed20
void sub_0069ED00_0x69ed00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0069ED00_0x69ed00");
#endif

    switch (ctx->pc) {
        case 0x69ed10u: goto label_69ed10;
        default: break;
    }

    ctx->pc = 0x69ed00u;

    // 0x69ed00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x69ed00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x69ed04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x69ed04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x69ed08: 0xc1f299c  jal         func_7CA670
    ctx->pc = 0x69ED08u;
    SET_GPR_U32(ctx, 31, 0x69ED10u);
    ctx->pc = 0x69ED0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69ED08u;
    // 0x69ed0c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA670u, 0x69ED08u, 0x69ED10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69ED10u;
label_69ed10:
    // 0x69ed10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69ed10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69ed14: 0x3e00008  jr          $ra
    ctx->pc = 0x69ED14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69ED18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69ED14u;
        // 0x69ed18: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69ED14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69ED1Cu;
    // 0x69ed1c: 0x0  nop
    ctx->pc = 0x69ed1cu;
    // NOP
}
