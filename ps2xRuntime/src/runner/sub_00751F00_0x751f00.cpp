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

// Function: sub_00751F00
// Address: 0x751f00 - 0x751f28
void sub_00751F00_0x751f00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00751F00_0x751f00");
#endif

    switch (ctx->pc) {
        case 0x751f18u: goto label_751f18;
        default: break;
    }

    ctx->pc = 0x751f00u;

    // 0x751f00: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x751f00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x751f04: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x751f04u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x751f08: 0x8f85cfa0  lw          $a1, -0x3060($gp)
    ctx->pc = 0x751f08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954912)));
    // 0x751f0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x751f0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x751f10: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x751F10u;
    SET_GPR_U32(ctx, 31, 0x751F18u);
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x751F10u, 0x751F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x751F18u;
label_751f18:
    // 0x751f18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x751f18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x751f1c: 0x3e00008  jr          $ra
    ctx->pc = 0x751F1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x751F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x751F1Cu;
        // 0x751f20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x751F1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x751F24u;
    // 0x751f24: 0x0  nop
    ctx->pc = 0x751f24u;
    // NOP
}
